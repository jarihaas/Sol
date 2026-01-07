#include    <Ign/Win32/Sys/Video/OpenGL.hpp>

namespace   Ign {
    namespace   Sys {
        Video::Video(   HWND hwnd) {

            /* Decribe Pixel Format. */
            PIXELFORMATDESCRIPTOR   pfd = {
                sizeof(PIXELFORMATDESCRIPTOR),
                1,
                PFD_DRAW_TO_WINDOW | PFD_SUPPORT_OPENGL | PFD_DOUBLEBUFFER,
                PFD_TYPE_RGBA,
                32,
                0, 0, 0, 0, 0, 0,
                0,
                0,
                0,
                0, 0, 0, 0,
                24,
                8,
                0,
                PFD_MAIN_PLANE,
                0,
                0, 0, 0
            };

            /* Get Drawing Context. */
            this->m_DC     = GetDC(hwnd);

            /* Let Windows choose the Pixel Format. */
            int PixelFormat = ChoosePixelFormat(this->m_DC, &pfd);
            SetPixelFormat(this->m_DC, PixelFormat, &pfd);

            /* Create OpenGL Context. */
            this->m_GLRC   = wglCreateContext(this->m_DC);
            wglMakeCurrent(this->m_DC, this->m_GLRC);
        }
    }
}