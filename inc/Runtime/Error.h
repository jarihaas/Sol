#ifndef     _IGN_RUNTIME_ERROR_H
#define     _IGN_RUNTIME_ERROR_H

#define     RT_ERROR_SUCCESS    0
#define     RT_ERROR_FATAL      -1

#include    "../Ign_Shared.h"

typedef struct {

    char    *Msg;
    char    Code;
    size_t  Len;

}   Ign_Runtime_Error_Obj,
    *Ign_Runtime_Error_Ptr;

Ign_Runtime_Error_Obj
Throw_Error(const char *Msg, char Code);

#endif  /*  _IGN_RUNTIME_ERROR_H */