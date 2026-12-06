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
            Rectangle(hdc, x, y, x + w, y + h);
            std::string etiqueta = idRecurso.empty() ? "[Sin recurso]" : ("[" + idRecurso + "]");
            TextOutA(hdc, x + 10, y + (h / 2) - 8, etiqueta.c_str(), static_cast<int>(etiqueta.size()));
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
                g_btnGER = CreateWindowA("BUTTON", "Alemania (GER)", WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON,
                                         40, 140, 180, 42, hwnd, reinterpret_cast<HMENU>(ID_BTN_GER), hInst, nullptr);
                g_btnUSA = CreateWindowA("BUTTON", "Estados Unidos (USA)", WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON,
                                         240, 140, 200, 42, hwnd, reinterpret_cast<HMENU>(ID_BTN_USA), hInst, nullptr);
                g_btnJAP = CreateWindowA("BUTTON", "Japon (JAP)", WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON,
                                         460, 140, 180, 42, hwnd, reinterpret_cast<HMENU>(ID_BTN_JAP), hInst, nullptr);
                for (int i = 0; i < 4; ++i) {
                    g_btnOpciones[i] = CreateWindowA(
                        "BUTTON", "", WS_CHILD | BS_PUSHBUTTON,
                        180, 365 + (i * 48), 790, 42,
                        hwnd, reinterpret_cast<HMENU>(ID_BTN_OPCION_BASE + i), hInst, nullptr
                    );
                }
                g_btnSiguiente = CreateWindowA(
                    "BUTTON", "Siguiente turno", WS_CHILD | BS_PUSHBUTTON,
                    410, 565, 220, 42,
                    hwnd, reinterpret_cast<HMENU>(ID_BTN_SIGUIENTE), hInst, nullptr
                );
                g_btnReiniciar = CreateWindowA(
                    "BUTTON", "Jugar de nuevo", WS_CHILD | BS_PUSHBUTTON,
                    290, 410, 200, 40,
                    hwnd, reinterpret_cast<HMENU>(ID_BTN_REINICIAR), hInst, nullptr
                );
                actualizarBotones();
                return 0;
            }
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
            case WM_PAINT: {
                PAINTSTRUCT ps;
                HDC hdc = BeginPaint(hwnd, &ps);
                SetBkMode(hdc, TRANSPARENT);
                if (g_pantalla == PANTALLA_POTENCIA) {
                    std::string titulo = "The New Order: Last Days of Europe";
                    std::string sub = "Selecciona tu potencia para iniciar la partida:";
                    TextOutA(hdc, 40, 35, titulo.c_str(), static_cast<int>(titulo.size()));
                    TextOutA(hdc, 40, 80, sub.c_str(), static_cast<int>(sub.size()));
                } else if (g_pantalla == PANTALLA_TURNO) {
                    const EventoTurno& ev = g_eventos[g_turnoActual];
                    // Extremo izquierdo: imagen del tipo de gobierno
                    dibujarImagenOCuadro(hdc, ev.getTipoGobierno(), "assets/" + ev.getTipoGobierno() + ".bmp", 20, 20, 140, 140);
                    // Arriba: imagen del mapa del turno
                    dibujarImagenOCuadro(hdc, ev.getIdMapa(), "assets/" + ev.getIdMapa() + ".bmp", 180, 20, 560, 180);
                    // Encima de las opciones: encabezado y contexto de la situacion
                    std::string meta = "Turno " + std::to_string(g_turnoActual + 1) + "/" + std::to_string(g_eventos.size()) +
                                       " | Ano: " + std::to_string(ev.getAnio()) +
                                       " | Temp: " + std::to_string(ev.getTemporada()) +
                                       " | Jugador: " + g_potenciaElegida;
                    TextOutA(hdc, 180, 212, meta.c_str(), static_cast<int>(meta.size()));
                    std::string tit = ev.getTitulo();
                    TextOutA(hdc, 180, 236, tit.c_str(), static_cast<int>(tit.size()));
                    RECT rectDesc = {180, 260, 970, 355};
                    std::string desc = ev.getDescripcion();
                    DrawTextA(hdc, desc.c_str(), static_cast<int>(desc.size()), &rectDesc, DT_LEFT | DT_WORDBREAK);
                } else if (g_pantalla == PANTALLA_CONSECUENCIA) {
                    std::string idMapaRes = g_ultimaOpcion.getIdMapaResultado().empty()
                        ? g_eventos[g_turnoActual].getIdMapa()
                        : g_ultimaOpcion.getIdMapaResultado();
                    // Mapa del resultado arriba
                    dibujarImagenOCuadro(hdc, idMapaRes, "assets/" + idMapaRes + ".bmp", 140, 20, 520, 175);
                    // Recuadro tipo periodico con consecuencias
                    RECT rectPeriodico = {140, 210, 880, 540};
                    Rectangle(hdc, rectPeriodico.left, rectPeriodico.top, rectPeriodico.right, rectPeriodico.bottom);
                    std::string cabPeriodico = "EDICION ESPECIAL - CONSECUENCIAS DEL TURNO " + std::to_string(g_turnoActual + 1);
                    TextOutA(hdc, 155, 222, cabPeriodico.c_str(), static_cast<int>(cabPeriodico.size()));
                    std::string pts = "Tu puntaje: " + std::to_string(g_ultimoPuntajeJugador);
                    TextOutA(hdc, 155, 248, pts.c_str(), static_cast<int>(pts.size()));
                    RECT rectCuerpo = {155, 276, 645, 412};
                    std::string res = g_ultimaOpcion.getResultadoTexto();
                    DrawTextA(hdc, res.c_str(), static_cast<int>(res.size()), &rectCuerpo, DT_LEFT | DT_WORDBREAK);
                } else if (g_pantalla == PANTALLA_FINAL) {
                    std::string fin = "PARTIDA FINALIZADA (" + std::to_string(g_eventos.size()) + " TURNOS)";
                    TextOutA(hdc, 60, 40, fin.c_str(), static_cast<int>(fin.size()));
                    std::string pGer = "Promedio GER: " + std::to_string(g_partida.calcularPromedioFinal("GER"));
                    std::string pUsa = "Promedio USA: " + std::to_string(g_partida.calcularPromedioFinal("USA"));
                    std::string pJap = "Promedio JAP: " + std::to_string(g_partida.calcularPromedioFinal("JAP"));
                    TextOutA(hdc, 60, 90, pGer.c_str(), static_cast<int>(pGer.size()));
                    TextOutA(hdc, 60, 120, pUsa.c_str(), static_cast<int>(pUsa.size()));
                    TextOutA(hdc, 60, 150, pJap.c_str(), static_cast<int>(pJap.size()));
                    int lider = g_partida.potenciaLider();
                    std::string textoLider = "Potencia lider: ";
                    if (lider == 0) textoLider += "Alemania (GER)";
                    else if (lider == 1) textoLider += "Estados Unidos (USA)";
                    else if (lider == 2) textoLider += "Japon (JAP)";
                    else textoLider += "Empate";
                    TextOutA(hdc, 60, 195, textoLider.c_str(), static_cast<int>(textoLider.size()));
                }
                EndPaint(hwnd, &ps);
                return 0;
            }
            case WM_DESTROY:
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
    HWND hwnd = CreateWindowA(
        nombreClase,
        "The New Order: Last Days of Europe - Win32",
        WS_OVERLAPPEDWINDOW,
        CW_USEDEFAULT,
        CW_USEDEFAULT,
        1020,
        700,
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