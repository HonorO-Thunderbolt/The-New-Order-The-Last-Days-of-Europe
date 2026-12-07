#ifndef FRONTEND_WIN32_HPP
#define FRONTEND_WIN32_HPP

#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif

#include <windows.h>
#include <string>
#include <vector>
#include "backend.hpp"
#include "eventos_ger.hpp"
#include "eventos_usa.hpp"
#include "eventos_jap.hpp"

namespace {
    constexpr int ID_BTN_GER = 101;
    constexpr int ID_BTN_USA = 102;
    constexpr int ID_BTN_JAP = 103;
    constexpr int ID_BTN_OPCION_BASE = 200; // 200, 201, 202, 203
    constexpr int ID_BTN_SIGUIENTE = 301;
    constexpr int ID_BTN_REINICIAR = 302;

    enum PantallaJuego {
        PANTALLA_POTENCIA = 0,
        PANTALLA_TURNO = 1,
        PANTALLA_CONSECUENCIA = 2,
        PANTALLA_FINAL = 3
    };

    HWND g_btnGER = nullptr;
    HWND g_btnUSA = nullptr;
    HWND g_btnJAP = nullptr;
    HWND g_btnOpciones[4] = {nullptr, nullptr, nullptr, nullptr};
    HWND g_btnSiguiente = nullptr;
    HWND g_btnReiniciar = nullptr;
    HFONT g_fuenteUI = nullptr;
    HFONT g_fuenteTitulo = nullptr;

    PantallaJuego g_pantalla = PANTALLA_POTENCIA;
    std::string g_potenciaElegida = "";
    int g_turnoActual = 0;

    GeneradorPuntaje g_generador;
    GestorPartida g_partida;
    std::vector<EventoTurno> g_eventos;

    OpcionDecision g_ultimaOpcion;
    int g_ultimoPuntajeJugador = 0;
    int g_ultimoPuntajeRival1 = 0;
    int g_ultimoPuntajeRival2 = 0;

    bool existeArchivoBmp(const std::string& rutaBmp) {
        DWORD attrs = GetFileAttributesA(rutaBmp.c_str());
        return (attrs != INVALID_FILE_ATTRIBUTES) && ((attrs & FILE_ATTRIBUTE_DIRECTORY) == 0);
    }

    void dibujarPlaceholder(HDC hdc, const std::string& idRecurso, int x, int y, int w, int h) {
        HBRUSH brocha = CreateSolidBrush(RGB(30, 32, 38));
        HPEN lapiz = CreatePen(PS_SOLID, 1, RGB(150, 150, 160));
        HGDIOBJ oldB = SelectObject(hdc, brocha);
        HGDIOBJ oldP = SelectObject(hdc, lapiz);
        Rectangle(hdc, x, y, x + w, y + h);
        SelectObject(hdc, oldP);
        SelectObject(hdc, oldB);
        DeleteObject(lapiz);
        DeleteObject(brocha);

        SetBkMode(hdc, TRANSPARENT);
        SetTextColor(hdc, RGB(235, 235, 235));
        std::string etiqueta = idRecurso.empty() ? "[Sin recurso]" : ("[" + idRecurso + "]");
        TextOutA(hdc, x + 8, y + (h / 2) - 8, etiqueta.c_str(), static_cast<int>(etiqueta.size()));
    }

    // Estira al cuadro exacto (ideal para fondos)
    void dibujarImagenOCuadro(HDC hdc, const std::string& idRecurso, const std::string& rutaBmp, int x, int y, int w, int h) {
        HBITMAP hBmp = static_cast<HBITMAP>(
            LoadImageA(nullptr, rutaBmp.c_str(), IMAGE_BITMAP, 0, 0, LR_LOADFROMFILE)
        );
        if (hBmp) {
            BITMAP bm;
            GetObjectA(hBmp, sizeof(BITMAP), &bm);
            HDC hdcMem = CreateCompatibleDC(hdc);
            HGDIOBJ oldBmp = SelectObject(hdcMem, hBmp);
            StretchBlt(hdc, x, y, w, h, hdcMem, 0, 0, bm.bmWidth, bm.bmHeight, SRCCOPY);
            SelectObject(hdcMem, oldBmp);
            DeleteDC(hdcMem);
            DeleteObject(hBmp);
        } else {
            dibujarPlaceholder(hdc, idRecurso, x, y, w, h);
        }
    }

