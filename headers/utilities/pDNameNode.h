#pragma once
#include "../windissect_forwards.h"

// Reconstructed from msvcrt.dll by Windissect. 4 member(s).
class pDNameNode {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?getLastChar@pDNameNode@@UEBADXZ
    virtual char getLastChar() const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?getString@pDNameNode@@UEBAPEADPEADH@Z
    virtual char * getString(char *, int) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?length@pDNameNode@@UEBAHXZ
    virtual int length() const;
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0pDNameNode@@QEAA@PEAVDName@@@Z
    pDNameNode(DName *);
};
