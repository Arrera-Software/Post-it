#include "cdetectionos.h"

CDetectionOS::CDetectionOS()
    : osLinux(false)
    , osWin(false)
    , osApple(false)
{
#if defined(Q_OS_WIN)
    osWin = true;
#elif defined(Q_OS_LINUX)
    osLinux = true;
#elif defined(Q_OS_MACOS)
    osApple = true;
#endif
}

bool CDetectionOS::getosLinux() const
{
    return osLinux;
}

bool CDetectionOS::getosWin() const
{
    return osWin;
}

bool CDetectionOS::getosApple() const
{
    return osApple;
}
