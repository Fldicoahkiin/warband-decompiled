// hkMultipleVertexBuffer::hkMultipleVertexBuffer(hkMultipleVertexBuffer const&)  macOS 0x10073c570

void FUN_10073c570(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  char cVar6;
  undefined2 *puVar7;
  long *plVar8;
  undefined2 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100db2d70;
  FUN_10072ef00((long)param_1 + 0xc);
  param_1[0x22] = 0;
  param_1[0x23] = 0x8000000000000000;
  puVar1 = param_1 + 0x25;
  *(undefined4 *)(param_1 + 0x26) = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  *(undefined4 *)((long)param_1 + 0x134) = 0x80000000;
  param_1[0x27] = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)((long)param_1 + 0x144) = 0x80000000;
  *(undefined1 *)((long)param_1 + 0x14c) = 0;
  *(undefined4 *)(param_1 + 0x29) = *(undefined4 *)(param_2 + 0x148);
  FUN_10072ef10((long)param_1 + 0xc,param_2 + 0xc);
  uVar12 = *(uint *)(param_1 + 0x26);
  uVar13 = *(uint *)(param_2 + 0x130);
  uVar14 = uVar13;
  if ((int)uVar12 <= (int)uVar13) {
    uVar14 = uVar12;
  }
  uVar10 = *(uint *)((long)param_1 + 0x134) & 0x3fffffff;
  if ((int)uVar10 < (int)uVar13) {
    uVar10 = uVar10 * 2;
    if ((int)uVar10 < (int)uVar13) {
      uVar10 = uVar13;
    }
    FUN_1007fb270(&DAT_103b87f60,puVar1,uVar10,2);
  }
  puVar7 = (undefined2 *)*puVar1;
  puVar9 = *(undefined2 **)(param_2 + 0x128);
  if (0 < (int)uVar14) {
    uVar10 = ~uVar12;
    if ((int)~uVar12 <= (int)~uVar13) {
      uVar10 = ~uVar13;
    }
    uVar10 = ~uVar10;
    do {
      *puVar7 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar7 = puVar7 + 1;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
    puVar7 = (undefined2 *)*puVar1;
    puVar9 = *(undefined2 **)(param_2 + 0x128);
  }
  if (0 < (int)(uVar13 - uVar14)) {
    uVar14 = ~uVar13;
    if ((int)~uVar13 <= (int)~uVar12) {
      uVar14 = ~uVar12;
    }
    iVar11 = uVar13 + 1 + uVar14;
    puVar9 = puVar9 + (int)~uVar14;
    puVar7 = puVar7 + (int)~uVar14;
    do {
      *puVar7 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar7 = puVar7 + 1;
      iVar11 = iVar11 + -1;
    } while (iVar11 != 0);
  }
  *(uint *)(param_1 + 0x26) = uVar13;
  FUN_10073d920(param_1 + 0x27,&DAT_103b87f60,param_2 + 0x138);
  iVar11 = *(int *)(param_1 + 0x28);
  lVar15 = 0;
  if (0 < iVar11) {
    do {
      lVar3 = param_1[0x27];
      plVar8 = (long *)(**(code **)(**(long **)(lVar3 + lVar15 * 0x18) + 0x28))();
      if ((plVar8 != (long *)0x0) && (0xffff < *(uint *)(plVar8 + 1))) {
        do {
          uVar12 = *(uint *)(plVar8 + 1);
          cVar6 = _OSAtomicCompareAndSwap32
                            (uVar12,uVar12 + 1 & 0xffff | uVar12 & 0xffff0000,plVar8 + 1);
        } while (cVar6 == '\0');
      }
      plVar2 = (long *)(lVar3 + lVar15 * 0x18);
      plVar4 = (long *)*plVar2;
      if ((plVar4 != (long *)0x0) && (0xffff < *(uint *)(plVar4 + 1))) {
        do {
          uVar12 = *(uint *)(plVar4 + 1);
          uVar13 = uVar12 + 0xffff & 0xffff;
          cVar6 = _OSAtomicCompareAndSwap32(uVar12,uVar12 & 0xffff0000 | uVar13,plVar4 + 1);
        } while (cVar6 == '\0');
        if (uVar13 == 0) {
          (**(code **)(*plVar4 + 0x20))(plVar4);
        }
      }
      *plVar2 = (long)plVar8;
      if (0xffff < *(uint *)(plVar8 + 1)) {
        do {
          uVar12 = *(uint *)(plVar8 + 1);
          uVar13 = uVar12 + 0xffff & 0xffff;
          cVar6 = _OSAtomicCompareAndSwap32(uVar12,uVar12 & 0xffff0000 | uVar13,plVar8 + 1);
        } while (cVar6 == '\0');
        if (uVar13 == 0) {
          (**(code **)(*plVar8 + 0x20))(plVar8);
        }
      }
      lVar15 = lVar15 + 1;
    } while ((int)lVar15 != iVar11);
  }
  iVar11 = *(int *)((long)param_1 + 0x10c);
  uVar12 = *(uint *)((long)param_1 + 0x11c) & 0x3fffffff;
  if ((int)uVar12 < iVar11) {
    iVar5 = uVar12 * 2;
    if (iVar5 < iVar11) {
      iVar5 = iVar11;
    }
    FUN_1007fb270(&DAT_103b87f60,param_1 + 0x22,iVar5,7);
  }
  *(int *)(param_1 + 0x23) = iVar11;
  *(undefined1 *)((long)param_1 + 0x156) = 0;
  return;
}

