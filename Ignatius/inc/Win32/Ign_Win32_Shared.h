#ifndef     _IGN_WIN32_SHARED_H
#define     _IGN_WIN32_SHARED_H

#include    <windows.h>
#include    "../Ign_Shared.h"

#ifdef      EXPORT_LIBRARY
#define     IGN_API __declspec(dllexport)
#else
#define     IGN_API __declspec(dllimport)
#endif  /*  EXPORT_LIBRARY */


#endif  /*  _IGN_WIN32_SHARED_H */