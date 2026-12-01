// Windissect exact-build RVA call helpers. DO NOT EDIT.
// Configure set_resolver() with a loader that validates the expected build.
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstdlib>

#if defined(_M_IX86) || defined(__i386__)
#error "Windissect typed direct calls currently require the Windows x64 ABI"
#endif

namespace windissect_calls {
using ResolveRva = const void* (*)(std::uint32_t);
#if defined(_WIN32)
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(const wchar_t*);
[[nodiscard]] inline const void* default_resolver(std::uint32_t rva) {
static constexpr wchar_t module_name[11] = {0x006D, 0x0073, 0x0076, 0x0063, 0x0072, 0x0074, 0x002E, 0x0064, 0x006C, 0x006C, 0x0000};
const auto base = static_cast<const std::uint8_t*>(GetModuleHandleW(module_name));
if (base == nullptr) return nullptr;
const auto pe = *reinterpret_cast<const std::uint32_t*>(base + 0x3c);
const auto live_timestamp = *reinterpret_cast<const std::uint32_t*>(base + pe + 8);
const auto image_size = *reinterpret_cast<const std::uint32_t*>(base + pe + 80);
if (live_timestamp != 3614706061U || rva >= image_size) return nullptr;
return base + rva;
}
inline ResolveRva resolver = nullptr; // Explicit identity/lifetime-validating resolver required.
#else
inline ResolveRva resolver = nullptr;
#endif
inline void set_resolver(ResolveRva value) noexcept { resolver = value; }
[[nodiscard]] inline const void* require(std::uint32_t rva) {
if (resolver == nullptr) std::abort();
const void* address = resolver(rva);
if (address == nullptr) std::abort();
return address;
}
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "c260977820a4f8915304005e309ea1851864359f0849dfa354c63fae31661e1a"; }

// RVA 0xABA0; ??4__non_rtti_object@@QEAAAEAV0@AEBV0@@Z; PE export.
[[nodiscard]] inline void* non_rtti_object_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABA0U)));
    return target(self, p0);
}

// RVA 0xABC0; ??4bad_cast@@QEAAAEAV0@AEBV0@@Z; PE export.
[[nodiscard]] inline void* bad_cast_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABC0U)));
    return target(self, p0);
}

// RVA 0xABE0; ??4bad_typeid@@QEAAAEAV0@AEBV0@@Z; PE export.
[[nodiscard]] inline void* bad_typeid_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABE0U)));
    return target(self, p0);
}

// RVA 0xAC00; ??4exception@@QEAAAEAV0@AEBV0@@Z; PE export.
[[nodiscard]] inline void* exception_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC00U)));
    return target(self, p0);
}

// RVA 0xAE30; ??_Fbad_cast@@QEAAXXZ; PE export.
inline void bad_cast__default_constructor_closure(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE30U)));
    target(self);
}

// RVA 0xAE50; ??_Fbad_typeid@@QEAAXXZ; PE export.
inline void bad_typeid__default_constructor_closure(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE50U)));
    target(self);
}

// RVA 0xAE70; ?what@exception@@UEBAPEBDXZ; PE export.
[[nodiscard]] inline const void* exception_what(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE70U)));
    return target(self);
}

// RVA 0xAF14; ?_CallMemberFunction0@@YAXQEAX0@Z; PDB internal.
inline void global__CallMemberFunction0(const void* p0, const void* p1) {
    using Fn = void (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF14U)));
    target(p0, p1);
}

// RVA 0xAF20; ?__uncaught_exception@@YA_NXZ; PE export.
[[nodiscard]] inline bool global___uncaught_exception() {
    using Fn = bool (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF20U)));
    return target();
}

// RVA 0xAF40; ?_is_exception_typeof@@YAHAEBVtype_info@@PEAU_EXCEPTION_POINTERS@@@Z; PE export.
[[nodiscard]] inline std::int32_t global__is_exception_typeof(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF40U)));
    return target(p0, p1);
}

// RVA 0xB0F0; ?_inconsistency@@YAXXZ; PE export.
inline void global__inconsistency() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0F0U)));
    target();
}

// RVA 0xB130; ?terminate@@YAXXZ; PE export.
inline void global_terminate() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB130U)));
    target();
}

// RVA 0xB170; ?unexpected@@YAXXZ; PE export.
inline void global_unexpected() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB170U)));
    target();
}

