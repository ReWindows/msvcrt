#pragma once
#include "../windissect_forwards.h"

// Reconstructed from msvcrt.dll by Windissect. 4 member(s).
class pcharNode {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?getLastChar@pcharNode@@UEBADXZ
    virtual char getLastChar() const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?getString@pcharNode@@UEBAPEADPEADH@Z
    virtual char * getString(char *, int) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?length@pcharNode@@UEBAHXZ
    virtual int length() const;
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0pcharNode@@QEAA@PEBDH@Z
    pcharNode(char const *, int);
};
