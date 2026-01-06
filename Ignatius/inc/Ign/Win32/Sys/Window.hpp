#ifndef     _IGN_WIN32_WINDOW_HPP
#define     _IGN_WIN32_WINDOW_HPP

#include    "../Ign_Win32_Shared.hpp"

namespace   Ign {
    namespace Sys {
        class IGN_API
        Window {
        protected:
            HWND    m_Window;
            RECT    Size;
            LPCWSTR Title;
            bool    Is_Running;
        public:
            Window( LPCWSTR       Title,
                    unsigned int  Width,
                    unsigned int  Height);

            bool
            Init();
            
            void
            Kill()    { this->Is_Running = false; }
            
            bool
            Running() { return this->Is_Running; }
        };
    }
}

LRESULT CALLBACK
WindowProc(     HWND    hwnd,
                UINT    umsg,
                WPARAM  wparam,
                LPARAM  lparam);

#endif  /*  _IGN_WIN32_WINDOW_HPP */