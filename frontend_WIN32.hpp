#ifndef FRONTEND_WIN32_HPP
#define FRONTEND_WIN32_HPP

#include <windows.h>
#include <mmsystem.h>

#ifndef PROPID
typedef ULONG PROPID;
#endif

#include <gdiplus.h>
#include <string>
#include <vector>
#include "backend.hpp"
#include "eventos_ger.hpp"
#include "eventos_usa.hpp"
#include "eventos_jap.hpp"

#pragma comment(lib, "gdiplus.lib")

namespace {
    constexpr int ID_BTN_GER = 101;
    constexpr int ID_BTN_USA = 102;
    constexpr int ID_BTN_JAP = 103;
    constexpr int ID_BTN_OPCION_BASE = 200; // 200, 201, 202, 203
    constexpr int ID_BTN_SIGUIENTE = 301;
    constexpr int ID_BTN_REINICIAR = 302;

    constexpr int ID_BTN_MUS_ANT = 401;
    constexpr int ID_BTN_MUS_SIG = 402;
    constexpr int ID_BTN_VOL_MENOS = 403;
    constexpr int ID_BTN_VOL_MAS = 404;
    constexpr int ID_BTN_MUS_MUTE = 405;
    constexpr int ID_BTN_MUS_SUBIR_ORDEN = 406;
    constexpr int ID_BTN_MUS_BAJAR_ORDEN = 407;
    constexpr int ID_BTN_MUS_PAUSA = 408;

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

    HWND g_btnMusAnt = nullptr;
    HWND g_btnMusSig = nullptr;
    HWND g_btnVolMenos = nullptr;
    HWND g_btnVolMas = nullptr;
    HWND g_btnMusMute = nullptr;
    HWND g_btnMusSubirOrden = nullptr;
    HWND g_btnMusBajarOrden = nullptr;
    HWND g_btnMusPausa = nullptr;

    HFONT g_fuenteUI = nullptr;
    HFONT g_fuenteTitulo = nullptr;
    ULONG_PTR g_gdiplusToken = 0;
    bool g_gdiplusActivo = false;

    PantallaJuego g_pantalla = PANTALLA_POTENCIA;
    std::string g_potenciaElegida = "";
    int g_turnoActual = 0;

    GeneradorPuntaje g_generador;
    GestorPartida g_partida;
    PuntosTension g_tension(30);
    bool g_guerraTermonuclear = false;
    std::vector<EventoTurno> g_eventos;

    Musica g_musica(70);
    std::string g_estadoAudio = "Listo";

    OpcionDecision g_ultimaOpcion;
    int g_ultimoPuntajeJugador = 0;
    int g_ultimoPuntajeRival1 = 0;
    int g_ultimoPuntajeRival2 = 0;

    COLORREF colorIndicadorTension(int nivel5a1) {
        switch (nivel5a1) {
            case 5: return RGB(80, 220, 120);
            case 4: return RGB(130, 215, 190);
            case 3: return RGB(245, 195, 65);
            case 2: return RGB(245, 115, 45);
            case 1:
            default: return RGB(235, 55, 55);
        }
    }