// RVA 0xB2D0; ?name@type_info@@QEBAPEBDXZ; PE export.
[[nodiscard]] inline const void* type_info_name(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2D0U)));
    return target(self);
}

// RVA 0xBEBC; ?_CallMemberFunction1@@YAXQEAX00@Z; PDB internal.
inline void global__CallMemberFunction1(const void* p0, const void* p1, const void* p2) {
    using Fn = void (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEBCU)));
    target(p0, p1, p2);
}

// RVA 0xBECC; ?_CallMemberFunction2@@YAXQEAX00H@Z; PDB internal.
inline void global__CallMemberFunction2(const void* p0, const void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(const void*, const void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBECCU)));
    target(p0, p1, p2, p3);
}

// RVA 0xC9F4; ??$_CallSETranslator@V__FrameHandler4@@@@YAHPEAUEHExceptionRecord@@PEA_KPEAU_CONTEXT@@PEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@K1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__CallSETranslator_class___FrameHandler4(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC9F4U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xCB8C; ?ExecutionInCatch@__FrameHandler4@@SA_NPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@@Z; PDB internal.
[[nodiscard]] inline bool FrameHandler4_ExecutionInCatch(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCB8CU)));
    return target(p0, p1);
}

// RVA 0xCB98; ?FrameUnwindToEmptyState@__FrameHandler4@@SAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@@Z; PDB internal.
inline void FrameHandler4_FrameUnwindToEmptyState(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCB98U)));
    target(p0, p1, p2);
}

// RVA 0xCBD0; ?GetEstablisherFrame@__FrameHandler4@@SAPEA_KPEA_KPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@0@Z; PDB internal.
[[nodiscard]] inline void* FrameHandler4_GetEstablisherFrame(void* p0, void* p1, void* p2, void* p3) {
    using Fn = void* (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCBD0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xCD68; ?UnwindNestedFrames@__FrameHandler4@@SAXPEA_KPEAUEHExceptionRecord@@PEAU_CONTEXT@@0PEAXPEAUFuncInfo4@FH4@@HHPEAUHandlerType4@5@PEAU_xDISPATCHER_CONTEXT@@E@Z; PDB internal.
inline void FrameHandler4_UnwindNestedFrames(void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, std::int32_t p6, std::int32_t p7, void* p8, void* p9, std::uint8_t p10) {
    using Fn = void (*)(void*, void*, void*, void*, void*, void*, std::int32_t, std::int32_t, void*, void*, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD68U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xCE90; ?_ExecutionInCatch@@YAHPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ExecutionInCatch(void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE90U)));
    return target(p0, p1);
}

// RVA 0xCF18; ?_GetEstablisherFrame@@YAPEA_KPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@0@Z; PDB internal.
[[nodiscard]] inline void* global__GetEstablisherFrame(void* p0, void* p1, const void* p2, void* p3) {
    using Fn = void* (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCF18U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xCFF0; ?_GetRangeOfTrysToCheck@@YAPEBU_s_TryBlockMapEntry@@PEA_KPEBU_s_FuncInfo@@HHPEAI2PEAU_xDISPATCHER_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline const void* global__GetRangeOfTrysToCheck(void* p0, const void* p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5, void* p6) {
    using Fn = const void* (*)(void*, const void*, std::int32_t, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCFF0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xD11C; ?__FrameUnwindToEmptyState@@YAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z; PDB internal.
inline void global___FrameUnwindToEmptyState(void* p0, void* p1, const void* p2) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD11CU)));
    target(p0, p1, p2);
}

// RVA 0xE4F0; ??4DName@@QEAAAEAV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline void* DName_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE4F0U)));
    return target(self, p0);
}

// RVA 0xE574; ??4DName@@QEAAAEAV0@D@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_2(void* self, std::int8_t p0) {
    using Fn = void* (*)(void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE574U)));
    return target(self, p0);
}

// RVA 0xE5A8; ??4DName@@QEAAAEAV0@PEBD@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_3(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE5A8U)));
    return target(self, p0);
}

// RVA 0xE690; ??BUnDecorator@@QEAAPEADXZ; PDB internal.
[[nodiscard]] inline void* UnDecorator_operator_char(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE690U)));
    return target(self);
}

// RVA 0xEBF4; ??YDName@@QEAAAEAV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_4(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEBF4U)));
    return target(self, p0);
}

