#pragma once
#include "../windissect_forwards.h"

// Reconstructed from msvcrt.dll by Windissect. 37 member(s).
class UnDecorator {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0UnDecorator@@QEAA@PEADPEBDHP6APEADJ@ZK@Z
    UnDecorator(char *, char const *, int, char * ( *)(long), unsigned long);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?composeDeclaration@UnDecorator@@CA?AVDName@@AEBV2@@Z
    static DName composeDeclaration(DName const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getArgumentList@UnDecorator@@CA?AVDName@@XZ
    static DName getArgumentList();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getArgumentTypes@UnDecorator@@CA?AVDName@@XZ
    static DName getArgumentTypes();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getArrayType@UnDecorator@@CA?AVDName@@AEBV2@@Z
    static DName getArrayType(DName const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getBasedType@UnDecorator@@CA?AVDName@@XZ
    static DName getBasedType();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getBasicDataType@UnDecorator@@CA?AVDName@@AEBV2@@Z
    static DName getBasicDataType(DName const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getCallingConvention@UnDecorator@@CA?AVDName@@XZ
    static DName getCallingConvention();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getDataIndirectType@UnDecorator@@CA?AVDName@@AEBV2@D0H@Z
    static DName getDataIndirectType(DName const &, char, DName const &, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getDataType@UnDecorator@@CA?AVDName@@PEAV2@@Z
    static DName getDataType(DName *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getDecoratedName@UnDecorator@@CA?AVDName@@XZ
    static DName getDecoratedName();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getDimension@UnDecorator@@CA?AVDName@@_N@Z
    static DName getDimension(bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getECSUDataType@UnDecorator@@CA?AVDName@@XZ
    static DName getECSUDataType();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getEnumType@UnDecorator@@CA?AVDName@@XZ
    static DName getEnumType();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getExtendedDataIndirectType@UnDecorator@@CA?AVDName@@AEADAEA_NH@Z
    static DName getExtendedDataIndirectType(char &, bool &, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getExternalDataType@UnDecorator@@CA?AVDName@@AEBV2@@Z
    static DName getExternalDataType(DName const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getFunctionIndirectType@UnDecorator@@CA?AVDName@@AEBV2@@Z
    static DName getFunctionIndirectType(DName const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getNumberOfDimensions@UnDecorator@@CAHXZ
    static int getNumberOfDimensions();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getOperatorName@UnDecorator@@CA?AVDName@@_NPEA_N@Z
    static DName getOperatorName(bool, bool *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getPrimaryDataType@UnDecorator@@CA?AVDName@@AEBV2@@Z
    static DName getPrimaryDataType(DName const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getPtrRefDataType@UnDecorator@@CA?AVDName@@AEBV2@H@Z
    static DName getPtrRefDataType(DName const &, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getPtrRefType@UnDecorator@@CA?AVDName@@AEBV2@0D@Z
    static DName getPtrRefType(DName const &, DName const &, char);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getReturnType@UnDecorator@@CA?AVDName@@PEAV2@@Z
    static DName getReturnType(DName *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getScope@UnDecorator@@CA?AVDName@@XZ
    static DName getScope();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getScopedName@UnDecorator@@CA?AVDName@@XZ
    static DName getScopedName();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getSignedDimension@UnDecorator@@CA?AVDName@@XZ
    static DName getSignedDimension();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getStringEncoding@UnDecorator@@CA?AVDName@@PEADH@Z
    static DName getStringEncoding(char *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getSymbolName@UnDecorator@@CA?AVDName@@XZ
    static DName getSymbolName();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getTemplateArgumentList@UnDecorator@@CA?AVDName@@XZ
    static DName getTemplateArgumentList();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getTemplateConstant@UnDecorator@@CA?AVDName@@XZ
    static DName getTemplateConstant();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getTemplateName@UnDecorator@@CA?AVDName@@_N@Z
    static DName getTemplateName(bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getThrowTypes@UnDecorator@@CA?AVDName@@XZ
    static DName getThrowTypes();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getTypeEncoding@UnDecorator@@CAHXZ
    static int getTypeEncoding();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getVdispMapType@UnDecorator@@CA?AVDName@@AEBV2@@Z
    static DName getVdispMapType(DName const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getVfTableType@UnDecorator@@CA?AVDName@@AEBV2@@Z
    static DName getVfTableType(DName const &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getZName@UnDecorator@@CA?AVDName@@_N@Z
    static DName getZName(bool);
};
