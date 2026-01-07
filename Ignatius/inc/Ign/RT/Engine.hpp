#ifndef     _IGN_ENGINE_HPP
#define     _IGN_ENGINE_HPP

#include    "../Ign_Shared.hpp"
#include    "../Win32/Ign_Win32.hpp"

namespace Ign {
    namespace RT {
        class IGN_API
        Engine {
        protected:
            Sys::Window           *g_Window = nullptr;
            Sys::Video            *g_Video  = nullptr;
            bool                  Running   = false;
        public:
            Engine( std::wstring            Title,
                    unsigned int            Width,
                    unsigned int            Height,
                    std::function<void()>   Function);

            ~Engine();
        };
    }
}

#endif  /*  _IGN_ENGINE_HPP */