// RVA 0xEC84; ??YDName@@QEAAAEAV0@D@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_5(void* self, std::int8_t p0) {
    using Fn = void* (*)(void*, std::int8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEC84U)));
    return target(self, p0);
}

// RVA 0xED1C; ??YDName@@QEAAAEAV0@PEBD@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_6(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xED1CU)));
    return target(self, p0);
}

// RVA 0xEE8C; ??YDNameNode@@QEAAAEAV0@PEAV0@@Z; PDB internal.
[[nodiscard]] inline void* DNameNode_operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEE8CU)));
    return target(self, p0);
}

// RVA 0xEEC0; ??YReplicator@@QEAAAEAV0@AEBVDName@@@Z; PDB internal.
[[nodiscard]] inline void* Replicator_operator(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEEC0U)));
    return target(self, p0);
}

// RVA 0xEFCC; ??_5DName@@QEAAAEAV0@AEBV0@@Z; PDB internal.
[[nodiscard]] inline void* DName_operator_7(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEFCCU)));
    return target(self, p0);
}

// RVA 0xEFFC; ?clone@DNameNode@@QEAAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* DNameNode_clone(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEFFCU)));
    return target(self);
}

// RVA 0xFD08; ?doPchar@DName@@AEAAXPEBDH@Z; PDB internal.
inline void DName_doPchar(void* self, const void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFD08U)));
    target(self, p0, p1);
}

// RVA 0x11F3C; ?getLastChar@DName@@QEBADXZ; PDB internal.
[[nodiscard]] inline std::int8_t DName_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11F3CU)));
    return target(self);
}

// RVA 0x11FD0; ?getLastChar@DNameStatusNode@@UEBADXZ; PDB internal.
[[nodiscard]] inline std::int8_t DNameStatusNode_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11FD0U)));
    return target(self);
}

// RVA 0x11FF0; ?getLastChar@charNode@@UEBADXZ; PDB internal.
[[nodiscard]] inline std::int8_t charNode_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11FF0U)));
    return target(self);
}

// RVA 0x12000; ?getLastChar@pDNameNode@@UEBADXZ; PDB internal.
[[nodiscard]] inline std::int8_t pDNameNode_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12000U)));
    return target(self);
}

// RVA 0x12030; ?getLastChar@pcharNode@@UEBADXZ; PDB internal.
[[nodiscard]] inline std::int8_t pcharNode_getLastChar(const void* self) {
    using Fn = std::int8_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12030U)));
    return target(self);
}

// RVA 0x12100; ?getNumberOfDimensions@UnDecorator@@CAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t UnDecorator_getNumberOfDimensions() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12100U)));
    return target();
}

// RVA 0x1346C; ?getString@DName@@QEBAPEADPEADH@Z; PDB internal.
[[nodiscard]] inline void* DName_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1346CU)));
    return target(self, p0, p1);
}

// RVA 0x13570; ?getString@DNameStatusNode@@UEBAPEADPEADH@Z; PDB internal.
[[nodiscard]] inline void* DNameStatusNode_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13570U)));
    return target(self, p0, p1);
}

// RVA 0x135C0; ?getString@charNode@@UEBAPEADPEADH@Z; PDB internal.
[[nodiscard]] inline void* charNode_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x135C0U)));
    return target(self, p0, p1);
}

// RVA 0x135E0; ?getString@pDNameNode@@UEBAPEADPEADH@Z; PDB internal.
[[nodiscard]] inline void* pDNameNode_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x135E0U)));
    return target(self, p0, p1);
}

// RVA 0x13610; ?getString@pcharNode@@UEBAPEADPEADH@Z; PDB internal.
[[nodiscard]] inline void* pcharNode_getString(const void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13610U)));
    return target(self, p0, p1);
}

// RVA 0x14044; ?getTypeEncoding@UnDecorator@@CAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t UnDecorator_getTypeEncoding() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14044U)));
    return target();
}

// RVA 0x14A3C; ?length@DName@@QEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t DName_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14A3CU)));
    return target(self);
}

// RVA 0x14AA0; ?length@DNameStatusNode@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t DNameStatusNode_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14AA0U)));
    return target(self);
}

// RVA 0x14AB0; ?length@charNode@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t charNode_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14AB0U)));
    return target(self);
}