    std::wstring utf8AWide(const std::string& texto) {
        if (texto.empty()) return L"";
        int tam = MultiByteToWideChar(CP_UTF8, 0, texto.c_str(), -1, nullptr, 0);
        if (tam <= 0) {
            tam = MultiByteToWideChar(CP_ACP, 0, texto.c_str(), -1, nullptr, 0);
            if (tam <= 0) return L"";
            std::wstring res(static_cast<size_t>(tam - 1), L'\0');
            MultiByteToWideChar(CP_ACP, 0, texto.c_str(), -1, &res[0], tam);
            return res;
        }
        std::wstring res(static_cast<size_t>(tam - 1), L'\0');
        MultiByteToWideChar(CP_UTF8, 0, texto.c_str(), -1, &res[0], tam);
        return res;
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

    std::string obtenerRutaCompletaLocal(const std::string& relPath) {
        char exePath[MAX_PATH] = {0};
        DWORD len = GetModuleFileNameA(nullptr, exePath, MAX_PATH);
        if (len > 0 && len < MAX_PATH) {
            std::string dir(exePath);
            size_t pos = dir.find_last_of("\\/");
            if (pos != std::string::npos) {
                std::string juntoExe = dir.substr(0, pos + 1) + relPath;
                DWORD attrs = GetFileAttributesA(juntoExe.c_str());
                if (attrs != INVALID_FILE_ATTRIBUTES) {
                    return juntoExe;
                }
            }
        }
        return relPath;
    }

std::string obtenerRutaAssetPNG(const std::string& nombreRecurso) {
        if (nombreRecurso.empty()) return "";

        std::string limpio = nombreRecurso;
        while (!limpio.empty() && (limpio.front() == ' ' || limpio.front() == '/' || limpio.front() == '\\')) {
            limpio.erase(limpio.begin());
        }
        while (!limpio.empty() && limpio.back() == ' ') {
            limpio.pop_back();
        }
        for (char& c : limpio) {
            if (c == '\\') c = '/';
        }
        if (limpio.empty()) return "";

        std::string normalizado = limpio;
        if (normalizado.size() < 4 ||
            normalizado.substr(normalizado.size() - 4) != ".png") {
            normalizado += ".png";
        }

        std::vector<std::string> candidatos;
        if (normalizado.find('/') != std::string::npos) {
            candidatos.push_back(normalizado);
            candidatos.push_back("assets/" + normalizado);
        } else {
            candidatos.push_back("eveger/" + normalizado);
            candidatos.push_back("eveusa/" + normalizado);
            candidatos.push_back("evejap/" + normalizado);
            candidatos.push_back("assets/" + normalizado);
            candidatos.push_back("assets/eveger/" + normalizado);
            candidatos.push_back("assets/eveusa/" + normalizado);
            candidatos.push_back("assets/evejap/" + normalizado);
        }

        for (const std::string& cand : candidatos) {
            std::string resuelta = obtenerRutaCompletaLocal(cand);
            DWORD attrs = GetFileAttributesA(resuelta.c_str());
            if (attrs != INVALID_FILE_ATTRIBUTES && (attrs & FILE_ATTRIBUTE_DIRECTORY) == 0) {
                return resuelta;
            }
        }
        return "";
    }

    void dibujarImagenPNGOCuadro(HDC hdc, const std::string& idRecurso, const std::string& rutaArchivo,
                                 int boxX, int boxY, int maxW, int maxH, bool centrarX = true) {
        if (!g_gdiplusActivo || rutaArchivo.empty()) {
            dibujarPlaceholder(hdc, idRecurso, boxX, boxY, maxW, maxH);
            return;
        }

        std::wstring wRuta = utf8AWide(rutaArchivo);
        if (wRuta.empty()) {
            dibujarPlaceholder(hdc, idRecurso, boxX, boxY, maxW, maxH);
            return;
        }

        Gdiplus::Image img(wRuta.c_str(), FALSE);
        if (img.GetLastStatus() != Gdiplus::Ok || img.GetWidth() == 0 || img.GetHeight() == 0) {
            dibujarPlaceholder(hdc, idRecurso, boxX, boxY, maxW, maxH);
            return;
        }

        UINT srcW = img.GetWidth();
        UINT srcH = img.GetHeight();

        double escalaW = static_cast<double>(maxW) / static_cast<double>(srcW);
        double escalaH = static_cast<double>(maxH) / static_cast<double>(srcH);
        double escala = (escalaW < escalaH) ? escalaW : escalaH;

        int dstW = static_cast<int>(srcW * escala);
        int dstH = static_cast<int>(srcH * escala);
        if (dstW < 1) dstW = 1;
        if (dstH < 1) dstH = 1;

        int dstX = centrarX ? (boxX + (maxW - dstW) / 2) : boxX;
        int dstY = boxY + (maxH - dstH) / 2;

        Gdiplus::Graphics graficos(hdc);
        graficos.SetInterpolationMode(Gdiplus::InterpolationModeHighQualityBicubic);
        graficos.DrawImage(&img, dstX, dstY, dstW, dstH);
    }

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

    std::string obtenerErrorMCI(MCIERROR err) {
        char buf[256] = {0};
        if (mciGetErrorStringA(err, buf, sizeof(buf))) {
            return std::string(buf);
        }
        return "Error MCI codigo " + std::to_string(err);
    }

    void aplicarVolumenMCI() {
        int volMCI = g_musica.getVolumenEfectivo() * 10;
        std::string cmd = "setaudio bgm volume to " + std::to_string(volMCI);
        mciSendStringA(cmd.c_str(), nullptr, 0, nullptr);
    }

    void sincronizarTextoBotonPausa() {
        if (g_btnMusPausa) {
            SetWindowTextA(g_btnMusPausa, g_musica.estaPausada() ? "Play" : "Pause");
        }
    }

    void detenerMusicaMCI() {
        mciSendStringA("stop bgm", nullptr, 0, nullptr);
        mciSendStringA("close bgm", nullptr, 0, nullptr);
        g_musica.reanudar();
        sincronizarTextoBotonPausa();
    }

    void reproducirPistaActual() {
        detenerMusicaMCI();

        std::string pistaRel = g_musica.getPistaActual();
        if (pistaRel.empty()) {
            g_estadoAudio = "Sin pista";
            return;
        }

        std::string pistaResuelta = obtenerRutaCompletaLocal(pistaRel);
        DWORD attrs = GetFileAttributesA(pistaResuelta.c_str());
        if (attrs == INVALID_FILE_ATTRIBUTES || (attrs & FILE_ATTRIBUTE_DIRECTORY) != 0) {
            g_estadoAudio = "Archivo no encontrado";
            return;
        }

        char rutaCorta[MAX_PATH] = {0};
        DWORD lenCorta = GetShortPathNameA(pistaResuelta.c_str(), rutaCorta, MAX_PATH);
        std::string rutaMCI = (lenCorta > 0 && lenCorta < MAX_PATH) ? std::string(rutaCorta) : pistaResuelta;

        std::string cmdOpen = "open \"" + rutaMCI + "\" type mpegvideo alias bgm";
        MCIERROR errOpen = mciSendStringA(cmdOpen.c_str(), nullptr, 0, nullptr);
        if (errOpen != 0) {
            std::string cmdOpenAuto = "open \"" + rutaMCI + "\" alias bgm";
            errOpen = mciSendStringA(cmdOpenAuto.c_str(), nullptr, 0, nullptr);
        }

        if (errOpen != 0) {
            g_estadoAudio = obtenerErrorMCI(errOpen);
            return;
        }

        MCIERROR errPlay = mciSendStringA("play bgm repeat", nullptr, 0, nullptr);
        if (errPlay != 0) {
            g_estadoAudio = obtenerErrorMCI(errPlay);
            detenerMusicaMCI();
            return;
        }

        aplicarVolumenMCI();
        g_estadoAudio = "Reproduciendo";
    }

    void alternarPausaMusicaMCI() {
        if (g_musica.getPistaActual().empty()) return;

        g_musica.alternarPausa();
        if (g_musica.estaPausada()) {
            MCIERROR err = mciSendStringA("pause bgm", nullptr, 0, nullptr);
            if (err == 0) {
                g_estadoAudio = "Pausado";
            } else {
                g_musica.reanudar();
                g_estadoAudio = obtenerErrorMCI(err);
            }
        } else {
            MCIERROR err = mciSendStringA("resume bgm", nullptr, 0, nullptr);
            if (err == 0) {
                aplicarVolumenMCI();
                g_estadoAudio = "Reproduciendo";
            } else {
                g_musica.pausar();
                g_estadoAudio = obtenerErrorMCI(err);
            }
        }
        sincronizarTextoBotonPausa();
    }

    std::string obtenerRutaFondoTurno() {
        if (g_potenciaElegida == "GER") return "assets/fondo_ger.bmp";
        if (g_potenciaElegida == "USA") return "assets/fondo_usa.bmp";
        if (g_potenciaElegida == "JAP") return "assets/fondo_jap.bmp";
        return "assets/fondo1_tno.bmp";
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
        int btnY = hWin - 84;
        if (btnY < 380) btnY = 380;

        if (g_btnGER) MoveWindow(g_btnGER, startX, btnY, btnW, btnH, TRUE);
        if (g_btnUSA) MoveWindow(g_btnUSA, startX + btnW + gap, btnY, btnW, btnH, TRUE);
        if (g_btnJAP) MoveWindow(g_btnJAP, startX + (btnW + gap) * 2, btnY, btnW, btnH, TRUE);

        // Calcular el alto actual del panel de turno para poner las opciones debajo
        double factorEscala = 1.0;
        if (hWin > 720 || wWin > 1100) {
            double fH = static_cast<double>(hWin) / 720.0;
            double fW = static_cast<double>(wWin) / 1100.0;
            factorEscala = (fH < fW) ? fH : fW;
            if (factorEscala > 1.35) factorEscala = 1.35;
        }
        int embHActual = static_cast<int>(320.0 * factorEscala);
        int panelBottom = 46 + embHActual + 54; // panelY (46) + panelH

        int opMaxW = 1280;
        int opW = wWin - 100;
        if (opW > opMaxW) opW = opMaxW;
        if (opW < 300) opW = 300;
        int opX = (wWin - opW) / 2;

        int opStartY = panelBottom + 14;
        int opH = (hWin >= 800) ? 56 : 48;
        int opStep = (hWin >= 800) ? 64 : 56;

        // Asegurar que las 4 opciones quepan dentro de la altura disponible
        int altoTotalOps = (3 * opStep) + opH;
        if (opStartY + altoTotalOps > hWin - 20) {
            opStep = (hWin - 20 - opStartY - opH) / 3;
            if (opStep < 44) opStep = 44;
        }

        for (int i = 0; i < 4; ++i) {
            if (g_btnOpciones[i]) {
                MoveWindow(g_btnOpciones[i], opX, opStartY + (i * opStep), opW, opH, TRUE);
            }
        }

        if (g_btnSiguiente) {
            MoveWindow(g_btnSiguiente, (wWin - 220) / 2, hWin - 72, 220, 42, TRUE);
        }
        if (g_btnReiniciar) {
            MoveWindow(g_btnReiniciar, (wWin - 220) / 2, 430, 220, 42, TRUE);
        }

        int musY = 8;
        int musH = 26;
        int xCursor = wWin - 20;

        if (g_btnMusBajarOrden) {
            xCursor -= 34;
            MoveWindow(g_btnMusBajarOrden, xCursor, musY, 34, musH, TRUE);
        }
        if (g_btnMusSubirOrden) {
            xCursor -= 34;
            MoveWindow(g_btnMusSubirOrden, xCursor, musY, 34, musH, TRUE);
        }
        if (g_btnMusMute) {
            xCursor -= 54;
            MoveWindow(g_btnMusMute, xCursor, musY, 52, musH, TRUE);
        }
        if (g_btnVolMas) {
            xCursor -= 34;
            MoveWindow(g_btnVolMas, xCursor, musY, 32, musH, TRUE);
        }
        if (g_btnVolMenos) {
            xCursor -= 34;
            MoveWindow(g_btnVolMenos, xCursor, musY, 32, musH, TRUE);
        }
        if (g_btnMusSig) {
            xCursor -= 42;
            MoveWindow(g_btnMusSig, xCursor, musY, 40, musH, TRUE);
        }
        if (g_btnMusAnt) {
            xCursor -= 42;
            MoveWindow(g_btnMusAnt, xCursor, musY, 40, musH, TRUE);
        }
        if (g_btnMusPausa) {
            xCursor -= 56;
            MoveWindow(g_btnMusPausa, xCursor, musY, 54, musH, TRUE);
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

        g_tension.agregarTension(g_ultimaOpcion.getCambioTension());
        if (g_tension.esGuerraTermonuclear()) {
            g_guerraTermonuclear = true;
        }

        g_pantalla = PANTALLA_CONSECUENCIA;
    }

    LRESULT CALLBACK ProcVentanaPrincipal(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
        switch (msg) {
            case WM_CREATE: {
                Gdiplus::GdiplusStartupInput gdiplusStartupInput;
                if (Gdiplus::GdiplusStartup(&g_gdiplusToken, &gdiplusStartupInput, nullptr) == Gdiplus::Ok) {
                    g_gdiplusActivo = true;
                }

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
                        40, 360 + (i * 52), 960, 46,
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

                g_musica.agregarPista("audios/Era_of_the_Setting_Sun.mp3");
                g_musica.agregarPista("audios/Burgundian_Lullaby.mp3");
                g_musica.agregarPista("audios/Johnny_Won_t_be_Coming_Home.mp3");
                g_musica.agregarPista("audios/Made_in_Japan.mp3");
                g_musica.agregarPista("audios/Macht_es..._Schwarz.mp3");
                g_musica.agregarPista("audios/The_Gun_Pointed_at_the_Heart_of_Africa.mp3");

                g_btnMusAnt = CreateWindowA("BUTTON", "<<", WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON,
                                            0, 0, 40, 26, hwnd, reinterpret_cast<HMENU>(ID_BTN_MUS_ANT), hInst, nullptr);
                g_btnMusSig = CreateWindowA("BUTTON", ">>", WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON,
                                            0, 0, 40, 26, hwnd, reinterpret_cast<HMENU>(ID_BTN_MUS_SIG), hInst, nullptr);
                g_btnVolMenos = CreateWindowA("BUTTON", "V-", WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON,
                                              0, 0, 32, 26, hwnd, reinterpret_cast<HMENU>(ID_BTN_VOL_MENOS), hInst, nullptr);
                g_btnVolMas = CreateWindowA("BUTTON", "V+", WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON,
                                            0, 0, 32, 26, hwnd, reinterpret_cast<HMENU>(ID_BTN_VOL_MAS), hInst, nullptr);
                g_btnMusMute = CreateWindowA("BUTTON", "Mute", WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON,
                                             0, 0, 52, 26, hwnd, reinterpret_cast<HMENU>(ID_BTN_MUS_MUTE), hInst, nullptr);
                g_btnMusSubirOrden = CreateWindowA("BUTTON", "Up", WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON,
                                                   0, 0, 34, 26, hwnd, reinterpret_cast<HMENU>(ID_BTN_MUS_SUBIR_ORDEN), hInst, nullptr);
                g_btnMusBajarOrden = CreateWindowA("BUTTON", "Dn", WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON,
                                                   0, 0, 34, 26, hwnd, reinterpret_cast<HMENU>(ID_BTN_MUS_BAJAR_ORDEN), hInst, nullptr);
                g_btnMusPausa = CreateWindowA("BUTTON", "Pause", WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON,
                                              0, 0, 54, 26, hwnd, reinterpret_cast<HMENU>(ID_BTN_MUS_PAUSA), hInst, nullptr);

                if (g_fuenteUI) {
                    HWND controles[] = {
                        g_btnGER, g_btnUSA, g_btnJAP,
                        g_btnOpciones[0], g_btnOpciones[1], g_btnOpciones[2], g_btnOpciones[3],
                        g_btnSiguiente, g_btnReiniciar,
                        g_btnMusAnt, g_btnMusSig, g_btnVolMenos, g_btnVolMas,
                        g_btnMusMute, g_btnMusSubirOrden, g_btnMusBajarOrden,
                        g_btnMusPausa
                    };
                    for (HWND ctrl : controles) {
                        if (ctrl) {
                            SendMessageA(ctrl, WM_SETFONT, reinterpret_cast<WPARAM>(g_fuenteUI), TRUE);
                        }
                    }
                }

                reproducirPistaActual();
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
                    g_tension.reiniciar();
                    g_guerraTermonuclear = false;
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
                    if (g_guerraTermonuclear) {
                        g_pantalla = PANTALLA_FINAL;
                    } else if (g_turnoActual + 1 < static_cast<int>(g_eventos.size())) {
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
                    g_tension.reiniciar();
                    g_guerraTermonuclear = false;
                    g_eventos.clear();
                    actualizarBotones();
                    InvalidateRect(hwnd, nullptr, TRUE);
                    return 0;
                }

                if (id == ID_BTN_MUS_ANT) {
                    g_musica.anteriorPista();
                    reproducirPistaActual();
                    InvalidateRect(hwnd, nullptr, TRUE);
                    return 0;
                }

                if (id == ID_BTN_MUS_SIG) {
                    g_musica.siguientePista();
                    reproducirPistaActual();
                    InvalidateRect(hwnd, nullptr, TRUE);
                    return 0;
                }

                if (id == ID_BTN_VOL_MENOS) {
                    g_musica.bajarVolumen(10);
                    aplicarVolumenMCI();
                    InvalidateRect(hwnd, nullptr, TRUE);
                    return 0;
                }

                if (id == ID_BTN_VOL_MAS) {
                    g_musica.subirVolumen(10);
                    aplicarVolumenMCI();
                    InvalidateRect(hwnd, nullptr, TRUE);
                    return 0;
                }

                if (id == ID_BTN_MUS_MUTE) {
                    g_musica.setSilenciado(!g_musica.estaSilenciado());
                    aplicarVolumenMCI();
                    if (g_btnMusMute) {
                        SetWindowTextA(g_btnMusMute, g_musica.estaSilenciado() ? "Unmute" : "Mute");
                    }
                    InvalidateRect(hwnd, nullptr, TRUE);
                    return 0;
                }

                if (id == ID_BTN_MUS_SUBIR_ORDEN) {
                    int idx = g_musica.getIndiceActual();
                    if (idx > 0) {
                        g_musica.moverPista(static_cast<size_t>(idx), static_cast<size_t>(idx - 1));
                        InvalidateRect(hwnd, nullptr, TRUE);
                    }
                    return 0;
                }

                if (id == ID_BTN_MUS_BAJAR_ORDEN) {
                    int idx = g_musica.getIndiceActual();
                    if (idx >= 0 && static_cast<size_t>(idx + 1) < g_musica.getCantidadPistas()) {
                        g_musica.moverPista(static_cast<size_t>(idx), static_cast<size_t>(idx + 1));
                        InvalidateRect(hwnd, nullptr, TRUE);
                    }
                    return 0;
                }

                if (id == ID_BTN_MUS_PAUSA) {
                    alternarPausaMusicaMCI();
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

                    int logoX = wWin / 45;
                    int logoY = 38;
                    int logoMaxW = (wWin * 28) / 100;
                    if (logoMaxW < 240) logoMaxW = 240;
                    if (logoMaxW > 520) logoMaxW = 520;
                    int logoMaxH = (hWin * 18) / 100;
                    if (logoMaxH < 80) logoMaxH = 80;
                    if (logoMaxH > 180) logoMaxH = 180;
                    dibujarImagenPNGOCuadro(hdc, "tno_logo.png", "assets/tno_logo.png", logoX, logoY, logoMaxW, logoMaxH, false);

                    int bannerX = logoX + logoMaxW + 18;
                    int bannerW = wWin - bannerX - (wWin / 40);
                    if (bannerW < 240) bannerW = 240;
                    int bannerY = logoY + (logoMaxH - 52) / 2;
                    if (bannerY < 42) bannerY = 42;
                    dibujarPanelOscuro(hdc, bannerX, bannerY, bannerW, 52, RGB(16, 18, 22));
                    if (g_fuenteTitulo) SelectObject(hdc, g_fuenteTitulo);
                    SetTextColor(hdc, RGB(245, 245, 245));
                    std::string sub = "THE NEW ORDER - Selecciona tu potencia:";
                    TextOutA(hdc, bannerX + 18, bannerY + 16, sub.c_str(), static_cast<int>(sub.size()));
                    if (g_fuenteUI) SelectObject(hdc, g_fuenteUI);

                    int btnY = hWin - 84;
                    if (btnY < 380) btnY = 380;
                    int topeInferiorMapa = btnY - 68;

                    int mapaX = wWin / 28;
                    int mapaY = logoY + logoMaxH + 14;
                    int mapaBoxW = wWin - (mapaX * 2);
                    if (mapaBoxW < 320) mapaBoxW = 320;
                    int mapaBoxH = topeInferiorMapa - mapaY;
                    if (mapaBoxH < 180) mapaBoxH = 180;
                    dibujarImagenProporcional(hdc, "mapa_tno", "assets/mapa_tno.bmp", mapaX, mapaY, mapaBoxW, mapaBoxH, true);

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
                    std::string recursoEscudo = ev.getTipoGobierno();

                    // Escalar el recuadro vertical al crecer la ventana (base 180x320)
                    double factorEscala = 1.0;
                    if (hWin > 720 || wWin > 1100) {
                        double fH = static_cast<double>(hWin) / 720.0;
                        double fW = static_cast<double>(wWin) / 1100.0;
                        factorEscala = (fH < fW) ? fH : fW;
                        if (factorEscala > 1.35) factorEscala = 1.35;
                    }

                    int embW = static_cast<int>(180.0 * factorEscala);
                    int embH = static_cast<int>(320.0 * factorEscala);

                    int panelX = 40;
                    int panelY = 46;
                    int panelW = wWin - 80;
                    int panelH = embH + 54;
                    dibujarPanelOscuro(hdc, panelX, panelY, panelW, panelH);

                    int embX = panelX + 16;
                    int embY = panelY + 14;
                    int textoIzqX = embX + embW + 16;

                    if (!recursoEscudo.empty()) {
                        std::string rutaEscudo = obtenerRutaAssetPNG(recursoEscudo);
                        dibujarImagenPNGOCuadro(hdc, recursoEscudo, rutaEscudo,
                                              embX, embY, embW, embH, true);
                    } else {
                        textoIzqX = panelX + 16;
                    }

                    // Imagen 16:9 a la derecha más amplia en pantalla extendida
                    int maxImgW = static_cast<int>(panelW * 0.34);
                    if (maxImgW > 460) maxImgW = 460;
                    if (maxImgW < 220) maxImgW = 220;

                    int disponibleDerecha = (panelW - (textoIzqX - panelX)) - 32;
                    if (maxImgW > disponibleDerecha) maxImgW = disponibleDerecha;
                    if (maxImgW < 180) maxImgW = 180;

                    int imgW = maxImgW;
                    int imgH = (imgW * 9) / 16;
                    if (imgH > panelH - 44) {
                        imgH = panelH - 44;
                        imgW = (imgH * 16) / 9;
                    }
                    int imgX = panelX + panelW - imgW - 16;
                    int imgY = panelY + 14;

                    SetTextColor(hdc, RGB(245, 245, 245));
                    std::string meta = "Turno " + std::to_string(g_turnoActual + 1) + "/" + std::to_string(g_eventos.size()) +
                                       " | Ano: " + std::to_string(ev.getAnio()) +
                                       " | Temp: " + std::to_string(ev.getTemporada()) +
                                       " | Jugador: " + g_potenciaElegida;
                    TextOutA(hdc, textoIzqX, panelY + 14, meta.c_str(), static_cast<int>(meta.size()));

                    if (g_fuenteTitulo) SelectObject(hdc, g_fuenteTitulo);
                    std::string tit = ev.getTitulo();
                    TextOutA(hdc, textoIzqX, panelY + 42, tit.c_str(), static_cast<int>(tit.size()));
                    if (g_fuenteUI) SelectObject(hdc, g_fuenteUI);

                    int textoDerechoX = imgX - 14;
                    if (textoDerechoX < textoIzqX + 140) textoDerechoX = panelX + panelW - 16;

                    RECT rectDesc = {textoIzqX, panelY + 74, textoDerechoX, panelY + panelH - 36};
                    std::string desc = ev.getDescripcion();
                    DrawTextA(hdc, desc.c_str(), static_cast<int>(desc.size()), &rectDesc, DT_LEFT | DT_WORDBREAK);

                    std::string rutaImgEv = obtenerRutaAssetPNG(ev.getIdMapa());
                    dibujarImagenPNGOCuadro(hdc, ev.getIdMapa(), rutaImgEv, imgX, imgY, imgW, imgH, true);

                    int indTension = g_tension.getIndicador5a1();
                    std::string txtTension = "Indicador de tension: " + std::to_string(indTension) +
                                             "/5 (Puntos: " + std::to_string(g_tension.getTension()) +
                                             "/" + std::to_string(g_tension.getLimiteGuerra()) + ")";
                    COLORREF colorPrevio = SetTextColor(hdc, colorIndicadorTension(indTension));
                    TextOutA(hdc, textoIzqX, panelY + panelH - 26, txtTension.c_str(), static_cast<int>(txtTension.size()));
                    SetTextColor(hdc, colorPrevio);
                }else if (g_pantalla == PANTALLA_CONSECUENCIA) {
                    dibujarImagenOCuadro(hdc, "fondo1_tno", "assets/fondo1_tno.bmp", 0, 0, wWin, hWin);

                    int pX = 110;
                    int pY = 48;
                    int pW = wWin - 220;
                    int pH = hWin - pY - 92;
                    if (pH < 240) pH = 240;
                    dibujarPanelOscuro(hdc, pX, pY, pW, pH, RGB(246, 243, 234));
                    SetTextColor(hdc, RGB(20, 20, 20));

                    std::string cabPeriodico = "EDICION ESPECIAL - CONSECUENCIAS DEL TURNO " + std::to_string(g_turnoActual + 1);
                    TextOutA(hdc, pX + 18, pY + 16, cabPeriodico.c_str(), static_cast<int>(cabPeriodico.size()));

                    int indTension = g_tension.getIndicador5a1();
                    std::string pts = "Tu puntaje: " + std::to_string(g_ultimoPuntajeJugador) +
                                      " | Indicador tension: " + std::to_string(indTension) + "/5" +
                                      " (" + std::to_string(g_tension.getTension()) + "/" +
                                      std::to_string(g_tension.getLimiteGuerra()) + ")";
                    TextOutA(hdc, pX + 18, pY + 44, pts.c_str(), static_cast<int>(pts.size()));

                    int textoAbajoY = pY + 165;
                    RECT rectCuerpo = {pX + 18, pY + 74, pX + pW - 18, textoAbajoY};
                    std::string res = g_ultimaOpcion.getResultadoTexto();
                    DrawTextA(hdc, res.c_str(), static_cast<int>(res.size()), &rectCuerpo, DT_LEFT | DT_WORDBREAK);

                    int dispH = (pY + pH - 16) - (textoAbajoY + 10);
                    int dispW = pW - 36;
                    if (dispH > 60 && dispW > 80) {
                        int resImgW = dispW;
                        if (resImgW > 640) resImgW = 640;
                        int resImgH = (resImgW * 9) / 16;
                        if (resImgH > dispH) {
                            resImgH = dispH;
                            resImgW = (resImgH * 16) / 9;
                        }
                        int resImgX = pX + (pW - resImgW) / 2;
                        int resImgY = textoAbajoY + 10 + (dispH - resImgH) / 2;

                        std::string rutaImgRes = obtenerRutaAssetPNG(g_ultimaOpcion.getIdMapaResultado());
                        dibujarImagenPNGOCuadro(hdc, g_ultimaOpcion.getIdMapaResultado(), rutaImgRes,
                                              resImgX, resImgY, resImgW, resImgH, true);
                    }
                } else if (g_pantalla == PANTALLA_FINAL) {
                    dibujarImagenOCuadro(hdc, "fondo1_tno", "assets/fondo1_tno.bmp", 0, 0, wWin, hWin);
                    dibujarPanelOscuro(hdc, 60, 46, wWin - 120, 340);
                    SetTextColor(hdc, RGB(245, 245, 245));

                    if (g_guerraTermonuclear) {
                        COLORREF colorPrevio = SetTextColor(hdc, RGB(235, 55, 55));
                        std::string msgGuerra = "GUERRA TERMONUCLEAR - INDICADOR DE TENSION EN NIVEL 1 (30 PUNTOS)";
                        TextOutA(hdc, 80, 68, msgGuerra.c_str(), static_cast<int>(msgGuerra.size()));
                        SetTextColor(hdc, colorPrevio);
                    } else {
                        std::string fin = "PARTIDA FINALIZADA (" + std::to_string(g_eventos.size()) + " TURNOS)";
                        TextOutA(hdc, 80, 68, fin.c_str(), static_cast<int>(fin.size()));
                    }

                    std::string pGer = "Promedio GER: " + std::to_string(g_partida.calcularPromedioFinal("GER"));
                    std::string pUsa = "Promedio USA: " + std::to_string(g_partida.calcularPromedioFinal("USA"));
                    std::string pJap = "Promedio JAP: " + std::to_string(g_partida.calcularPromedioFinal("JAP"));
                    TextOutA(hdc, 80, 118, pGer.c_str(), static_cast<int>(pGer.size()));
                    TextOutA(hdc, 80, 148, pUsa.c_str(), static_cast<int>(pUsa.size()));
                    TextOutA(hdc, 80, 178, pJap.c_str(), static_cast<int>(pJap.size()));

                    int lider = g_partida.potenciaLider();
                    std::string textoLider = "Potencia lider: ";
                    if (lider == 0) textoLider += "Alemania (GER)";
                    else if (lider == 1) textoLider += "Estados Unidos (USA)";
                    else if (lider == 2) textoLider += "Japon (JAP)";
                    else textoLider += "Empate";
                    TextOutA(hdc, 80, 223, textoLider.c_str(), static_cast<int>(textoLider.size()));
                }

                dibujarPanelOscuro(hdc, 16, 8, 500, 26, RGB(14, 16, 20));
                std::string pistaAct = g_musica.getPistaActual();
                std::string estadoVol = g_musica.estaSilenciado()
                    ? "MUTE"
                    : (std::to_string(g_musica.getVolumenEfectivo()) + "%");
                int numPista = (g_musica.getIndiceActual() >= 0) ? (g_musica.getIndiceActual() + 1) : 0;
                std::string infoMus = "Pista " + std::to_string(numPista) + "/" +
                                      std::to_string(g_musica.getCantidadPistas()) + ": " +
                                      (pistaAct.empty() ? "Ninguna" : pistaAct) +
                                      " | Vol: " + estadoVol + " [" + g_estadoAudio + "]";
                SetTextColor(hdc, RGB(240, 240, 240));
                TextOutA(hdc, 24, 13, infoMus.c_str(), static_cast<int>(infoMus.size()));

                if (fuenteAnterior) {
                    SelectObject(hdc, fuenteAnterior);
                }
                EndPaint(hwnd, &ps);
                return 0;
            }

            case WM_DESTROY:
                detenerMusicaMCI();
                if (g_fuenteUI) {
                    DeleteObject(g_fuenteUI);
                    g_fuenteUI = nullptr;
                }
                if (g_fuenteTitulo) {
                    DeleteObject(g_fuenteTitulo);
                    g_fuenteTitulo = nullptr;
                }
                if (g_gdiplusActivo) {
                    Gdiplus::GdiplusShutdown(g_gdiplusToken);
                    g_gdiplusActivo = false;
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