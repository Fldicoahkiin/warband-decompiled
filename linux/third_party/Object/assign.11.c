// StructArrayImplementation::Object::assign(_hkDataObject_MemberHandle const*, hkDataObject_Value const&)  Linux 0x1356660

/* StructArrayImplementation::Object::assign(_hkDataObject_MemberHandle const*, hkDataObject_Value
   const&) */

void __thiscall
StructArrayImplementation::Object::assign
          (Object *this,_hkDataObject_MemberHandle *param_1,hkDataObject_Value *param_2)

{
  int iVar1;
  
  iVar1 = _findOrAdd(*(StructArrayImplementation **)(this + 0x10),param_1);
  hkDataArrayImpl::set
            (*(hkDataArrayImpl **)
              ((long)iVar1 * 0x10 + *(long *)(*(long *)(this + 0x10) + 0x10) + 8),
             *(int *)(this + 0x18),param_2);
  return;
}