// RVA 0x14AC0; ?length@pDNameNode@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t pDNameNode_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14AC0U)));
    return target(self);
}

// RVA 0x14AF0; ?length@pcharNode@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t pcharNode_length(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14AF0U)));
    return target(self);
}

// RVA 0x14E38; ?_ValidateExecute@@YAHP6A_JXZ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ValidateExecute(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E38U)));
    return target(p0);
}

// RVA 0x14E48; ?_ValidateRead@@YAHPEBXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ValidateRead(const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E48U)));
    return target(p0, p1);
}

// RVA 0x14E58; ?_ValidateWrite@@YAHPEAXI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__ValidateWrite(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E58U)));
    return target(p0, p1);
}

// RVA 0x14E68; ?__GetCurrentState@@YAHPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global___GetCurrentState(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E68U)));
    return target(p0, p1, p2);
}

// RVA 0x14E98; ?__GetUnwindTryBlock@@YAHPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global___GetUnwindTryBlock(void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E98U)));
    return target(p0, p1, p2);
}

// RVA 0x14EC8; ?__SetState@@YAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@H@Z; PDB internal.
inline void global___SetState(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14EC8U)));
    target(p0, p1, p2, p3);
}

// RVA 0x14EDC; ?__SetUnwindTryBlock@@YAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@H@Z; PDB internal.
inline void global___SetUnwindTryBlock(void* p0, void* p1, const void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14EDCU)));
    target(p0, p1, p2, p3);
}

// RVA 0x14F20; ?__StateFromControlPc@@YAHPEBU_s_FuncInfo@@PEAU_xDISPATCHER_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global___StateFromControlPc(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F20U)));
    return target(p0, p1);
}

// RVA 0x15C80; ??$TypeMatchHelper@V__FrameHandler4@@@@YAHPEAUHandlerType4@FH4@@PEBU_s_CatchableType@@PEBU_s_ThrowInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_TypeMatchHelper_class___FrameHandler4(void* p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C80U)));
    return target(p0, p1, p2);
}

// RVA 0x161D0; ?CxxCallCatchBlock@__FrameHandler4@@SAPEAXPEAU_EXCEPTION_RECORD@@@Z; PDB internal.
[[nodiscard]] inline void* FrameHandler4_CxxCallCatchBlock(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x161D0U)));
    return target(p0);
}

// RVA 0x164CC; ?DecompHandler@HandlerMap4@FH4@@AEAAXXZ; PDB internal.
inline void HandlerMap4_DecompHandler(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x164CCU)));
    target(self);
}

// RVA 0x16734; ?FrameUnwindToState@__FrameHandler4@@SAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@H@Z; PDB internal.
inline void FrameHandler4_FrameUnwindToState(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16734U)));
    target(p0, p1, p2, p3);
}

// RVA 0x16A98; ?GetHandlerSearchState@__FrameHandler4@@SAHPEA_KPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FrameHandler4_GetHandlerSearchState(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A98U)));
    return target(p0, p1, p2);
}

// RVA 0x16B18; ?ReadEntry@UWMap4@FH4@@AEAAXPEAPEAE@Z; PDB internal.
inline void UWMap4_ReadEntry(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16B18U)));
    target(self, p0);
}

// RVA 0x16BBC; ?getStartStop@UWMap4@FH4@@QEAAXHHAEAViterator@12@0@Z; PDB internal.
inline void UWMap4_getStartStop(void* self, std::int32_t p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16BBCU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x16C90; ?getStateFromIterators@UWMap4@FH4@@SAHAEBViterator@12@H0H0@Z; PDB internal.
[[nodiscard]] inline std::int32_t UWMap4_getStateFromIterators(const void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16C90U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x16D64; ?StateFromControlPc@__FrameHandler4@@SAHPEAUFuncInfo4@FH4@@PEAU_xDISPATCHER_CONTEXT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t FrameHandler4_StateFromControlPc(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16D64U)));
    return target(p0, p1);
}

// RVA 0x16E90; ??8type_info@@QEBAHAEBV0@@Z; PE export.
[[nodiscard]] inline std::int32_t type_info_operator(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16E90U)));
    return target(self, p0);
}

// RVA 0x16EC0; ??9type_info@@QEBAHAEBV0@@Z; PE export.
[[nodiscard]] inline std::int32_t type_info_operator_2(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16EC0U)));
    return target(self, p0);
}

