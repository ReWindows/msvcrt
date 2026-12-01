#pragma once
#include "../windissect_forwards.h"

// Reconstructed from msvcrt.dll by Windissect. 3 member(s).
class DNameStatusNode {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?getLastChar@DNameStatusNode@@UEBADXZ
    virtual char getLastChar() const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?getString@DNameStatusNode@@UEBAPEADPEADH@Z
    virtual char * getString(char *, int) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?length@DNameStatusNode@@UEBAHXZ
    virtual int length() const;
};
