#include    <Runtime/Error.h>

Ign_Runtime_Error_Obj
Throw_Error(const char *Msg, char Code) {
    Ign_Runtime_Error_Obj err;

    err.Code = Code;
    err.Len  = strlen(Msg) + 1;

    strncpy_s(err.Msg, err.Len, Msg, _TRUNCATE);

    return err;
}
