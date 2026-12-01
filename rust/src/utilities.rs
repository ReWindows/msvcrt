//! FFI bindings for `utilities`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "msvcrt", kind = "raw-dylib"))]
unsafe extern "C" {
    /// Ctor | PE Export | ABI __cdecl | ??0__non_rtti_object@@QEAA@AEBV0@@Z
    #[link_name = "??0__non_rtti_object@@QEAA@AEBV0@@Z"]
    pub fn non_rtti_object_non_rtti_object(p0: *mut ::core::ffi::c_void) -> ();

    /// Ctor | PE Export | ABI __cdecl | ??0__non_rtti_object@@QEAA@PEBD@Z
    #[link_name = "??0__non_rtti_object@@QEAA@PEBD@Z"]
    pub fn non_rtti_object_non_rtti_object_2(p0: *mut ::core::ffi::c_void) -> ();

    /// Ctor | PE Export | ABI __cdecl | ??0bad_cast@@AEAA@PEBQEBD@Z
    #[link_name = "??0bad_cast@@AEAA@PEBQEBD@Z"]
    pub fn bad_cast_bad_cast(p0: *mut ::core::ffi::c_void) -> ();

    /// Ctor | PE Export | ABI __cdecl | ??0bad_cast@@QEAA@AEBV0@@Z
    #[link_name = "??0bad_cast@@QEAA@AEBV0@@Z"]
    pub fn bad_cast_bad_cast_2(p0: *mut ::core::ffi::c_void) -> ();

    /// Ctor | PE Export | ABI __cdecl | ??0bad_cast@@QEAA@PEBD@Z
    #[link_name = "??0bad_cast@@QEAA@PEBD@Z"]
    pub fn bad_cast_bad_cast_3(p0: *mut ::core::ffi::c_void) -> ();

    /// Ctor | PE Export | ABI __cdecl | ??0bad_typeid@@QEAA@AEBV0@@Z
    #[link_name = "??0bad_typeid@@QEAA@AEBV0@@Z"]
    pub fn bad_typeid_bad_typeid(p0: *mut ::core::ffi::c_void) -> ();

    /// Ctor | PE Export | ABI __cdecl | ??0bad_typeid@@QEAA@PEBD@Z
    #[link_name = "??0bad_typeid@@QEAA@PEBD@Z"]
    pub fn bad_typeid_bad_typeid_2(p0: *mut ::core::ffi::c_void) -> ();

    /// Ctor | PE Export | ABI __cdecl | ??0exception@@QEAA@AEBQEBD@Z
    #[link_name = "??0exception@@QEAA@AEBQEBD@Z"]
    pub fn exception_exception(p0: *mut ::core::ffi::c_void) -> ();

    /// Ctor | PE Export | ABI __cdecl | ??0exception@@QEAA@AEBQEBDH@Z
    #[link_name = "??0exception@@QEAA@AEBQEBDH@Z"]
    pub fn exception_exception_2(p0: *mut ::core::ffi::c_void, p1: i32) -> ();

    /// Ctor | PE Export | ABI __cdecl | ??0exception@@QEAA@AEBV0@@Z
    #[link_name = "??0exception@@QEAA@AEBV0@@Z"]
    pub fn exception_exception_3(p0: *mut ::core::ffi::c_void) -> ();

    /// Ctor | PE Export | ABI __cdecl | ??0exception@@QEAA@XZ
    #[link_name = "??0exception@@QEAA@XZ"]
    pub fn exception_exception_4() -> ();

    /// Dtor | PE Export | ABI __cdecl | ??1__non_rtti_object@@UEAA@XZ
    #[link_name = "??1__non_rtti_object@@UEAA@XZ"]
    pub fn non_rtti_object_non_rtti_object_3(this: *mut non_rtti_object) -> ();

    /// Dtor | PE Export | ABI __cdecl | ??1bad_typeid@@UEAA@XZ
    #[link_name = "??1bad_typeid@@UEAA@XZ"]
    pub fn bad_typeid_bad_typeid_3(this: *mut bad_typeid) -> ();

    /// Dtor | PE Export | ABI __cdecl | ??1bad_cast@@UEAA@XZ
    #[link_name = "??1bad_cast@@UEAA@XZ"]
    pub fn bad_cast_bad_cast_4(this: *mut bad_cast) -> ();

    /// Dtor | PE Export | ABI __cdecl | ??1exception@@UEAA@XZ
    #[link_name = "??1exception@@UEAA@XZ"]
    pub fn exception_exception_5(this: *mut exception) -> ();

    /// Operator | PE Export | ABI __cdecl | ??4__non_rtti_object@@QEAAAEAV0@AEBV0@@Z
    #[link_name = "??4__non_rtti_object@@QEAAAEAV0@AEBV0@@Z"]
    pub fn non_rtti_object_operator(this: *mut non_rtti_object, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void;

    /// Operator | PE Export | ABI __cdecl | ??4bad_cast@@QEAAAEAV0@AEBV0@@Z
    #[link_name = "??4bad_cast@@QEAAAEAV0@AEBV0@@Z"]
    pub fn bad_cast_operator(this: *mut bad_cast, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void;

    /// Operator | PE Export | ABI __cdecl | ??4bad_typeid@@QEAAAEAV0@AEBV0@@Z
    #[link_name = "??4bad_typeid@@QEAAAEAV0@AEBV0@@Z"]
    pub fn bad_typeid_operator(this: *mut bad_typeid, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void;

    /// Operator | PE Export | ABI __cdecl | ??4exception@@QEAAAEAV0@AEBV0@@Z
    #[link_name = "??4exception@@QEAAAEAV0@AEBV0@@Z"]
    pub fn exception_operator(this: *mut exception, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void;

    /// Method | PE Export | ABI __cdecl | ??_Fbad_cast@@QEAAXXZ
    #[link_name = "??_Fbad_cast@@QEAAXXZ"]
    pub fn bad_cast_default_constructor_closure(this: *mut bad_cast) -> ();

    /// Method | PE Export | ABI __cdecl | ??_Fbad_typeid@@QEAAXXZ
    #[link_name = "??_Fbad_typeid@@QEAAXXZ"]
    pub fn bad_typeid_default_constructor_closure(this: *mut bad_typeid) -> ();

    /// Method | PE Export | ABI __cdecl | ?what@exception@@UEBAPEBDXZ
    #[link_name = "?what@exception@@UEBAPEBDXZ"]
    pub fn exception_what(this: *const exception) -> *mut ::core::ffi::c_void;

    /// CFunc | PE Export | ABI __cdecl | ?__uncaught_exception@@YA_NXZ
    #[link_name = "?__uncaught_exception@@YA_NXZ"]
    pub fn uncaught_exception() -> bool;

    /// CFunc | PE Export | ABI __cdecl | ?_is_exception_typeof@@YAHAEBVtype_info@@PEAU_EXCEPTION_POINTERS@@@Z
    #[link_name = "?_is_exception_typeof@@YAHAEBVtype_info@@PEAU_EXCEPTION_POINTERS@@@Z"]
    pub fn is_exception_typeof(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?_inconsistency@@YAXXZ
    #[link_name = "?_inconsistency@@YAXXZ"]
    pub fn inconsistency() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?terminate@@YAXXZ
    #[link_name = "?terminate@@YAXXZ"]
    pub fn terminate() -> ();

    /// CFunc | PE Export | ABI __cdecl | ?unexpected@@YAXXZ
    #[link_name = "?unexpected@@YAXXZ"]
    pub fn unexpected() -> ();

    /// Method | PE Export | ABI __cdecl | ?name@type_info@@QEBAPEBDXZ
    #[link_name = "?name@type_info@@QEBAPEBDXZ"]
    pub fn type_info_name(this: *const type_info) -> *mut ::core::ffi::c_void;

    /// Dtor | PE Export | ABI __cdecl | ??1type_info@@UEAA@XZ
    #[link_name = "??1type_info@@UEAA@XZ"]
    pub fn type_info_type_info(this: *mut type_info) -> ();

    /// Operator | PE Export | ABI __cdecl | ??8type_info@@QEBAHAEBV0@@Z
    #[link_name = "??8type_info@@QEBAHAEBV0@@Z"]
    pub fn type_info_operator(this: *const type_info, p0: *mut ::core::ffi::c_void) -> i32;

    /// Operator | PE Export | ABI __cdecl | ??9type_info@@QEBAHAEBV0@@Z
    #[link_name = "??9type_info@@QEBAHAEBV0@@Z"]
    pub fn type_info_operator_2(this: *const type_info, p0: *mut ::core::ffi::c_void) -> i32;

    /// Method | PE Export | ABI __cdecl | ?_Doraise@bad_cast@@MEBAXXZ
    #[link_name = "?_Doraise@bad_cast@@MEBAXXZ"]
    pub fn bad_cast_Doraise(this: *const bad_cast) -> ();

    /// Method | PE Export | ABI __cdecl | ?_Doraise@bad_typeid@@MEBAXXZ
    #[link_name = "?_Doraise@bad_typeid@@MEBAXXZ"]
    pub fn bad_typeid_Doraise(this: *const bad_typeid) -> ();

    /// Method | PE Export | ABI __cdecl | ?before@type_info@@QEBAHAEBV1@@Z
    #[link_name = "?before@type_info@@QEBAHAEBV1@@Z"]
    pub fn type_info_before(this: *const type_info, p0: *mut ::core::ffi::c_void) -> i32;

    /// Method | PE Export | ABI __cdecl | ?name@type_info@@QEBAPEBDPEAU__type_info_node@@@Z
    #[link_name = "?name@type_info@@QEBAPEBDPEAU__type_info_node@@@Z"]
    pub fn type_info_name_2(this: *const type_info, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void;

    /// Method | PE Export | ABI __cdecl | ?raw_name@type_info@@QEBAPEBDXZ
    #[link_name = "?raw_name@type_info@@QEBAPEBDXZ"]
    pub fn type_info_raw_name(this: *const type_info) -> *mut ::core::ffi::c_void;

    /// CFunc | PE Export | ABI __cdecl | ?__ExceptionPtrCreate@@YAXPEAX@Z
    #[link_name = "?__ExceptionPtrCreate@@YAXPEAX@Z"]
    pub fn ExceptionPtrCreate(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?__ExceptionPtrDestroy@@YAXPEAX@Z
    #[link_name = "?__ExceptionPtrDestroy@@YAXPEAX@Z"]
    pub fn ExceptionPtrDestroy(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?__ExceptionPtrCopy@@YAXPEAXPEBX@Z
    #[link_name = "?__ExceptionPtrCopy@@YAXPEAXPEBX@Z"]
    pub fn ExceptionPtrCopy(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?__ExceptionPtrAssign@@YAXPEAXPEBX@Z
    #[link_name = "?__ExceptionPtrAssign@@YAXPEAXPEBX@Z"]
    pub fn ExceptionPtrAssign(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?__ExceptionPtrCompare@@YA_NPEBX0@Z
    #[link_name = "?__ExceptionPtrCompare@@YA_NPEBX0@Z"]
    pub fn ExceptionPtrCompare(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool;

    /// CFunc | PE Export | ABI __cdecl | ?__ExceptionPtrToBool@@YA_NPEBX@Z
    #[link_name = "?__ExceptionPtrToBool@@YA_NPEBX@Z"]
    pub fn ExceptionPtrToBool(p0: *mut ::core::ffi::c_void) -> bool;

    /// CFunc | PE Export | ABI __cdecl | ?__ExceptionPtrSwap@@YAXPEAX0@Z
    #[link_name = "?__ExceptionPtrSwap@@YAXPEAX0@Z"]
    pub fn ExceptionPtrSwap(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?__ExceptionPtrCurrentException@@YAXPEAX@Z
    #[link_name = "?__ExceptionPtrCurrentException@@YAXPEAX@Z"]
    pub fn ExceptionPtrCurrentException(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?__ExceptionPtrRethrow@@YAXPEBX@Z
    #[link_name = "?__ExceptionPtrRethrow@@YAXPEBX@Z"]
    pub fn ExceptionPtrRethrow(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?__ExceptionPtrCopyException@@YAXPEAXPEBX1@Z
    #[link_name = "?__ExceptionPtrCopyException@@YAXPEAXPEBX1@Z"]
    pub fn ExceptionPtrCopyException(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> ();

    /// Operator | PE Export | ABI __cdecl | ??3@YAXPEAX@Z
    #[link_name = "??3@YAXPEAX@Z"]
    pub fn operator_delete(p0: *mut ::core::ffi::c_void) -> ();

    /// Operator | PE Export | ABI __cdecl | ??_V@YAXPEAX@Z
    #[link_name = "??_V@YAXPEAX@Z"]
    pub fn operator_delete_2(p0: *mut ::core::ffi::c_void) -> ();

    /// CFunc | PE Export | ABI __cdecl | ?_query_new_mode@@YAHXZ
    #[link_name = "?_query_new_mode@@YAHXZ"]
    pub fn query_new_mode() -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?_set_new_mode@@YAHH@Z
    #[link_name = "?_set_new_mode@@YAHH@Z"]
    pub fn set_new_mode(p0: i32) -> i32;

}

/// Ctor | PDB Internal | ABI __cdecl | ??0_LocaleUpdate@@QEAA@PEAUlocaleinfo_struct@@@Z
pub unsafe fn LocaleUpdate_LocaleUpdate(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1038);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_E__non_rtti_object@@UEAAPEAXI@Z
pub unsafe fn non_rtti_object_vector_deleting_destructor(this: *mut non_rtti_object, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xac90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut non_rtti_object, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_Ebad_typeid@@UEAAPEAXI@Z
pub unsafe fn bad_typeid_vector_deleting_destructor(this: *mut bad_typeid, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xac90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut bad_typeid, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_Ebad_cast@@UEAAPEAXI@Z
pub unsafe fn bad_cast_vector_deleting_destructor(this: *mut bad_cast, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xad20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut bad_cast, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_Eexception@@UEAAPEAXI@Z
pub unsafe fn exception_vector_deleting_destructor(this: *mut exception, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xadb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut exception, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_CallMemberFunction0@@YAXQEAX0@Z
pub unsafe fn CallMemberFunction0(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xaf14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_CallMemberFunction1@@YAXQEAX00@Z
pub unsafe fn CallMemberFunction1(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xbebc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_CallMemberFunction2@@YAXQEAX00H@Z
pub unsafe fn CallMemberFunction2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> () {
    let address = crate::resolve(0xbecc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$_CallSETranslator@V__FrameHandler4@@@@YAHPEAUEHExceptionRecord@@PEA_KPEAU_CONTEXT@@PEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@K1@Z
pub unsafe fn CallSETranslator_class___FrameHandler4(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: u32, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xc9f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// Method | PDB Internal | ABI __cdecl | ?ExecutionInCatch@__FrameHandler4@@SA_NPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@@Z
pub unsafe fn FrameHandler4_ExecutionInCatch(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0xcb8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?FrameUnwindToEmptyState@__FrameHandler4@@SAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@@Z
pub unsafe fn FrameHandler4_FrameUnwindToEmptyState(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xcb98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetEstablisherFrame@__FrameHandler4@@SAPEA_KPEA_KPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@0@Z
pub unsafe fn FrameHandler4_GetEstablisherFrame(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xcbd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?UnwindNestedFrames@__FrameHandler4@@SAXPEA_KPEAUEHExceptionRecord@@PEAU_CONTEXT@@0PEAXPEAUFuncInfo4@FH4@@HHPEAUHandlerType4@5@PEAU_xDISPATCHER_CONTEXT@@E@Z
pub unsafe fn FrameHandler4_UnwindNestedFrames(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: i32, p7: i32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: u8) -> () {
    let address = crate::resolve(0xcd68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u8) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ExecutionInCatch@@YAHPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z
pub unsafe fn ExecutionInCatch(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xce90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_GetEstablisherFrame@@YAPEA_KPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@0@Z
pub unsafe fn GetEstablisherFrame(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xcf18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_GetRangeOfTrysToCheck@@YAPEBU_s_TryBlockMapEntry@@PEA_KPEBU_s_FuncInfo@@HHPEAI2PEAU_xDISPATCHER_CONTEXT@@@Z
pub unsafe fn GetRangeOfTrysToCheck(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xcff0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?__FrameUnwindToEmptyState@@YAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z
pub unsafe fn FrameUnwindToEmptyState(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xd11c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0DName@@QEAA@AEAPEBDD@Z
pub unsafe fn DName_DName(p0: *mut ::core::ffi::c_void, p1: i8) -> () {
    let address = crate::resolve(0xdf34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i8) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0DName@@QEAA@D@Z
pub unsafe fn DName_DName_2(p0: i8) -> () {
    let address = crate::resolve(0xe02c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i8) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0DName@@QEAA@PEAV0@@Z
pub unsafe fn DName_DName_3(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xe068);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0DName@@QEAA@PEBD@Z
pub unsafe fn DName_DName_4(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xe108);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0UnDecorator@@QEAA@PEADPEBDHP6APEADJ@ZK@Z
pub unsafe fn UnDecorator_UnDecorator(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void, p4: u32) -> () {
    let address = crate::resolve(0xe330);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0pDNameNode@@QEAA@PEAVDName@@@Z
pub unsafe fn pDNameNode_pDNameNode(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xe410);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0pcharNode@@QEAA@PEBDH@Z
pub unsafe fn pcharNode_pcharNode(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0xe44c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Operator | PDB Internal | ABI __cdecl | ??4DName@@QEAAAEAV0@AEBV0@@Z
pub unsafe fn DName_operator(this: *mut DName, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xe4f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut DName, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??4DName@@QEAAAEAV0@D@Z
pub unsafe fn DName_operator_2(this: *mut DName, p0: i8) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xe574);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut DName, i8) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??4DName@@QEAAAEAV0@PEBD@Z
pub unsafe fn DName_operator_3(this: *mut DName, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xe5a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut DName, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??BUnDecorator@@QEAAPEADXZ
pub unsafe fn UnDecorator_operator_char(this: *mut UnDecorator) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xe690);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut UnDecorator) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Operator | PDB Internal | ABI __cdecl | ??YDName@@QEAAAEAV0@AEBV0@@Z
pub unsafe fn DName_operator_4(this: *mut DName, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xebf4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut DName, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??YDName@@QEAAAEAV0@D@Z
pub unsafe fn DName_operator_5(this: *mut DName, p0: i8) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xec84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut DName, i8) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??YDName@@QEAAAEAV0@PEBD@Z
pub unsafe fn DName_operator_6(this: *mut DName, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xed1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut DName, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??YDNameNode@@QEAAAEAV0@PEAV0@@Z
pub unsafe fn DNameNode_operator(this: *mut DNameNode, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xee8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut DNameNode, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??YReplicator@@QEAAAEAV0@AEBVDName@@@Z
pub unsafe fn Replicator_operator(this: *mut Replicator, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xeec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Replicator, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??_5DName@@QEAAAEAV0@AEBV0@@Z
pub unsafe fn DName_operator_7(this: *mut DName, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xefcc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut DName, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?clone@DNameNode@@QEAAPEAV1@XZ
pub unsafe fn DNameNode_clone(this: *mut DNameNode) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xeffc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut DNameNode) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?doPchar@DName@@AEAAXPEBDH@Z
pub unsafe fn DName_doPchar(this: *mut DName, p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0xfd08);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut DName, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?getLastChar@DName@@QEBADXZ
pub unsafe fn DName_getLastChar(this: *const DName) -> i8 {
    let address = crate::resolve(0x11f3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const DName) -> i8 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?getLastChar@DNameStatusNode@@UEBADXZ
pub unsafe fn DNameStatusNode_getLastChar(this: *const DNameStatusNode) -> i8 {
    let address = crate::resolve(0x11fd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const DNameStatusNode) -> i8 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?getLastChar@charNode@@UEBADXZ
pub unsafe fn charNode_getLastChar(this: *const charNode) -> i8 {
    let address = crate::resolve(0x11ff0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const charNode) -> i8 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?getLastChar@pDNameNode@@UEBADXZ
pub unsafe fn pDNameNode_getLastChar(this: *const pDNameNode) -> i8 {
    let address = crate::resolve(0x12000);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const pDNameNode) -> i8 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?getLastChar@pcharNode@@UEBADXZ
pub unsafe fn pcharNode_getLastChar(this: *const pcharNode) -> i8 {
    let address = crate::resolve(0x12030);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const pcharNode) -> i8 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?getNumberOfDimensions@UnDecorator@@CAHXZ
pub unsafe fn UnDecorator_getNumberOfDimensions() -> i32 {
    let address = crate::resolve(0x12100);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?getString@DName@@QEBAPEADPEADH@Z
pub unsafe fn DName_getString(this: *const DName, p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1346c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const DName, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?getString@DNameStatusNode@@UEBAPEADPEADH@Z
pub unsafe fn DNameStatusNode_getString(this: *const DNameStatusNode, p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x13570);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const DNameStatusNode, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?getString@charNode@@UEBAPEADPEADH@Z
pub unsafe fn charNode_getString(this: *const charNode, p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x135c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const charNode, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?getString@pDNameNode@@UEBAPEADPEADH@Z
pub unsafe fn pDNameNode_getString(this: *const pDNameNode, p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x135e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const pDNameNode, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?getString@pcharNode@@UEBAPEADPEADH@Z
pub unsafe fn pcharNode_getString(this: *const pcharNode, p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x13610);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const pcharNode, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?getTypeEncoding@UnDecorator@@CAHXZ
pub unsafe fn UnDecorator_getTypeEncoding() -> i32 {
    let address = crate::resolve(0x14044);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?length@DName@@QEBAHXZ
pub unsafe fn DName_length(this: *const DName) -> i32 {
    let address = crate::resolve(0x14a3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const DName) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?length@DNameStatusNode@@UEBAHXZ
pub unsafe fn DNameStatusNode_length(this: *const DNameStatusNode) -> i32 {
    let address = crate::resolve(0x14aa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const DNameStatusNode) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?length@charNode@@UEBAHXZ
pub unsafe fn charNode_length(this: *const charNode) -> i32 {
    let address = crate::resolve(0x14ab0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const charNode) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?length@pDNameNode@@UEBAHXZ
pub unsafe fn pDNameNode_length(this: *const pDNameNode) -> i32 {
    let address = crate::resolve(0x14ac0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const pDNameNode) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?length@pcharNode@@UEBAHXZ
pub unsafe fn pcharNode_length(this: *const pcharNode) -> i32 {
    let address = crate::resolve(0x14af0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const pcharNode) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ValidateExecute@@YAHP6A_JXZ@Z
pub unsafe fn ValidateExecute(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14e38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ValidateRead@@YAHPEBXI@Z
pub unsafe fn ValidateRead(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x14e48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_ValidateWrite@@YAHPEAXI@Z
pub unsafe fn ValidateWrite(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x14e58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?__GetCurrentState@@YAHPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z
pub unsafe fn GetCurrentState(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14e68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?__GetUnwindTryBlock@@YAHPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@@Z
pub unsafe fn GetUnwindTryBlock(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14e98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?__SetState@@YAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@H@Z
pub unsafe fn SetState(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> () {
    let address = crate::resolve(0x14ec8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?__SetUnwindTryBlock@@YAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEBU_s_FuncInfo@@H@Z
pub unsafe fn SetUnwindTryBlock(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> () {
    let address = crate::resolve(0x14edc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?__StateFromControlPc@@YAHPEBU_s_FuncInfo@@PEAU_xDISPATCHER_CONTEXT@@@Z
pub unsafe fn StateFromControlPc(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14f20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$TypeMatchHelper@V__FrameHandler4@@@@YAHPEAUHandlerType4@FH4@@PEBU_s_CatchableType@@PEBU_s_ThrowInfo@@@Z
pub unsafe fn TypeMatchHelper_class___FrameHandler4(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x15c80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?CxxCallCatchBlock@__FrameHandler4@@SAPEAXPEAU_EXCEPTION_RECORD@@@Z
pub unsafe fn FrameHandler4_CxxCallCatchBlock(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x161d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DecompHandler@HandlerMap4@FH4@@AEAAXXZ
pub unsafe fn FH4_HandlerMap4_DecompHandler(this: *mut FH4_HandlerMap4) -> () {
    let address = crate::resolve(0x164cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FH4_HandlerMap4) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?FrameUnwindToState@__FrameHandler4@@SAXPEA_KPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@H@Z
pub unsafe fn FrameHandler4_FrameUnwindToState(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> () {
    let address = crate::resolve(0x16734);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHandlerSearchState@__FrameHandler4@@SAHPEA_KPEAU_xDISPATCHER_CONTEXT@@PEAUFuncInfo4@FH4@@@Z
pub unsafe fn FrameHandler4_GetHandlerSearchState(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x16a98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ReadEntry@UWMap4@FH4@@AEAAXPEAPEAE@Z
pub unsafe fn FH4_UWMap4_ReadEntry(this: *mut FH4_UWMap4, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16b18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FH4_UWMap4, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?getStartStop@UWMap4@FH4@@QEAAXHHAEAViterator@12@0@Z
pub unsafe fn FH4_UWMap4_getStartStop(this: *mut FH4_UWMap4, p0: i32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x16bbc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FH4_UWMap4, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?getStateFromIterators@UWMap4@FH4@@SAHAEBViterator@12@H0H0@Z
pub unsafe fn FH4_UWMap4_getStateFromIterators(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x16c90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?StateFromControlPc@__FrameHandler4@@SAHPEAUFuncInfo4@FH4@@PEAU_xDISPATCHER_CONTEXT@@@Z
pub unsafe fn FrameHandler4_StateFromControlPc(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x16d64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_Etype_info@@UEAAPEAXI@Z
pub unsafe fn type_info_vector_deleting_destructor(this: *mut type_info, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x16ef0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut type_info, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0__ExceptionPtr@@AEAA@PEBUEHExceptionRecord@@_N@Z
pub unsafe fn ExceptionPtr_ExceptionPtr(p0: *mut ::core::ffi::c_void, p1: bool) -> () {
    let address = crate::resolve(0x172ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, bool) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$_DebugMallocator@H@@QEAA@XZ
pub unsafe fn DebugMallocator_int_DebugMallocator_int(this: *mut DebugMallocator_int) -> () {
    let address = crate::resolve(0x174e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut DebugMallocator_int) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1__ExceptionPtr@@QEAA@XZ
pub unsafe fn ExceptionPtr_ExceptionPtr_2(this: *mut ExceptionPtr) -> () {
    let address = crate::resolve(0x17510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ExceptionPtr) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_G__ExceptionPtr@@QEAAPEAXI@Z
pub unsafe fn ExceptionPtr_scalar_deleting_destructor(this: *mut ExceptionPtr, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1768c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ExceptionPtr, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z
pub unsafe fn DeleteExceptionPtr(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x17c10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?_RethrowException@__ExceptionPtr@@QEBAXXZ
pub unsafe fn ExceptionPtr_RethrowException(this: *const ExceptionPtr) -> () {
    let address = crate::resolve(0x17e84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const ExceptionPtr) -> () = ::core::mem::transmute(address);
    f(this)
}

