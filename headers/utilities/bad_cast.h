#pragma once
#include "../windissect_forwards.h"

// Reconstructed from msvcrt.dll by Windissect. 10 member(s).
class bad_cast {
public:
    // Category: Ctor | Source: PE Export
    // Symbol: ??0bad_cast@@QAE@ABQBD@Z
    bad_cast(char const * const &);
    // Category: Ctor | Source: PE Export
    // Symbol: ??0bad_cast@@QEAA@AEBV0@@Z
    bad_cast(bad_cast const &);
    // Category: Ctor | Source: PE Export
    // Symbol: ??0bad_cast@@QEAA@PEBD@Z
    bad_cast(char const *);
    // Category: Dtor | Source: PE Export
    // Symbol: ??1bad_cast@@UEAA@XZ
    virtual ~bad_cast();
protected:
    // Category: Method | Source: PE Export
    // Symbol: ?_Doraise@bad_cast@@MEBAXXZ
    virtual void _Doraise() const;
private:
    // Category: Ctor | Source: PE Export
    // Symbol: ??0bad_cast@@AAE@PBQBD@Z
    bad_cast(char const * const *);
};
