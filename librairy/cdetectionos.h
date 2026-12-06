#ifndef CDETECTIONOS_H
#define CDETECTIONOS_H

#include <QtGlobal>

class CDetectionOS
{
private:
    bool osLinux;
    bool osWin;
    bool osApple;

public:
    CDetectionOS();
    bool getosLinux() const;
    bool getosWin() const;
    bool getosApple() const;
};

#endif // CDETECTIONOS_H
