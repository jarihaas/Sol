#ifndef     _IGN_WIN32_SYS_VIDEO_DX_HPP
#define     _IGN_WIN32_SYS_VIDEO_DX_HPP

#include    "../../Ign_Win32_Shared.hpp"


namespace   Ign {
    namespace   Sys {
        class   IGN_API
        Video {
        protected:
            HDC     m_DC;  
            HGLRC   m_GLRC;
        public:
            Video(  HWND hwnd);

            constexpr HDC
            DC() { return m_DC; }
        };
    }
}

#endif  /*  _IGN_WIN32_SYS_VIDEO_DX_HPP */