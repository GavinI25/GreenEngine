#include "Window.h"

LRESULT WindowProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
    switch(uMsg)
    {
        case WM_CLOSE:
            DestroyWindow(hWnd);
            break;
        case WM_DESTROY:
            PostQuitMessage(0);
            return 0;
        case WM_PAINT:
            PAINTSTRUCT ps;
            HDC hdc = BeginPaint(hWnd, &ps);
            // Draw text at position (50, 50)
            TextOutW(hdc, 50, 50, L"Hello, LCARS!", 13);
            EndPaint(hWnd, &ps);
            return 0;
    }
    return DefWindowProc(hWnd, uMsg, wParam, lParam);
}

Window::Window()
    :m_hInstance(GetModuleHandle(nullptr))
{
    LPCWSTR CLASS_NAME = L"LCARS Window Class";


    WNDCLASSW wndClass = {};
    wndClass.lpszClassName = CLASS_NAME;
    wndClass.hInstance = m_hInstance;      
    wndClass.hIcon = LoadIconW(NULL, (LPCWSTR)(ULONG_PTR)IDI_WINLOGO);
    wndClass.hCursor = LoadCursorW(NULL, (LPCWSTR)(ULONG_PTR)IDC_ARROW);
    wndClass.lpfnWndProc = WindowProc;                     //Fix Later

    RegisterClassW(&wndClass);

    DWORD style = WS_CAPTION | WS_MINIMIZEBOX | WS_SYSMENU;

    int width = 640;
    int height = 480;

    RECT rect;
    rect.left = 250;
    rect.top = 250;
    rect.right = rect.left + width;
    rect.bottom = rect.top + height;

    AdjustWindowRect(&rect, style, false);          //Corrects the Window

    m_hWnd = CreateWindowExW(
        0,
        CLASS_NAME,
        L"Title",
        style,
        rect.left,
        rect.top,
        rect.right - rect.left,
        rect.bottom - rect.top,
        NULL,
        NULL,
        m_hInstance,
        NULL 
 );

 ShowWindow(m_hWnd, SW_SHOW);
}

Window::~Window()
{
    LPCWSTR CLASS_NAME = L"LCARS Window Class";

    UnregisterClassW(CLASS_NAME, m_hInstance);
}

bool Window::ProcessMessage()
{
    MSG msg = {};

    while (PeekMessage(&msg, nullptr, 0u, 0u, PM_REMOVE))
    {
        if(msg.message == WM_QUIT)
        {
            return false;
        }


        TranslateMessage(&msg);
        DispatchMessage(&msg);
    }

    return true;
}


