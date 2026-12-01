#pragma once
#include "../windissect_forwards.h"

// Reconstructed from msvcrt.dll by Windissect. 25 member(s).
class DName {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0DName@@QEAA@AEAPEBDD@Z
    DName(char const * &, char);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0DName@@QEAA@D@Z
    DName(char);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0DName@@QEAA@PEAV0@@Z
    DName(DName *);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0DName@@QEAA@PEBD@Z
    DName(char const *);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0DName@@QEAA@W4DNameStatus@@@Z
    DName(int);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0DName@@QEAA@_J@Z
    DName(int64_t);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0DName@@QEAA@_K@Z
    DName(uint64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getLastChar@DName@@QEBADXZ
    char getLastChar() const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?getString@DName@@QEBAPEADPEADH@Z
    char * getString(char *, int) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?length@DName@@QEBAHXZ
    int length() const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?status@DName@@QEBA?AW4DNameStatus@@XZ
    int status() const;
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?doPchar@DName@@AEAAXPEBDH@Z
    void doPchar(char const *, int);
};
