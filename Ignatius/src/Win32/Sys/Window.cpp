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
                       unsigned int Height) : Title(Title),
                                              m_Width(Width),
                                              m_Height(Height) {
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
                                            this->m_Width, this->m_Height,
                                            NULL, NULL, GetModuleHandleW(NULL), NULL);

            /* Check if it was created correctly. */
            if(!this->m_Window) {
                throw std::runtime_error("Failed to create window!");
                return false;
            }

            ShowWindow(this->m_Window, SW_SHOW);
            UpdateWindow(this->m_Window);

            return true;
        }
    }
}