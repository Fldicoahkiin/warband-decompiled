// hkDataWorldDict::newArray(hkDataObject&, _hkDataObject_MemberHandle const*, hkDataClass_MemberInfo const&) const  Linux 0x134f230

/* hkDataWorldDict::newArray(hkDataObject&, _hkDataObject_MemberHandle const*,
   hkDataClass_MemberInfo const&) const */

long * __thiscall
hkDataWorldDict::newArray
          (hkDataWorldDict *this,hkDataObject *param_1,_hkDataObject_MemberHandle *param_2,
          hkDataClass_MemberInfo *param_3)

{
  int *piVar1;
  Type *this_00;
  long *plVar2;
  undefined4 uVar3;
  long *plVar4;
  
  this_00 = *(Type **)(param_3 + 0x10);
  if (*(int *)this_00 == 9) {
    uVar3 = hkTypeManager::Type::getTupleSize(this_00);
    plVar4 = (long *)FUN_0134ed60(this,*(undefined8 *)(this_00 + 8),uVar3);
    plVar2 = *(long **)param_1;
  }
  else {
    plVar4 = (long *)FUN_0134ed60(this,*(undefined8 *)(this_00 + 8),0);
    plVar2 = *(long **)param_1;
  }
  if (plVar4 == (long *)0x0) {
    (**(code **)(*plVar2 + 0x98))(plVar2,param_2,0);
  }
  else {
    *(int *)((long)plVar4 + 0xc) = *(int *)((long)plVar4 + 0xc) + 1;
    *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) + 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
    (**(code **)(*plVar2 + 0x98))(plVar2,param_2,plVar4);
    piVar1 = (int *)((long)plVar4 + 0xc);
    *piVar1 = *piVar1 + -1;
    *(uint *)(plVar4 + 1) = *(uint *)(plVar4 + 1) - 1 & 0xffff | *(uint *)(plVar4 + 1) & 0xffff0000;
    if (*piVar1 == 0) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  return plVar4;
}