    // Mantiene la proporcion original dentro de un recuadro maximo (maxW x maxH)
    void dibujarImagenProporcional(HDC hdc, const std::string& idRecurso, const std::string& rutaBmp,
                                   int boxX, int boxY, int maxW, int maxH, bool centrarX = true) {
        HBITMAP hBmp = static_cast<HBITMAP>(
            LoadImageA(nullptr, rutaBmp.c_str(), IMAGE_BITMAP, 0, 0, LR_LOADFROMFILE)
        );
        if (!hBmp) {
            dibujarPlaceholder(hdc, idRecurso, boxX, boxY, maxW, maxH);
            return;
        }

        BITMAP bm;
        GetObjectA(hBmp, sizeof(BITMAP), &bm);
        int srcW = bm.bmWidth > 0 ? bm.bmWidth : 1;
        int srcH = bm.bmHeight > 0 ? bm.bmHeight : 1;

        double escalaW = static_cast<double>(maxW) / static_cast<double>(srcW);
        double escalaH = static_cast<double>(maxH) / static_cast<double>(srcH);
        double escala = (escalaW < escalaH) ? escalaW : escalaH;

        int dstW = static_cast<int>(srcW * escala);
        int dstH = static_cast<int>(srcH * escala);
        if (dstW < 1) dstW = 1;
        if (dstH < 1) dstH = 1;

        int dstX = centrarX ? (boxX + (maxW - dstW) / 2) : boxX;
        int dstY = boxY + (maxH - dstH) / 2;

        HDC hdcMem = CreateCompatibleDC(hdc);
        HGDIOBJ oldBmp = SelectObject(hdcMem, hBmp);
        StretchBlt(hdc, dstX, dstY, dstW, dstH, hdcMem, 0, 0, srcW, srcH, SRCCOPY);
        SelectObject(hdcMem, oldBmp);
        DeleteDC(hdcMem);
        DeleteObject(hBmp);
    }

    void dibujarPanelOscuro(HDC hdc, int x, int y, int w, int h, COLORREF colorFondo = RGB(16, 18, 22)) {
        HBRUSH brocha = CreateSolidBrush(colorFondo);
        HPEN lapiz = CreatePen(PS_SOLID, 1, RGB(115, 120, 132));
        HGDIOBJ oldB = SelectObject(hdc, brocha);
        HGDIOBJ oldP = SelectObject(hdc, lapiz);
        Rectangle(hdc, x, y, x + w, y + h);
        SelectObject(hdc, oldP);
        SelectObject(hdc, oldB);
        DeleteObject(lapiz);
        DeleteObject(brocha);
    }

    std::string obtenerRutaFondoTurno() {
        if (g_potenciaElegida == "GER") return "assets/fondo_ger.bmp";
        if (g_potenciaElegida == "USA") return "assets/fondo_usa.bmp";
        if (g_potenciaElegida == "JAP") return "assets/fondo_jap.bmp";
        return "assets/fondo1_tno.bmp";
    }

