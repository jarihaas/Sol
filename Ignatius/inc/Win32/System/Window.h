#ifndef     _IGN_WIN32_WINDOW_H
#define     _IGN_WIN32_WINDOW_H

#include    "../Ign_Win32_Shared.h"
#include    "../../Runtime/Error.h"

typedef struct {

    HWND    Window;
    RECT    Size;
    LPCWSTR Title;
    BOOL    Is_Running;

}   Ign_Window_Obj,
    *Ign_Window_Ptr;

IGN_API Ign_Runtime_Error_Obj
Create_Window(  LPCWSTR             Title,
                unsigned int        Width,
                unsigned int        Height,
                Ign_Window_Ptr  Window);


LRESULT CALLBACK
WindowProc(     HWND    hwnd,
                UINT    umsg,
                WPARAM  wparam,
                LPARAM  lparam);

#endif  /*  _IGN_WIN32_WINDOW_H */