// hkDataObjectDict::assign(_hkDataObject_MemberHandle const*, hkDataArrayImpl*)  Linux 0x1353a60

/* hkDataObjectDict::assign(_hkDataObject_MemberHandle const*, hkDataArrayImpl*) */

void __thiscall
hkDataObjectDict::assign
          (hkDataObjectDict *this,_hkDataObject_MemberHandle *param_1,hkDataArrayImpl *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  Type *this_00;
  char cVar4;
  undefined8 *puVar5;
  int *piVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
  uVar1 = *(uint *)(this + 0x20);
  if ((int)uVar1 < 1) {
LAB_01353ab8:
    uVar9 = uVar1;
    if ((*(uint *)(this + 0x24) & 0x3fffffff) == uVar1) {
      hkArrayUtil::_reserveMore
                (*(hkMemoryAllocator **)(*(long *)(*(long *)(this + 0x10) + 0x10) + 0x18),
                 this + 0x18,0x10);
      uVar9 = *(uint *)(this + 0x20);
    }
    *(undefined8 *)((long)(int)uVar9 * 0x10 + *(long *)(this + 0x18)) = 0;
    iVar2 = *(int *)(this + 0x20);
    *(int *)(this + 0x20) = iVar2 + 1;
    puVar5 = (undefined8 *)((long)iVar2 * 0x10 + *(long *)(this + 0x18));
    uVar3 = *(undefined8 *)param_1;
    puVar5[1] = 0;
    *puVar5 = uVar3;
  }
  else {
    plVar8 = *(long **)(this + 0x18);
    uVar9 = 0;
    if (*plVar8 == *(long *)param_1) {
      uVar9 = 0;
    }
    else {
      do {
        plVar8 = plVar8 + 2;
        uVar9 = uVar9 + 1;
        if (uVar9 == uVar1) goto LAB_01353ab8;
      } while (*plVar8 != *(long *)param_1);
    }
    FUN_0134cbe0(*(undefined8 *)(param_1 + 0x10),plVar8 + 1,0);
    uVar1 = uVar9;
  }
  piVar6 = (int *)(**(code **)(*(long *)param_2 + 0x10))(param_2);
  this_00 = *(Type **)(*(long *)(param_1 + 0x10) + 8);
  cVar4 = hkTypeManager::Type::isEqual(this_00);
  if ((cVar4 == '\0') &&
     (((*(int *)this_00 != 6 || (lVar7 = hkTypeManager::Type::getTypeName(this_00), lVar7 != 0)) ||
      (*piVar6 != 6)))) {
    return;
  }
  *(hkDataArrayImpl **)((long)(int)uVar1 * 0x10 + *(long *)(this + 0x18) + 8) = param_2;
  return;
}

