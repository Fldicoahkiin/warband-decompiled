// hkDataObjectDict::assign(_hkDataObject_MemberHandle const*, hkDataObject_Value const&)  Linux 0x1356cb0

/* hkDataObjectDict::assign(_hkDataObject_MemberHandle const*, hkDataObject_Value const&) */

void __thiscall
hkDataObjectDict::assign
          (hkDataObjectDict *this,_hkDataObject_MemberHandle *param_1,hkDataObject_Value *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  int *piVar7;
  int *piVar8;
  long *plVar9;
  undefined8 *puVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  undefined1 auVar15 [12];
  
  lVar4 = *(long *)param_2;
  auVar15 = _readAccess(lVar4,*(undefined8 *)(param_2 + 8),1);
  uVar1 = *(uint *)(this + 0x20);
  if ((int)uVar1 < 1) {
LAB_01356d3c:
    uVar3 = uVar1;
    if ((*(uint *)(this + 0x24) & 0x3fffffff) == uVar1) {
      hkArrayUtil::_reserveMore
                (*(hkMemoryAllocator **)(*(long *)(*(long *)(this + 0x10) + 0x10) + 0x18),
                 this + 0x18,0x10);
      uVar3 = *(uint *)(this + 0x20);
    }
    lVar14 = (long)(int)uVar1 << 4;
    *(undefined8 *)((long)(int)uVar3 * 0x10 + *(long *)(this + 0x18)) = 0;
    iVar2 = *(int *)(this + 0x20);
    *(int *)(this + 0x20) = iVar2 + 1;
    puVar10 = (undefined8 *)((long)iVar2 * 0x10 + *(long *)(this + 0x18));
    uVar6 = *(undefined8 *)param_1;
    puVar10[1] = 0;
    *puVar10 = uVar6;
  }
  else {
    plVar5 = *(long **)(this + 0x18);
    if (*plVar5 == *(long *)param_1) {
      lVar14 = 0;
      plVar12 = plVar5;
    }
    else {
      plVar9 = plVar5 + 2;
      do {
        plVar12 = plVar9;
        if (plVar12 == plVar5 + 2 + (ulong)(uVar1 - 1) * 2) goto LAB_01356d3c;
        lVar14 = (long)plVar12 - (long)plVar5;
        plVar9 = plVar12 + 2;
      } while (*(long *)param_1 != *plVar12);
    }
    FUN_0134cbe0(*(undefined8 *)(param_1 + 0x10),plVar12 + 1,0);
  }
  lVar13 = (long)auVar15._8_4_ * 0x10;
  piVar7 = *(int **)(param_1 + 0x10);
  piVar8 = *(int **)(auVar15._0_8_ + 0x10);
  lVar11 = *(long *)(lVar4 + 0x18) + lVar13;
  iVar2 = *piVar8;
  if ((iVar2 == 8) || (iVar2 == 9)) {
    if ((*piVar7 != 8) && (*piVar7 != 9)) goto LAB_01356dd9;
  }
  else if (iVar2 == 7) {
    if (*piVar7 != 7) goto LAB_01356dd9;
  }
  else if ((iVar2 != 6) || (piVar8 != piVar7)) goto LAB_01356dd9;
  if (*(long *)(lVar11 + 8) != 0) {
    piVar7 = (int *)(*(long *)(lVar11 + 8) + 0xc);
    *piVar7 = *piVar7 + 1;
    lVar11 = *(long *)(lVar4 + 0x18) + lVar13;
  }
LAB_01356dd9:
  *(undefined8 *)(*(long *)(this + 0x18) + 8 + lVar14) = *(undefined8 *)(lVar11 + 8);
  return;
}

