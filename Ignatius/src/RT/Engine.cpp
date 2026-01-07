#include <Ign/RT/Engine.hpp>
#include <Ign/Ign.hpp>

#ifdef _WIN32

namespace Ign
{
    namespace RT
    {
        Engine::Engine( std::wstring          Title,
                        unsigned int          Width,
                        unsigned int          Height,
                        std::function<void()> Function) {
            try
            {
                this->g_Window = new Sys::Window(Title.c_str(), Width, Height);
                this->Running = this->g_Window->Init();

                this->g_Video = new Sys::Video(this->g_Window->Handle());

                glViewport(0, 0, this->g_Window->Width(), this->g_Window->Height());
                glClearColor(0.3f, 0.5f, 1.0f, 1);

                while(this->Running) {
                    MSG msg;
                    if (PeekMessage(&msg, NULL, 0, 0, PM_REMOVE)) {
                        if (msg.message == WM_QUIT)
                        {
                            PostQuitMessage(0);
                            this->Running = false;
                        }
                        TranslateMessage(&msg);
                        DispatchMessage(&msg);
                    } else {
                        glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);

                        /* Call User-Implemented Creation Function. */
                        Function();

                        SwapBuffers(this->g_Video->DC());
                    }
                }
            } catch (std::runtime_error s) {}
        }

        Engine::~Engine() {
            delete g_Window;
            delete g_Video;
        }
    }
}

#endif /*  _WIN32  */