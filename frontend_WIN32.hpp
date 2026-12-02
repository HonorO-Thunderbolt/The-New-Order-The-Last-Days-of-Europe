#ifndef FRONTEND_WIN32_HPP
#define FRONTEND_WIN32_HPP
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <string>
#include "backend.hpp"

namespace {
    constexpr int ID_BTN_GER = 101;
    constexpr int ID_BTN_USA = 102;
    constexpr int ID_BTN_JAP = 103;
    HWND g_btnGER = nullptr;
    HWND g_btnUSA = nullptr;
    HWND g_btnJAP = nullptr;
    std::string g_potenciaElegida = "";
    bool g_potenciaSeleccionada = false;
    void actualizarVisibilidadBotones() {
        int cmd = g_potenciaSeleccionada ? SW_HIDE : SW_SHOW;
        if (g_btnGER) ShowWindow(g_btnGER, cmd);
        if (g_btnUSA) ShowWindow(g_btnUSA, cmd);
        if (g_btnJAP) ShowWindow(g_btnJAP, cmd);
    }
    LRESULT CALLBACK ProcVentanaPrincipal(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
        switch (msg) {
            case WM_CREATE: {
                HINSTANCE hInst = reinterpret_cast<HINSTANCE>(GetWindowLongPtrA(hwnd, GWLP_HINSTANCE));
                g_btnGER = CreateWindowA(
                    "BUTTON", "Alemania (GER)",
                    WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON,
                    30, 120, 175, 40,
                    hwnd, reinterpret_cast<HMENU>(ID_BTN_GER), hInst, nullptr
                );
                g_btnUSA = CreateWindowA(
                    "BUTTON", "Estados Unidos (USA)",
                    WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON,
                    220, 120, 200, 40,
                    hwnd, reinterpret_cast<HMENU>(ID_BTN_USA), hInst, nullptr
                );
                g_btnJAP = CreateWindowA(
                    "BUTTON", "Japon (JAP)",
                    WS_CHILD | WS_VISIBLE | BS_PUSHBUTTON,
                    435, 120, 175, 40,
                    hwnd, reinterpret_cast<HMENU>(ID_BTN_JAP), hInst, nullptr
                );
                actualizarVisibilidadBotones();
                return 0;
            }
            case WM_COMMAND: {
                int id = LOWORD(wParam);
                if (id == ID_BTN_GER) {
                    g_potenciaElegida = "GER";
                    g_potenciaSeleccionada = true;
                } else if (id == ID_BTN_USA) {
                    g_potenciaElegida = "USA";
                    g_potenciaSeleccionada = true;
                } else if (id == ID_BTN_JAP) {
                    g_potenciaElegida = "JAP";
                    g_potenciaSeleccionada = true;
                }
                if (g_potenciaSeleccionada) {
                    actualizarVisibilidadBotones();
                    InvalidateRect(hwnd, nullptr, TRUE);
                }
                return 0;
            }
            case WM_PAINT: {
                PAINTSTRUCT ps;
                HDC hdc = BeginPaint(hwnd, &ps);
                SetBkMode(hdc, TRANSPARENT);

                std::string titulo = "The New Order: Last Days of Europe";
                TextOutA(hdc, 30, 30, titulo.c_str(), static_cast<int>(titulo.size()));

                std::string estado;
                if (!g_potenciaSeleccionada) {
                    estado = "Selecciona una potencia para comenzar:";
                } else {
                    estado = "Potencia seleccionada: " + g_potenciaElegida;
                }
                TextOutA(hdc, 30, 70, estado.c_str(), static_cast<int>(estado.size()));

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
        720,
        460,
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