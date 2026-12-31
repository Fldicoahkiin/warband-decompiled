// hkDataObjectDict::assign(_hkDataObject_MemberHandle const*, hkDataObjectImpl*)  Linux 0x1354150

/* hkDataObjectDict::assign(_hkDataObject_MemberHandle const*, hkDataObjectImpl*) */

void __thiscall
hkDataObjectDict::assign
          (hkDataObjectDict *this,_hkDataObject_MemberHandle *param_1,hkDataObjectImpl *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  
  if (param_2 != (hkDataObjectImpl *)0x0) {
    *(int *)(param_2 + 0xc) = *(int *)(param_2 + 0xc) + 1;
  }
  uVar1 = *(uint *)(this + 0x20);
  if ((int)uVar1 < 1) {
LAB_013541b8:
    uVar3 = uVar1;
    if ((*(uint *)(this + 0x24) & 0x3fffffff) == uVar1) {
      hkArrayUtil::_reserveMore
                (*(hkMemoryAllocator **)(*(long *)(*(long *)(this + 0x10) + 0x10) + 0x18),
                 this + 0x18,0x10);
      uVar3 = *(uint *)(this + 0x20);
    }
    lVar9 = (long)(int)uVar1 << 4;
    *(undefined8 *)((long)(int)uVar3 * 0x10 + *(long *)(this + 0x18)) = 0;
    iVar2 = *(int *)(this + 0x20);
    *(int *)(this + 0x20) = iVar2 + 1;
    puVar7 = (undefined8 *)((long)iVar2 * 0x10 + *(long *)(this + 0x18));
    uVar5 = *(undefined8 *)param_1;
    puVar7[1] = 0;
    *puVar7 = uVar5;
  }
  else {
    plVar4 = *(long **)(this + 0x18);
    if (*plVar4 == *(long *)param_1) {
      lVar9 = 0;
      plVar8 = plVar4;
    }
    else {
      plVar6 = plVar4 + 2;
      do {
        plVar8 = plVar6;
        if (plVar8 == plVar4 + 2 + (ulong)(uVar1 - 1) * 2) goto LAB_013541b8;
        lVar9 = (long)plVar8 - (long)plVar4;
        plVar6 = plVar8 + 2;
      } while (*plVar8 != *(long *)param_1);
    }
    FUN_0134cbe0(*(undefined8 *)(param_1 + 0x10),plVar8 + 1,0);
  }
  *(hkDataObjectImpl **)(*(long *)(this + 0x18) + 8 + lVar9) = param_2;
  return;
}

