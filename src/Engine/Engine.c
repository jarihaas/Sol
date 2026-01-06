#include    <Engine/Engine.h>
#include    <Ign.h>

Ign_Runtime_Error_Obj
Ignite_Engine(  LPCWSTR         Title,
                int             *Sizes,
                Ign_Engine_Ptr  Engine) {
    
    /* Is the pointer even valid? */
    if(!Engine) {
        return Throw_Error("Unavaliable pointer!", RT_ERROR_FATAL);
    } else {

        /* Try to Create Window. */
        Ign_Runtime_Error_Obj err =
            Create_Window(Title, Sizes[0], Sizes[1], &Engine->Window);

        if(err.Code != RT_ERROR_SUCCESS) {
            printf("%s %d\n", err.Msg, err.Code);
        } else {
            while(Engine->Window.Is_Running) {
                MSG msg;
                if (PeekMessage(&msg, NULL, 0, 0, PM_REMOVE)) {

                    if (msg.message == WM_QUIT) {
                        Engine->Window.Is_Running = FALSE;
                        PostQuitMessage(0);
                    }

                    TranslateMessage(&msg);
                    DispatchMessage(&msg);
                } else {

                }
            }
        }

        DestroyWindow(Engine->Window.Window);
    }

}