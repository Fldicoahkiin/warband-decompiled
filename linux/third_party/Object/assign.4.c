// StructArrayImplementation::Object::assign(_hkDataObject_MemberHandle const*, signed char)  Linux 0x1356440

/* StructArrayImplementation::Object::assign(_hkDataObject_MemberHandle const*, signed char) */

void __thiscall
StructArrayImplementation::Object::assign
          (Object *this,_hkDataObject_MemberHandle *param_1,char param_3)

{
  long *plVar1;
  int iVar2;
  
  iVar2 = _findOrAdd(*(StructArrayImplementation **)(this + 0x10),param_1);
  plVar1 = *(long **)((long)iVar2 * 0x10 + *(long *)(*(long *)(this + 0x10) + 0x10) + 8);
                    /* WARNING: Could not recover jumptable at 0x0135647d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x98))(plVar1,*(undefined4 *)(this + 0x18),(int)param_3);
  return;
}

