#include <Ign/Win32/Sys/Window.hpp>

LRESULT CALLBACK WindowProc(HWND hwnd,
                            UINT umsg,
                            WPARAM wparam,
                            LPARAM lparam) {
    switch (umsg)
    {
    case WM_DESTROY:
        PostQuitMessage(0);
        break;
    }

    return DefWindowProc(hwnd, umsg, wparam, lparam);
}

namespace Ign {
    namespace Sys {
        Window::Window(LPCWSTR Title,
                       unsigned int Width,
                       unsigned int Height) : Title(Title) {
            /* Create a Window Class */
            WNDCLASSEXW wc;

            /* Clean it. */
            ZeroMemory(&wc, sizeof(wc));
            wc.cbSize           = sizeof(wc);
            wc.style            = CS_HREDRAW | CS_VREDRAW | CS_OWNDC;
            wc.lpfnWndProc      = WindowProc;
            wc.hInstance        = GetModuleHandleW(NULL);
            wc.hCursor          = LoadCursorW(NULL, IDC_ARROW);
            wc.lpszClassName    = L"IgnatiusClass";

            this->Is_Running    = false;    /* Set Running flag as false for now. */
            this->Size.left     = Width;    /* Pass Width to RECT. */
            this->Size.top      = Height;   /* Pass Height to RECT. */

            /* Try to Register it. */
            if (!RegisterClassExW(&wc))
                throw std::runtime_error("Failed to register window!");
        }

        bool
        Window::Init()
        {
            /* Prototype the Window Handler. */
            this->m_Window  = CreateWindowW(L"IgnatiusClass",
                                            this->Title,
                                            WS_OVERLAPPEDWINDOW,
                                            CW_USEDEFAULT, CW_USEDEFAULT,
                                            this->Size.left, this->Size.top,
                                            NULL, NULL, GetModuleHandleW(NULL), NULL);

            /* Check if it was created correctly. */
            if(!this->m_Window) {
                throw std::runtime_error("Failed to create window!");
                return false;
            }

            this->Is_Running = true;    /* Set Running flag as true for now. */

            ShowWindow(this->m_Window, SW_SHOW);
            UpdateWindow(this->m_Window);

            return true;
        }
    }
}