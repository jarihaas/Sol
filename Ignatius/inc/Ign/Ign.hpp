#ifndef     _IGN_HPP
#define     _IGN_HPP

#include    "Ign_Shared.hpp"
#include    "RT/Engine.hpp"

#ifdef      _WIN32
#include    "Win32/Ign_Win32.hpp"
#else 
#define     IGN_API
#endif  /*  _WIN32 */

#endif  /*  _IGN_HPP */