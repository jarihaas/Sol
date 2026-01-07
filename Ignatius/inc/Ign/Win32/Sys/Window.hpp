#ifndef     _IGN_WIN32_WINDOW_HPP
#define     _IGN_WIN32_WINDOW_HPP

#include    "../Ign_Win32_Shared.hpp"

namespace   Ign {
    namespace Sys {
        class IGN_API
        Window {
        protected:
            LPCWSTR       Title;
            HWND          m_Window;
            unsigned int  m_Width;
            unsigned int  m_Height;
        public:
            Window( LPCWSTR       Title,
                    unsigned int  Width,
                    unsigned int  Height);

            bool
            Init();

            constexpr unsigned int
            Width() { return this->m_Width; }

            constexpr unsigned int
            Height() { return this->m_Height; }

            constexpr HWND
            Handle() { return this->m_Window; }
        };
    }
}

LRESULT CALLBACK
WindowProc(     HWND    hwnd,
                UINT    umsg,
                WPARAM  wparam,
                LPARAM  lparam);

#endif  /*  _IGN_WIN32_WINDOW_HPP */