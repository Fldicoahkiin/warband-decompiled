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
  long lVar6;
  long *plVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  
  *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
  uVar1 = *(uint *)(this + 0x20);
  if ((int)uVar1 < 1) {
LAB_01353ab8:
    uVar8 = uVar1;
    if ((*(uint *)(this + 0x24) & 0x3fffffff) == uVar1) {
      hkArrayUtil::_reserveMore
                (*(hkMemoryAllocator **)(*(long *)(*(long *)(this + 0x10) + 0x10) + 0x18),
                 this + 0x18,0x10);
      uVar8 = *(uint *)(this + 0x20);
    }
    *(undefined8 *)((long)(int)uVar8 * 0x10 + *(long *)(this + 0x18)) = 0;
    iVar2 = *(int *)(this + 0x20);
    *(int *)(this + 0x20) = iVar2 + 1;
    puVar5 = (undefined8 *)((long)iVar2 * 0x10 + *(long *)(this + 0x18));
    uVar3 = *(undefined8 *)param_1;
    puVar5[1] = 0;
    *puVar5 = uVar3;
  }
  else {
    plVar7 = *(long **)(this + 0x18);
    uVar8 = 0;
    if (*plVar7 == *(long *)param_1) {
      uVar8 = 0;
    }
    else {
      do {
        plVar7 = plVar7 + 2;
        uVar8 = uVar8 + 1;
        if (uVar8 == uVar1) goto LAB_01353ab8;
      } while (*plVar7 != *(long *)param_1);
    }
    FUN_0134cbe0(*(undefined8 *)(param_1 + 0x10),plVar7 + 1,0);
    uVar1 = uVar8;
  }
  auVar9 = (**(code **)(*(long *)param_2 + 0x10))(param_2);
  this_00 = *(Type **)(*(long *)(param_1 + 0x10) + 8);
  cVar4 = hkTypeManager::Type::isEqual(this_00,auVar9._0_8_,auVar9._8_8_);
  if ((cVar4 == '\0') &&
     (((*(int *)this_00 != 6 || (lVar6 = hkTypeManager::Type::getTypeName(this_00), lVar6 != 0)) ||
      (*(int *)auVar9._0_8_ != 6)))) {
    return;
  }
  *(hkDataArrayImpl **)((long)(int)uVar1 * 0x10 + *(long *)(this + 0x18) + 8) = param_2;
  return;
}

