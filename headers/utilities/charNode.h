#pragma once
#include "../windissect_forwards.h"

// Reconstructed from msvcrt.dll by Windissect. 3 member(s).
class charNode {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?getLastChar@charNode@@UEBADXZ
    virtual char getLastChar() const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?getString@charNode@@UEBAPEADPEADH@Z
    virtual char * getString(char *, int) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?length@charNode@@UEBAHXZ
    virtual int length() const;
};