    // Bandera en la parte de la ideologia segun potencia
    std::string resolverRutaBanderaIdeologia(const std::string& tipoGob) {
        if (g_potenciaElegida == "GER") return "assets/bandera_ger.bmp";
        if (g_potenciaElegida == "USA") return "assets/bandera_usa.bmp";
        if (g_potenciaElegida == "JAP") return "assets/bandera_jap.bmp";

        if (tipoGob.find("GER") != std::string::npos || tipoGob.find("Reich") != std::string::npos) {
            return "assets/bandera_ger.bmp";
        }
        if (tipoGob.find("USA") != std::string::npos || tipoGob.find("OFN") != std::string::npos) {
            return "assets/bandera_usa.bmp";
        }
        if (tipoGob.find("JAP") != std::string::npos || tipoGob.find("Esfera") != std::string::npos) {
            return "assets/bandera_jap.bmp";
        }
        return "assets/" + tipoGob + ".bmp";
    }

    // Cuadro de la faccion / mapa indicado en el evento
std::string resolverRutaFaccionMapa(const std::string& idMapa) {
        if (g_potenciaElegida == "USA") {
            return "assets/ofn_logo.bmp";
        }
        if (g_potenciaElegida == "JAP") {
            return "assets/kyo_logo.bmp";
        }
        if (g_potenciaElegida == "GER") {
            return "assets/pact_logo.bmp";
        }

        std::string rutaDirecta = "assets/" + idMapa + ".bmp";
        if (existeArchivoBmp(rutaDirecta)) {
            return rutaDirecta;
        }
        return rutaDirecta;
    }

    void posicionarControlesMenu(HWND hwnd) {
        RECT rc;
        GetClientRect(hwnd, &rc);
        int wWin = rc.right - rc.left;
        int hWin = rc.bottom - rc.top;

        int btnW = 210;
        int btnH = 42;
        int gap = 36;
        int totalW = (btnW * 3) + (gap * 2);
        int startX = (wWin - totalW) / 2;
        int btnY = hWin - 90;
        if (btnY < 380) btnY = 380;

        if (g_btnGER) MoveWindow(g_btnGER, startX, btnY, btnW, btnH, TRUE);
        if (g_btnUSA) MoveWindow(g_btnUSA, startX + btnW + gap, btnY, btnW, btnH, TRUE);
        if (g_btnJAP) MoveWindow(g_btnJAP, startX + (btnW + gap) * 2, btnY, btnW, btnH, TRUE);

        int opW = wWin - 80;
        if (opW < 300) opW = 300;
        int opStartY = 386;
        for (int i = 0; i < 4; ++i) {
            if (g_btnOpciones[i]) {
                MoveWindow(g_btnOpciones[i], 40, opStartY + (i * 54), opW, 48, TRUE);
            }
        }

        if (g_btnSiguiente) {
            MoveWindow(g_btnSiguiente, (wWin - 220) / 2, hWin - 75, 220, 42, TRUE);
        }
        if (g_btnReiniciar) {
            MoveWindow(g_btnReiniciar, (wWin - 220) / 2, 430, 220, 42, TRUE);
        }
    }

    void actualizarBotones() {
        int showPot = (g_pantalla == PANTALLA_POTENCIA) ? SW_SHOW : SW_HIDE;
        ShowWindow(g_btnGER, showPot);
        ShowWindow(g_btnUSA, showPot);
        ShowWindow(g_btnJAP, showPot);

        int cantOpciones = 0;
        if (g_pantalla == PANTALLA_TURNO && g_turnoActual >= 0 && g_turnoActual < static_cast<int>(g_eventos.size())) {
            cantOpciones = g_eventos[g_turnoActual].getCantidadOpciones();
        }

        for (int i = 0; i < 4; ++i) {
            if (g_pantalla == PANTALLA_TURNO && i < cantOpciones) {
                std::string textoOp = g_eventos[g_turnoActual].getOpcion(i).getTexto();
                SetWindowTextA(g_btnOpciones[i], textoOp.c_str());
                ShowWindow(g_btnOpciones[i], SW_SHOW);
            } else {
                ShowWindow(g_btnOpciones[i], SW_HIDE);
            }
        }

        ShowWindow(g_btnSiguiente, (g_pantalla == PANTALLA_CONSECUENCIA) ? SW_SHOW : SW_HIDE);
        ShowWindow(g_btnReiniciar, (g_pantalla == PANTALLA_FINAL) ? SW_SHOW : SW_HIDE);
    }

