#pragma once
#include "../windissect_forwards.h"

// Reconstructed from msvcrt.dll by Windissect. 7 member(s).
class exception {
public:
    // Category: Ctor | Source: PE Export
    // Symbol: ??0exception@@QEAA@AEBQEBD@Z
    exception(char const * const &);
    // Category: Ctor | Source: PE Export
    // Symbol: ??0exception@@QEAA@AEBQEBDH@Z
    exception(char const * const &, int);
    // Category: Ctor | Source: PE Export
    // Symbol: ??0exception@@QEAA@AEBV0@@Z
    exception(exception const &);
    // Category: Ctor | Source: PE Export
    // Symbol: ??0exception@@QEAA@XZ
    exception();
    // Category: Method | Source: PE Export
    // Symbol: ?what@exception@@UEBAPEBDXZ
    virtual char const * what() const;
    // Category: Dtor | Source: PE Export
    // Symbol: ??1exception@@UEAA@XZ
    virtual ~exception();
};