// RVA 0x16F70; ?_Doraise@bad_cast@@MEBAXXZ; PE export.
inline void bad_cast__Doraise(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16F70U)));
    target(self);
}

// RVA 0x16FA0; ?_Doraise@bad_typeid@@MEBAXXZ; PE export.
inline void bad_typeid__Doraise(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16FA0U)));
    target(self);
}

// RVA 0x16FD0; ?before@type_info@@QEBAHAEBV1@@Z; PE export.
[[nodiscard]] inline std::int32_t type_info_before(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16FD0U)));
    return target(self, p0);
}

// RVA 0x17000; ?name@type_info@@QEBAPEBDPEAU__type_info_node@@@Z; PE export.
[[nodiscard]] inline const void* type_info_name_2(const void* self, void* p0) {
    using Fn = const void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17000U)));
    return target(self, p0);
}

// RVA 0x17010; ?raw_name@type_info@@QEBAPEBDXZ; PE export.
[[nodiscard]] inline const void* type_info_raw_name(const void* self) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17010U)));
    return target(self);
}

// RVA 0x17020; ?__ExceptionPtrCreate@@YAXPEAX@Z; PE export.
inline void global___ExceptionPtrCreate(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17020U)));
    target(p0);
}

// RVA 0x17040; ?__ExceptionPtrDestroy@@YAXPEAX@Z; PE export.
inline void global___ExceptionPtrDestroy(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17040U)));
    target(p0);
}

// RVA 0x17060; ?__ExceptionPtrCopy@@YAXPEAXPEBX@Z; PE export.
inline void global___ExceptionPtrCopy(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17060U)));
    target(p0, p1);
}

// RVA 0x170A0; ?__ExceptionPtrAssign@@YAXPEAXPEBX@Z; PE export.
inline void global___ExceptionPtrAssign(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x170A0U)));
    target(p0, p1);
}

// RVA 0x170B0; ?__ExceptionPtrCompare@@YA_NPEBX0@Z; PE export.
[[nodiscard]] inline bool global___ExceptionPtrCompare(const void* p0, const void* p1) {
    using Fn = bool (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x170B0U)));
    return target(p0, p1);
}

// RVA 0x170D0; ?__ExceptionPtrToBool@@YA_NPEBX@Z; PE export.
[[nodiscard]] inline bool global___ExceptionPtrToBool(const void* p0) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x170D0U)));
    return target(p0);
}

// RVA 0x170E0; ?__ExceptionPtrSwap@@YAXPEAX0@Z; PE export.
inline void global___ExceptionPtrSwap(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x170E0U)));
    target(p0, p1);
}

// RVA 0x17110; ?__ExceptionPtrCurrentException@@YAXPEAX@Z; PE export.
inline void global___ExceptionPtrCurrentException(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17110U)));
    target(p0);
}

// RVA 0x17160; ?__ExceptionPtrRethrow@@YAXPEBX@Z; PE export.
inline void global___ExceptionPtrRethrow(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17160U)));
    target(p0);
}

// RVA 0x17170; ?__ExceptionPtrCopyException@@YAXPEAXPEBX1@Z; PE export.
inline void global___ExceptionPtrCopyException(void* p0, const void* p1, const void* p2) {
    using Fn = void (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17170U)));
    target(p0, p1, p2);
}

// RVA 0x17C10; ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z; PDB internal.
inline void global__DeleteExceptionPtr(const void* p0) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C10U)));
    target(p0);
}

// RVA 0x17E84; ?_RethrowException@__ExceptionPtr@@QEBAXXZ; PDB internal.
inline void ExceptionPtr__RethrowException(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E84U)));
    target(self);
}

// RVA 0x1BFD0; ??3@YAXPEAX@Z; PE export.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BFD0U)));
    target(p0);
}

// RVA 0x1BFF0; ??_V@YAXPEAX@Z; PE export.
inline void global_operator_delete_2(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BFF0U)));
    target(p0);
}

// RVA 0x1C0E0; ?_query_new_mode@@YAHXZ; PE export.
[[nodiscard]] inline std::int32_t global__query_new_mode() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C0E0U)));
    return target();
}

// RVA 0x1C0F0; ?_set_new_mode@@YAHH@Z; PE export.
[[nodiscard]] inline std::int32_t global__set_new_mode(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C0F0U)));
    return target(p0);
}

} // namespace windissect_calls