    void resolverOpcion(int indiceOpcion) {
        if (g_turnoActual < 0 || g_turnoActual >= static_cast<int>(g_eventos.size())) return;
        const EventoTurno& ev = g_eventos[g_turnoActual];
        if (indiceOpcion < 0 || indiceOpcion >= ev.getCantidadOpciones()) return;

        g_ultimaOpcion = ev.getOpcion(indiceOpcion);
        g_ultimoPuntajeJugador = g_generador.generarPuntajeOpcion(ev.getCantidadOpciones(), g_ultimaOpcion.getNivel());
        g_ultimoPuntajeRival1 = g_generador.generarPuntajeRival();
        g_ultimoPuntajeRival2 = g_generador.generarPuntajeRival();

        g_partida.registrarPuntaje(g_potenciaElegida, g_turnoActual, g_ultimoPuntajeJugador);
        if (g_potenciaElegida == "GER") {
            g_partida.registrarPuntaje("USA", g_turnoActual, g_ultimoPuntajeRival1);
            g_partida.registrarPuntaje("JAP", g_turnoActual, g_ultimoPuntajeRival2);
        } else if (g_potenciaElegida == "USA") {
            g_partida.registrarPuntaje("GER", g_turnoActual, g_ultimoPuntajeRival1);
            g_partida.registrarPuntaje("JAP", g_turnoActual, g_ultimoPuntajeRival2);
        } else {
            g_partida.registrarPuntaje("GER", g_turnoActual, g_ultimoPuntajeRival1);
            g_partida.registrarPuntaje("USA", g_turnoActual, g_ultimoPuntajeRival2);
        }

        g_pantalla = PANTALLA_CONSECUENCIA;
    }

