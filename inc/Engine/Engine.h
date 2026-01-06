#ifndef     _IGN_ENGINE_H
#define     _IGN_ENGINE_H

#include    "../Ign_Shared.h"
#include    "../Win32/Ign_Win32.h"

typedef struct {
    Ign_Window_Obj  Window;

    /* Scenes */
    void    **On_Create;
    void    **On_Step;
    void    **On_Destroy;

}   Ign_Engine_Obj,
    *Ign_Engine_Ptr;

Ign_Runtime_Error_Obj
Ignite_Engine(  LPCWSTR         Title,
                int             *Sizes,
                Ign_Engine_Ptr  Engine);


#endif  /*  _IGN_ENGINE_H */