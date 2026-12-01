// Windissect recovered ABI metadata. DO NOT EDIT.
// Portable across C++17, C++20, C++23, and C++26 draft modes.
#pragma once
#include <cstddef>
#include <cstdint>

namespace windissect_abi {
struct TypeLayout { const char* name; std::uint64_t size; const char* kind; };
struct FieldLayout { const char* owner; const char* name; std::uint32_t type_index; std::uint64_t offset; bool is_static; };
struct FieldObservation { const char* owner; const char* suggested_name; std::uint64_t offset; std::uint32_t width; const char* access; std::uint32_t evidence_rva; const char* evidence_symbol; const char* confidence; };
struct BaseLayout { const char* derived; const char* base; std::int64_t offset; bool is_virtual; const char* evidence; const char* confidence; };
struct VTableLayout { const char* name; std::uint32_t rva; std::uint32_t slots; const char* evidence; const char* confidence; };
struct VTableSlotLayout { std::uint32_t table_rva; std::uint32_t slot; std::uint32_t target_rva; const char* target_id; const char* target_name; bool ambiguous; std::int32_t this_adjustment; };

inline constexpr TypeLayout types[] = {
    {".?AVDNameStatusNode@@", 0ULL, "class"},
    {".?AV__non_rtti_object@@", 0ULL, "class"},
    {".?AVbad_cast@@", 0ULL, "class"},
    {".?AVbad_exception@std@@", 0ULL, "class"},
    {".?AVbad_typeid@@", 0ULL, "class"},
    {".?AVcharNode@@", 0ULL, "class"},
    {".?AVexception@@", 0ULL, "class"},
    {".?AVpDNameNode@@", 0ULL, "class"},
    {".?AVpcharNode@@", 0ULL, "class"},
    {".?AVtype_info@@", 0ULL, "class"},
    {"__ExceptionPtr", 160ULL, "allocation-size-evidence"},
    {"std::_Ref_count<class __ExceptionPtr>", 24ULL, "allocation-size-evidence"},
    {nullptr, 0, nullptr},
};
inline constexpr std::size_t type_count = (sizeof(types) / sizeof(types[0])) - 1;
inline constexpr FieldLayout fields[] = {
    {nullptr, nullptr, 0, 0, false},
};
inline constexpr std::size_t field_count = (sizeof(fields) / sizeof(fields[0])) - 1;
inline constexpr FieldObservation field_observations[] = {
    {nullptr, nullptr, 0, 0, nullptr, 0, nullptr, nullptr},
};
inline constexpr std::size_t field_observation_count = (sizeof(field_observations) / sizeof(field_observations[0])) - 1;
inline constexpr BaseLayout bases[] = {
    {".?AVDNameStatusNode@@", ".?AVDNameStatusNode@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVDNameStatusNode@@", ".?AVDNameNode@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AV__non_rtti_object@@", ".?AV__non_rtti_object@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AV__non_rtti_object@@", ".?AVbad_typeid@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AV__non_rtti_object@@", ".?AVexception@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVbad_cast@@", ".?AVbad_cast@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVbad_cast@@", ".?AVexception@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVbad_exception@std@@", ".?AVbad_exception@std@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVbad_exception@std@@", ".?AVexception@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVbad_typeid@@", ".?AVbad_typeid@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVbad_typeid@@", ".?AVexception@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVcharNode@@", ".?AVcharNode@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVcharNode@@", ".?AVDNameNode@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVexception@@", ".?AVexception@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVpDNameNode@@", ".?AVpDNameNode@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVpDNameNode@@", ".?AVDNameNode@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVpcharNode@@", ".?AVpcharNode@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVpcharNode@@", ".?AVDNameNode@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVtype_info@@", ".?AVtype_info@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {nullptr, nullptr, -1, false, nullptr, nullptr},
};
inline constexpr std::size_t base_count = (sizeof(bases) / sizeof(bases[0])) - 1;
inline constexpr VTableLayout vtables[] = {
    {"const exception::`vftable'", 0x7F008U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const bad_cast::`vftable'", 0x7F020U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const bad_typeid::`vftable'", 0x7F038U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const __non_rtti_object::`vftable'", 0x7F050U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::bad_exception::`vftable'", 0x7F068U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const charNode::`vftable'", 0x7F390U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const pcharNode::`vftable'", 0x7F3B0U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const pDNameNode::`vftable'", 0x7F3D0U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const DNameStatusNode::`vftable'", 0x7F3F0U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const type_info::`vftable'", 0x7F410U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::bad_alloc::`vftable'", 0x7F418U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::_Ref_count_base::`vftable'", 0x7F428U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::_Ref_count<class __ExceptionPtr>::`vftable'", 0x7F448U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::_Ref_count_del_alloc<class __ExceptionPtr, void (__cdecl *)(class __ExceptionPtr *), class _DebugMallocator<int> >::`vftable'", 0x7F468U, 4U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0x7F008U, 0U, 0xB0C0U, "??_Eexception@@UEAAPEAXI@Z", "public: virtual void * __cdecl exception::`vector deleting destructor'(unsigned int)", false, 0},
    {0x7F008U, 1U, 0xB180U, "?what@exception@@UEBAPEBDXZ", "public: virtual char const * __cdecl exception::what(void) const", false, 0},
    {0x7F020U, 0U, 0xB030U, "??_Ebad_cast@@UEAAPEAXI@Z", "public: virtual void * __cdecl bad_cast::`vector deleting destructor'(unsigned int)", false, 0},
    {0x7F020U, 1U, 0xB180U, "?what@exception@@UEBAPEBDXZ", "public: virtual char const * __cdecl exception::what(void) const", false, 0},
    {0x7F038U, 0U, 0xAFA0U, "??_Ebad_typeid@@UEAAPEAXI@Z", "public: virtual void * __cdecl bad_typeid::`vector deleting destructor'(unsigned int)", false, 0},
    {0x7F038U, 1U, 0xB180U, "?what@exception@@UEBAPEBDXZ", "public: virtual char const * __cdecl exception::what(void) const", false, 0},
    {0x7F050U, 0U, 0xAFA0U, "??_E__non_rtti_object@@UEAAPEAXI@Z", "public: virtual void * __cdecl __non_rtti_object::`vector deleting destructor'(unsigned int)", false, 0},
    {0x7F050U, 1U, 0xB180U, "?what@exception@@UEBAPEBDXZ", "public: virtual char const * __cdecl exception::what(void) const", false, 0},
    {0x7F068U, 0U, 0xB7C0U, nullptr, nullptr, true, 0},
    {0x7F068U, 1U, 0xB180U, "?what@exception@@UEBAPEBDXZ", "public: virtual char const * __cdecl exception::what(void) const", false, 0},
    {0x7F068U, 2U, 0xC1E0U, "?_Doraise@bad_exception@std@@MEBAXXZ", "protected: virtual void __cdecl std::bad_exception::_Doraise(void) const", false, 0},
    {0x7F390U, 0U, 0x15280U, "?length@charNode@@UEBAHXZ", "public: virtual int __cdecl charNode::length(void) const", false, 0},
    {0x7F390U, 1U, 0x126F0U, "?getLastChar@charNode@@UEBADXZ", "public: virtual char __cdecl charNode::getLastChar(void) const", false, 0},
    {0x7F390U, 2U, 0x13D90U, "?getString@charNode@@UEBAPEADPEADH@Z", "public: virtual char * __cdecl charNode::getString(char *, int) const", false, 0},
    {0x7F3B0U, 0U, 0x152B0U, "?length@pcharNode@@UEBAHXZ", "public: virtual int __cdecl pcharNode::length(void) const", false, 0},
    {0x7F3B0U, 1U, 0x12720U, "?getLastChar@pcharNode@@UEBADXZ", "public: virtual char __cdecl pcharNode::getLastChar(void) const", false, 0},
    {0x7F3B0U, 2U, 0x13DE0U, "?getString@pcharNode@@UEBAPEADPEADH@Z", "public: virtual char * __cdecl pcharNode::getString(char *, int) const", false, 0},
    {0x7F3D0U, 0U, 0x15290U, "?length@pDNameNode@@UEBAHXZ", "public: virtual int __cdecl pDNameNode::length(void) const", false, 0},
    {0x7F3D0U, 1U, 0x12700U, "?getLastChar@pDNameNode@@UEBADXZ", "public: virtual char __cdecl pDNameNode::getLastChar(void) const", false, 0},
    {0x7F3D0U, 2U, 0x13DB0U, "?getString@pDNameNode@@UEBAPEADPEADH@Z", "public: virtual char * __cdecl pDNameNode::getString(char *, int) const", false, 0},
    {0x7F3F0U, 0U, 0x15270U, "?length@DNameStatusNode@@UEBAHXZ", "public: virtual int __cdecl DNameStatusNode::length(void) const", false, 0},
    {0x7F3F0U, 1U, 0x126D0U, "?getLastChar@DNameStatusNode@@UEBADXZ", "public: virtual char __cdecl DNameStatusNode::getLastChar(void) const", false, 0},
    {0x7F3F0U, 2U, 0x13D40U, "?getString@DNameStatusNode@@UEBAPEADPEADH@Z", "public: virtual char * __cdecl DNameStatusNode::getString(char *, int) const", false, 0},
    {0x7F410U, 0U, 0x17760U, "??_Etype_info@@UEAAPEAXI@Z", "public: virtual void * __cdecl type_info::`vector deleting destructor'(unsigned int)", false, 0},
    {0x7F418U, 0U, 0x181C0U, nullptr, nullptr, true, 0},
    {0x7F418U, 1U, 0xB180U, "?what@exception@@UEBAPEBDXZ", "public: virtual char const * __cdecl exception::what(void) const", false, 0},
    {0x7F428U, 0U, 0x30050U, nullptr, nullptr, true, 0},
    {0x7F428U, 1U, 0x30050U, nullptr, nullptr, true, 0},
    {0x7F428U, 2U, 0x180D0U, nullptr, nullptr, true, 0},
    {0x7F428U, 3U, 0x7DC0U, "?_Get_deleter@_Ref_count_base@std@@UEBAPEAXAEBVtype_info@@@Z", "public: virtual void * __cdecl std::_Ref_count_base::_Get_deleter(class type_info const &) const", false, 0},
    {0x7F448U, 0U, 0x18730U, "?_Destroy@?$_Ref_count@V__ExceptionPtr@@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count<class __ExceptionPtr>::_Destroy(void)", false, 0},
    {0x7F448U, 1U, 0x186D0U, "?_Delete_this@?$_Ref_count@V__ExceptionPtr@@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count<class __ExceptionPtr>::_Delete_this(void)", false, 0},
    {0x7F448U, 2U, 0x180D0U, nullptr, nullptr, true, 0},
    {0x7F448U, 3U, 0x7DC0U, nullptr, nullptr, true, 0},
    {0x7F468U, 0U, 0x18760U, "?_Destroy@?$_Ref_count_del_alloc@V__ExceptionPtr@@P6AXPEAV1@@ZV?$_DebugMallocator@H@@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_del_alloc<class __ExceptionPtr, void (__cdecl *)(class __ExceptionPtr *), class _DebugMallocator<int> >::_Destroy(void)", false, 0},
    {0x7F468U, 1U, 0x18700U, "?_Delete_this@?$_Ref_count_del_alloc@V__ExceptionPtr@@P6AXPEAV1@@ZV?$_DebugMallocator@H@@@std@@EEAAXXZ", "private: virtual void __cdecl std::_Ref_count_del_alloc<class __ExceptionPtr, void (__cdecl *)(class __ExceptionPtr *), class _DebugMallocator<int> >::_Delete_this(void)", false, 0},
    {0x7F468U, 2U, 0x180D0U, nullptr, nullptr, true, 0},
    {0x7F468U, 3U, 0x18780U, "?_Get_deleter@?$_Ref_count_del_alloc@V__ExceptionPtr@@P6AXPEAV1@@ZV?$_DebugMallocator@H@@@std@@UEBAPEAXAEBVtype_info@@@Z", "public: virtual void * __cdecl std::_Ref_count_del_alloc<class __ExceptionPtr, void (__cdecl *)(class __ExceptionPtr *), class _DebugMallocator<int> >::_Get_deleter(class type_info const &) const", false, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