    LRESULT CALLBACK ProcVentanaPrincipal(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
        switch (msg) {
            case WM_CREATE: {
                HINSTANCE hInst = reinterpret_cast<HINSTANCE>(GetWindowLongPtrA(hwnd, GWLP_HINSTANCE));
                g_fuenteUI = CreateFontA(
                    -15, 0, 0, 0, FW_NORMAL, FALSE, FALSE, FALSE,
                    DEFAULT_CHARSET, OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS,
                    CLEARTYPE_QUALITY, DEFAULT_PITCH | FF_DONTCARE, "Segoe UI"
                );
                g_fuenteTitulo = CreateFontA(
                    -18, 0, 0, 0, FW_BOLD, FALSE, FALSE, FALSE,
                    DEFAULT_CHARSET, OUT_DEFAULT_PRECIS, CLIP_DEFAULT_PRECIS,
                    CLEARTYPE_QUALITY, DEFAULT_PITCH | FF_DONTCARE, "Segoe UI"
                );

                g_btnGER = CreateWindowA("BUTTON", "Alemania (GER)", WS_CHILD | BS_PUSHBUTTON,
                                         140, 520, 210, 42, hwnd, reinterpret_cast<HMENU>(ID_BTN_GER), hInst, nullptr);
                g_btnUSA = CreateWindowA("BUTTON", "Estados Unidos (USA)", WS_CHILD | BS_PUSHBUTTON,
                                         395, 520, 210, 42, hwnd, reinterpret_cast<HMENU>(ID_BTN_USA), hInst, nullptr);
                g_btnJAP = CreateWindowA("BUTTON", "Japon (JAP)", WS_CHILD | BS_PUSHBUTTON,
                                         650, 520, 210, 42, hwnd, reinterpret_cast<HMENU>(ID_BTN_JAP), hInst, nullptr);

                for (int i = 0; i < 4; ++i) {
                    g_btnOpciones[i] = CreateWindowA(
                        "BUTTON", "",
                        WS_CHILD | BS_PUSHBUTTON | BS_MULTILINE | BS_LEFT,
                        40, 386 + (i * 54), 960, 48,
                        hwnd, reinterpret_cast<HMENU>(ID_BTN_OPCION_BASE + i), hInst, nullptr
                    );
                }

                g_btnSiguiente = CreateWindowA(
                    "BUTTON", "Siguiente turno", WS_CHILD | BS_PUSHBUTTON,
                    400, 580, 220, 42,
                    hwnd, reinterpret_cast<HMENU>(ID_BTN_SIGUIENTE), hInst, nullptr
                );

                g_btnReiniciar = CreateWindowA(
                    "BUTTON", "Jugar de nuevo", WS_CHILD | BS_PUSHBUTTON,
                    400, 430, 220, 42,
                    hwnd, reinterpret_cast<HMENU>(ID_BTN_REINICIAR), hInst, nullptr
                );

                if (g_fuenteUI) {
                    HWND controles[] = {
                        g_btnGER, g_btnUSA, g_btnJAP,
                        g_btnOpciones[0], g_btnOpciones[1], g_btnOpciones[2], g_btnOpciones[3],
                        g_btnSiguiente, g_btnReiniciar
                    };
                    for (HWND ctrl : controles) {
                        if (ctrl) {
                            SendMessageA(ctrl, WM_SETFONT, reinterpret_cast<WPARAM>(g_fuenteUI), TRUE);
                        }
                    }
                }

                posicionarControlesMenu(hwnd);
                actualizarBotones();
                return 0;
            }

            case WM_SIZE:
                posicionarControlesMenu(hwnd);
                InvalidateRect(hwnd, nullptr, TRUE);
                return 0;

            case WM_COMMAND: {
                int id = LOWORD(wParam);
                if (id == ID_BTN_GER || id == ID_BTN_USA || id == ID_BTN_JAP) {
                    if (id == ID_BTN_GER) {
                        g_potenciaElegida = "GER";
                        cargarEventosGER(g_eventos);
                    } else if (id == ID_BTN_USA) {
                        g_potenciaElegida = "USA";
                        cargarEventosUSA(g_eventos);
                    } else {
                        g_potenciaElegida = "JAP";
                        cargarEventosJAP(g_eventos);
                    }

                    if (g_eventos.empty()) {
                        MessageBoxA(hwnd, "No se cargaron eventos para esta potencia.", "Aviso", MB_OK | MB_ICONWARNING);
                        return 0;
                    }

                    g_partida = GestorPartida();
                    g_turnoActual = 0;
                    g_pantalla = PANTALLA_TURNO;
                    actualizarBotones();
                    InvalidateRect(hwnd, nullptr, TRUE);
                    return 0;
                }

                if (id >= ID_BTN_OPCION_BASE && id < ID_BTN_OPCION_BASE + 4) {
                    resolverOpcion(id - ID_BTN_OPCION_BASE);
                    actualizarBotones();
                    InvalidateRect(hwnd, nullptr, TRUE);
                    return 0;
                }

                if (id == ID_BTN_SIGUIENTE) {
                    if (g_turnoActual + 1 < static_cast<int>(g_eventos.size())) {
                        g_turnoActual++;
                        g_pantalla = PANTALLA_TURNO;
                    } else {
                        g_pantalla = PANTALLA_FINAL;
                    }
                    actualizarBotones();
                    InvalidateRect(hwnd, nullptr, TRUE);
                    return 0;
                }

                if (id == ID_BTN_REINICIAR) {
                    g_pantalla = PANTALLA_POTENCIA;
                    g_turnoActual = 0;
                    g_potenciaElegida = "";
                    g_eventos.clear();
                    actualizarBotones();
                    InvalidateRect(hwnd, nullptr, TRUE);
                    return 0;
                }

                return 0;
            }

            case WM_ERASEBKGND:
                return 1;

            case WM_PAINT: {
                PAINTSTRUCT ps;
                HDC hdc = BeginPaint(hwnd, &ps);

                RECT rcCliente;
                GetClientRect(hwnd, &rcCliente);
                int wWin = rcCliente.right - rcCliente.left;
                int hWin = rcCliente.bottom - rcCliente.top;

                SetBkMode(hdc, TRANSPARENT);
                HGDIOBJ fuenteAnterior = nullptr;
                if (g_fuenteUI) {
                    fuenteAnterior = SelectObject(hdc, g_fuenteUI);
                }

                if (g_pantalla == PANTALLA_POTENCIA) {
                    dibujarImagenOCuadro(hdc, "fondo1_tno", "assets/fondo1_tno.bmp", 0, 0, wWin, hWin);

                    dibujarImagenProporcional(hdc, "tno_logo", "assets/tno_logo.bmp", 36, 16, 300, 82, false);

                    dibujarPanelOscuro(hdc, 356, 32, wWin - 392, 48, RGB(16, 18, 22));
                    if (g_fuenteTitulo) SelectObject(hdc, g_fuenteTitulo);
                    SetTextColor(hdc, RGB(245, 245, 245));
                    std::string sub = "Selecciona tu potencia para iniciar la partida:";
                    TextOutA(hdc, 372, 46, sub.c_str(), static_cast<int>(sub.size()));
                    if (g_fuenteUI) SelectObject(hdc, g_fuenteUI);

                    int mapaBoxW = wWin - 120;
                    if (mapaBoxW < 300) mapaBoxW = 300;
                    dibujarImagenProporcional(hdc, "mapa_tno", "assets/mapa_tno.bmp", 60, 108, mapaBoxW, 255, true);

                    HWND btnsPot[3] = {g_btnGER, g_btnUSA, g_btnJAP};
                    const char* idsBandera[3] = {"bandera_ger", "bandera_usa", "bandera_jap"};
                    const char* rutasBandera[3] = {
                        "assets/bandera_ger.bmp",
                        "assets/bandera_usa.bmp",
                        "assets/bandera_jap.bmp"
                    };

                    for (int i = 0; i < 3; ++i) {
                        if (btnsPot[i] && IsWindowVisible(btnsPot[i])) {
                            RECT rcBtn;
                            GetWindowRect(btnsPot[i], &rcBtn);
                            MapWindowPoints(HWND_DESKTOP, hwnd, reinterpret_cast<LPPOINT>(&rcBtn), 2);
                            int bw = rcBtn.right - rcBtn.left;
                            int bh = 54;
                            int by = rcBtn.top - bh - 6;
                            dibujarImagenProporcional(hdc, idsBandera[i], rutasBandera[i], rcBtn.left, by, bw, bh, true);
                        }
                    }
                } else if (g_pantalla == PANTALLA_TURNO) {
                    dibujarImagenOCuadro(hdc, "fondo_turno", obtenerRutaFondoTurno(), 0, 0, wWin, hWin);

                    const EventoTurno& ev = g_eventos[g_turnoActual];

                    // 1. Izquierda: bandera de la potencia (ideologia)
                    dibujarImagenProporcional(
                        hdc, ev.getTipoGobierno(), resolverRutaBanderaIdeologia(ev.getTipoGobierno()),
                        40, 20, 140, 105, true
                    );

                    // 2. Centro-izquierda: cuadro de la faccion / mapa indicado en el evento
                    dibujarImagenProporcional(
                        hdc, ev.getIdMapa(), resolverRutaFaccionMapa(ev.getIdMapa()),
                        192, 20, 220, 105, true
                    );

                    // 3. Derecha: imagen grande del evento (evento_gen.bmp)
                    int evX = 424;
                    int evW = wWin - evX - 40;
                    if (evW < 220) evW = 220;
                    dibujarImagenProporcional(
                        hdc, "evento_gen", "assets/evento_gen.bmp",
                        evX, 20, evW, 175, true
                    );

                    int panelX = 40;
                    int panelY = 205;
                    int panelW = wWin - 80;
                    int panelH = 165;
                    dibujarPanelOscuro(hdc, panelX, panelY, panelW, panelH);

                    SetTextColor(hdc, RGB(245, 245, 245));
                    std::string meta = "Turno " + std::to_string(g_turnoActual + 1) + "/" + std::to_string(g_eventos.size()) +
                                       " | Ano: " + std::to_string(ev.getAnio()) +
                                       " | Temp: " + std::to_string(ev.getTemporada()) +
                                       " | Jugador: " + g_potenciaElegida;
                    TextOutA(hdc, panelX + 16, panelY + 12, meta.c_str(), static_cast<int>(meta.size()));

                    if (g_fuenteTitulo) SelectObject(hdc, g_fuenteTitulo);
                    std::string tit = ev.getTitulo();
                    TextOutA(hdc, panelX + 16, panelY + 36, tit.c_str(), static_cast<int>(tit.size()));
                    if (g_fuenteUI) SelectObject(hdc, g_fuenteUI);

                    RECT rectDesc = {panelX + 16, panelY + 64, panelX + panelW - 16, panelY + panelH - 12};
                    std::string desc = ev.getDescripcion();
                    DrawTextA(hdc, desc.c_str(), static_cast<int>(desc.size()), &rectDesc, DT_LEFT | DT_WORDBREAK);
                } else if (g_pantalla == PANTALLA_CONSECUENCIA) {
                    dibujarImagenOCuadro(hdc, "fondo1_tno", "assets/fondo1_tno.bmp", 0, 0, wWin, hWin);

                    std::string idMapaRes = g_ultimaOpcion.getIdMapaResultado().empty()
                        ? g_eventos[g_turnoActual].getIdMapa()
                        : g_ultimaOpcion.getIdMapaResultado();
                    dibujarImagenProporcional(
                        hdc, idMapaRes, resolverRutaFaccionMapa(idMapaRes),
                        140, 20, wWin - 280, 175, true
                    );

                    int pX = 140;
                    int pY = 208;
                    int pW = wWin - 280;
                    int pH = hWin - pY - 95;
                    if (pH < 200) pH = 200;
                    dibujarPanelOscuro(hdc, pX, pY, pW, pH, RGB(246, 243, 234));
                    SetTextColor(hdc, RGB(20, 20, 20));

                    std::string cabPeriodico = "EDICION ESPECIAL - CONSECUENCIAS DEL TURNO " + std::to_string(g_turnoActual + 1);
                    TextOutA(hdc, pX + 16, pY + 14, cabPeriodico.c_str(), static_cast<int>(cabPeriodico.size()));

                    std::string pts = "Tu puntaje: " + std::to_string(g_ultimoPuntajeJugador);
                    TextOutA(hdc, pX + 16, pY + 40, pts.c_str(), static_cast<int>(pts.size()));

                    RECT rectCuerpo = {pX + 16, pY + 68, pX + pW - 16, pY + pH - 16};
                    std::string res = g_ultimaOpcion.getResultadoTexto();
                    DrawTextA(hdc, res.c_str(), static_cast<int>(res.size()), &rectCuerpo, DT_LEFT | DT_WORDBREAK);
                } else if (g_pantalla == PANTALLA_FINAL) {
                    dibujarImagenOCuadro(hdc, "fondo1_tno", "assets/fondo1_tno.bmp", 0, 0, wWin, hWin);
                    dibujarPanelOscuro(hdc, 60, 40, wWin - 120, 340);
                    SetTextColor(hdc, RGB(245, 245, 245));

                    std::string fin = "PARTIDA FINALIZADA (" + std::to_string(g_eventos.size()) + " TURNOS)";
                    TextOutA(hdc, 80, 60, fin.c_str(), static_cast<int>(fin.size()));

                    std::string pGer = "Promedio GER: " + std::to_string(g_partida.calcularPromedioFinal("GER"));
                    std::string pUsa = "Promedio USA: " + std::to_string(g_partida.calcularPromedioFinal("USA"));
                    std::string pJap = "Promedio JAP: " + std::to_string(g_partida.calcularPromedioFinal("JAP"));
                    TextOutA(hdc, 80, 110, pGer.c_str(), static_cast<int>(pGer.size()));
                    TextOutA(hdc, 80, 140, pUsa.c_str(), static_cast<int>(pUsa.size()));
                    TextOutA(hdc, 80, 170, pJap.c_str(), static_cast<int>(pJap.size()));

                    int lider = g_partida.potenciaLider();
                    std::string textoLider = "Potencia lider: ";
                    if (lider == 0) textoLider += "Alemania (GER)";
                    else if (lider == 1) textoLider += "Estados Unidos (USA)";
                    else if (lider == 2) textoLider += "Japon (JAP)";
                    else textoLider += "Empate";
                    TextOutA(hdc, 80, 215, textoLider.c_str(), static_cast<int>(textoLider.size()));
                }

                if (fuenteAnterior) {
                    SelectObject(hdc, fuenteAnterior);
                }
                EndPaint(hwnd, &ps);
                return 0;
            }

            case WM_DESTROY:
                if (g_fuenteUI) {
                    DeleteObject(g_fuenteUI);
                    g_fuenteUI = nullptr;
                }
                if (g_fuenteTitulo) {
                    DeleteObject(g_fuenteTitulo);
                    g_fuenteTitulo = nullptr;
                }
                PostQuitMessage(0);
                return 0;
        }
        return DefWindowProcA(hwnd, msg, wParam, lParam);
    }
}

