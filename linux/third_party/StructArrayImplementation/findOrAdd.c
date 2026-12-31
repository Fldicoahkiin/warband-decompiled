// StructArrayImplementation::_findOrAdd(_hkDataObject_MemberHandle const*)  Linux 0x13562f0

/* StructArrayImplementation::_findOrAdd(_hkDataObject_MemberHandle const*) */

int __thiscall
StructArrayImplementation::_findOrAdd
          (StructArrayImplementation *this,_hkDataObject_MemberHandle *param_1)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  
  if (*(int *)(this + 0x18) < 1) {
LAB_01356320:
    iVar1 = (**(code **)(*(long *)this + 0x30))(this);
    uVar2 = _addMember(this,(MemberInfo *)param_1,iVar1);
    return uVar2;
  }
  plVar3 = *(long **)(this + 0x10);
  iVar1 = 0;
  if (*plVar3 != *(long *)param_1) {
    do {
      iVar1 = iVar1 + 1;
      if (iVar1 == *(int *)(this + 0x18)) goto LAB_01356320;
      plVar3 = plVar3 + 2;
    } while (*plVar3 != *(long *)param_1);
    if (iVar1 == -1) goto LAB_01356320;
  }
  return iVar1;
}

