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
    {"const type_info::`vftable'", 0x7F410U, 15U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0x7F008U, 0U, 0xB2F0U, nullptr, nullptr, true, 0},
    {0x7F008U, 1U, 0xB3B0U, "?what@exception@@UEBAPEBDXZ", "public: virtual char const * __cdecl exception::what(void) const", false, 0},
    {0x7F020U, 0U, 0xB260U, nullptr, nullptr, true, 0},
    {0x7F020U, 1U, 0xB3B0U, nullptr, nullptr, true, 0},
    {0x7F038U, 0U, 0xB1D0U, nullptr, nullptr, true, 0},
    {0x7F038U, 1U, 0xB3B0U, nullptr, nullptr, true, 0},
    {0x7F050U, 0U, 0xB1D0U, nullptr, nullptr, true, 0},
    {0x7F050U, 1U, 0xB3B0U, nullptr, nullptr, true, 0},
    {0x7F068U, 0U, 0xB9E0U, nullptr, nullptr, true, 0},
    {0x7F068U, 1U, 0xB3B0U, nullptr, nullptr, true, 0},
    {0x7F068U, 2U, 0xC420U, nullptr, nullptr, true, 0},
    {0x7F390U, 0U, 0x15530U, nullptr, nullptr, true, 0},
    {0x7F390U, 1U, 0x12980U, nullptr, nullptr, true, 0},
    {0x7F390U, 2U, 0x14010U, nullptr, nullptr, true, 0},
    {0x7F3B0U, 0U, 0x15560U, nullptr, nullptr, true, 0},
    {0x7F3B0U, 1U, 0x129B0U, nullptr, nullptr, true, 0},
    {0x7F3B0U, 2U, 0x14060U, nullptr, nullptr, true, 0},
    {0x7F3D0U, 0U, 0x15540U, nullptr, nullptr, true, 0},
    {0x7F3D0U, 1U, 0x12990U, nullptr, nullptr, true, 0},
    {0x7F3D0U, 2U, 0x14030U, nullptr, nullptr, true, 0},
    {0x7F3F0U, 0U, 0x15520U, nullptr, nullptr, true, 0},
    {0x7F3F0U, 1U, 0x12960U, nullptr, nullptr, true, 0},
    {0x7F3F0U, 2U, 0x13FC0U, nullptr, nullptr, true, 0},
    {0x7F410U, 0U, 0x17A40U, nullptr, nullptr, true, 0},
    {0x7F410U, 1U, 0x184D0U, nullptr, nullptr, true, 0},
    {0x7F410U, 2U, 0xB3B0U, nullptr, nullptr, true, 0},
    {0x7F410U, 3U, 0x30340U, nullptr, nullptr, true, 0},
    {0x7F410U, 4U, 0x30340U, nullptr, nullptr, true, 0},
    {0x7F410U, 5U, 0x183E0U, nullptr, nullptr, true, 0},
    {0x7F410U, 6U, 0x7FC0U, nullptr, nullptr, true, 0},
    {0x7F410U, 7U, 0x18A40U, nullptr, nullptr, true, 0},
    {0x7F410U, 8U, 0x189E0U, nullptr, nullptr, true, 0},
    {0x7F410U, 9U, 0x183E0U, nullptr, nullptr, true, 0},
    {0x7F410U, 10U, 0x7FC0U, nullptr, nullptr, true, 0},
    {0x7F410U, 11U, 0x18A70U, nullptr, nullptr, true, 0},
    {0x7F410U, 12U, 0x18A10U, nullptr, nullptr, true, 0},
    {0x7F410U, 13U, 0x183E0U, nullptr, nullptr, true, 0},
    {0x7F410U, 14U, 0x18A90U, nullptr, nullptr, true, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
