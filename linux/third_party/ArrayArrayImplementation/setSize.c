// ArrayArrayImplementation::setSize(int)  Linux 0x1354ae0

/* ArrayArrayImplementation::setSize(int) */

void __thiscall ArrayArrayImplementation::setSize(ArrayArrayImplementation *this,int param_1)

{
  int *piVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  undefined1 (*pauVar5) [16];
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  
  if (param_1 < *(int *)(this + 0x18)) {
    lVar13 = (long)param_1 << 3;
    iVar10 = param_1;
    do {
      plVar2 = *(long **)(*(long *)(this + 0x10) + lVar13);
      if (plVar2 != (long *)0x0) {
        piVar1 = (int *)((long)plVar2 + 0xc);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)(*plVar2 + 8))();
        }
      }
      iVar10 = iVar10 + 1;
      lVar13 = lVar13 + 8;
    } while (iVar10 < *(int *)(this + 0x18));
  }
  if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < param_1) {
    iVar10 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
    iVar6 = param_1;
    if (param_1 <= iVar10) {
      iVar6 = iVar10;
    }
    hkArrayUtil::_reserve
              (*(hkMemoryAllocator **)(*(long *)(this + 0x20) + 0x18),this + 0x10,iVar6,8);
  }
  uVar11 = param_1 - *(int *)(this + 0x18);
  puVar9 = (undefined8 *)(*(long *)(this + 0x10) + (long)*(int *)(this + 0x18) * 8);
  if (0 < (int)uVar11) {
    uVar4 = (uint)(((ulong)puVar9 & 0xf) >> 3);
    if (uVar11 < uVar4) {
      uVar4 = uVar11;
    }
    if (uVar11 < 7) {
      uVar4 = uVar11;
    }
    uVar3 = 0;
    puVar8 = puVar9;
    if (uVar4 != 0) {
      do {
        uVar3 = uVar3 + 1;
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      } while (uVar3 < uVar4);
      if (uVar11 == uVar4) goto LAB_01354c02;
    }
    uVar12 = uVar11 - uVar4 >> 1;
    if (uVar12 != 0) {
      pauVar5 = (undefined1 (*) [16])(puVar9 + uVar4);
      uVar7 = 0;
      do {
        uVar7 = uVar7 + 1;
        *pauVar5 = (undefined1  [16])0x0;
        pauVar5 = pauVar5 + 1;
      } while (uVar7 < uVar12);
      uVar3 = uVar3 + uVar12 * 2;
      if (uVar11 - uVar4 == uVar12 * 2) goto LAB_01354c02;
    }
    puVar9 = puVar9 + (int)uVar3;
    do {
      uVar3 = uVar3 + 1;
      *puVar9 = 0;
      puVar9 = puVar9 + 1;
    } while ((int)uVar3 < (int)uVar11);
  }
LAB_01354c02:
  *(int *)(this + 0x18) = param_1;
  return;
}

