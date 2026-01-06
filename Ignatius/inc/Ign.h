#ifndef     _IGN_H
#define     _IGN_H

#include    "Ign_Shared.h"
#include    "Engine/Engine.h"

#ifdef      _WIN32
#include    "Win32/Ign_Win32.h"
#else 
#define     IGN_API
#endif  /*  _WIN32 */

#endif  /*  _IGN_H */