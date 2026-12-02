#ifndef FRONTEND_WIN32_HPP
#define FRONTEND_WIN32_HPP
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <string>
#include "backend.hpp"

namespace {
    LRESULT CALLBACK ProcVentanaPrincipal(HWND hwnd, UINT msg, WPARAM wParam, LPARAM lParam) {
        switch (msg) {
            case WM_PAINT: {
                PAINTSTRUCT ps;
                HDC hdc = BeginPaint(hwnd, &ps);
                SetBkMode(hdc, TRANSPARENT);

                std::string titulo = "The New Order: Last Days of Europe";
                TextOutA(hdc, 30, 30, titulo.c_str(), static_cast<int>(titulo.size()));

                std::string estado = "Ventana Win32 lista - Backend conectado";
                TextOutA(hdc, 30, 65, estado.c_str(), static_cast<int>(estado.size()));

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