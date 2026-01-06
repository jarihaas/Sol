#ifndef     _IGN_ENGINE_HPP
#define     _IGN_ENGINE_HPP

#include    "../Ign_Shared.hpp"
#include    "../Win32/Ign_Win32.hpp"

namespace Ign {
    namespace RT {
        class IGN_API
        Engine {
        protected:
            Sys::Window *g_Window = nullptr;
        public:
            Engine( LPCWSTR Title,
                    int     Width,
                    int     Height);
        };
    }
}

#endif  /*  _IGN_ENGINE_HPP */