inline int ejecutarInterfazWin32(HINSTANCE hInst, HINSTANCE, LPSTR, int nCmdShow) {
    const char* nombreClase = "ClaseTNO_Win32";
    WNDCLASSA wc = {};
    wc.lpfnWndProc = ProcVentanaPrincipal;
    wc.hInstance = hInst;
    wc.lpszClassName = nombreClase;
    wc.hCursor = LoadCursorA(nullptr, reinterpret_cast<LPCSTR>(IDC_ARROW));
    wc.hbrBackground = reinterpret_cast<HBRUSH>(COLOR_WINDOW + 1);
    RegisterClassA(&wc);

    RECT areaTrabajo = {};
    SystemParametersInfoA(SPI_GETWORKAREA, 0, &areaTrabajo, 0);

    int anchoDisp = areaTrabajo.right - areaTrabajo.left;
    int altoDisp = areaTrabajo.bottom - areaTrabajo.top;

    int anchoVentana = 1120;
    int altoVentana = 720;
    if (anchoVentana > anchoDisp) anchoVentana = anchoDisp;
    if (altoVentana > altoDisp) altoVentana = altoDisp;

    int posX = areaTrabajo.left + (anchoDisp - anchoVentana) / 2;
    int posY = areaTrabajo.top + (altoDisp - altoVentana) / 2;

    HWND hwnd = CreateWindowA(
        nombreClase,
        "The New Order: Last Days of Europe - Win32",
        WS_OVERLAPPEDWINDOW,
        posX,
        posY,
        anchoVentana,
        altoVentana,
        nullptr,
        nullptr,
        hInst,
        nullptr
    );

    if (!hwnd) {
        return 0;
    }

    ShowWindow(hwnd, nCmdShow);
    UpdateWindow(hwnd);

    MSG msg;
    while (GetMessageA(&msg, nullptr, 0, 0)) {
        TranslateMessage(&msg);
        DispatchMessageA(&msg);
    }
    return static_cast<int>(msg.wParam);
}

#endif