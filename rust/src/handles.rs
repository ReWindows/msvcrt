//! Opaque handles for recovered C++ classes.
#![allow(non_camel_case_types)]

#[repr(C)]
pub struct bad_cast { _opaque: [u8; 0] }

#[repr(C)]
pub struct bad_typeid { _opaque: [u8; 0] }

#[repr(C)]
pub struct exception { _opaque: [u8; 0] }

#[repr(C)]
pub struct non_rtti_object { _opaque: [u8; 0] }

#[repr(C)]
pub struct type_info { _opaque: [u8; 0] }

