#ifndef     _IGN_WIN32_SHARED_HPP
#define     _IGN_WIN32_SHARED_HPP

#define     WIN32_LEAN_AND_MEAN
#include    <windows.h>
#include    <gl/GL.h>


#include    "../Ign_Shared.hpp"

#ifdef      _WIN32
    #ifdef      IGNATIUS_EXPORTS
        #define IGN_API __declspec(dllexport)
    #else   /*  IGNATIUS_EXPORTS */
        #define IGN_API __declspec(dllimport)
    #endif
#else
    #define IGNATIUS_API
#endif  /*  _WIN32*/


#endif  /*  _IGN_WIN32_SHARED_HPP */