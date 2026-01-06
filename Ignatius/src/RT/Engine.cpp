#include    <Ign/RT/Engine.hpp>
#include    <Ign/Ign.hpp>

namespace   Ign {
    namespace   RT {
        Engine::Engine( LPCWSTR Title,
                        int     Width,
                        int     Height) {
            try {
                this->g_Window = new Sys::Window(Title, Width, Height);
                this->g_Window->Init();
                
                while(this->g_Window->Running()) {
                    MSG msg;
                    if (PeekMessage(&msg, NULL, 0, 0, PM_REMOVE)) {

                        if (msg.message == WM_QUIT) {
                            this->g_Window->Kill();
                            PostQuitMessage(0);
                        }

                        TranslateMessage(&msg);
                        DispatchMessage(&msg);
                    } else {

                    }
                }
            } catch(std::runtime_error s) {
            }
        }
    }
}