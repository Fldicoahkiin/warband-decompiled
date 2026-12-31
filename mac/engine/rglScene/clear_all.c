// rglScene::clear_all()  macOS 0x100a47646

void FUN_100a47646(long param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  long *plVar3;
  ulong uVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  
  FUN_100a472a0();
  plVar11 = *(long **)(param_1 + 0x80);
  plVar3 = *(long **)(param_1 + 0x88);
  if (plVar11 < plVar3) {
    do {
      if ((long *)*plVar11 != (long *)0x0) {
        (**(code **)(*(long *)*plVar11 + 8))();
        plVar3 = *(long **)(param_1 + 0x88);
      }
      plVar11 = plVar11 + 1;
    } while (plVar11 < plVar3);
    plVar11 = *(long **)(param_1 + 0x80);
  }
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  iVar5 = *(int *)(param_1 + 8);
  if (0 < iVar5) {
    uVar4 = (ulong)*(uint *)(param_1 + 0xc);
    lVar9 = 0;
    do {
      if (0 < (int)uVar4) {
        lVar6 = *(long *)(param_1 + 0x28);
        lVar8 = 0;
        lVar10 = 0;
        do {
          lVar6 = *(long *)(lVar6 + lVar9 * 8) + 0x18 + lVar8;
          *(undefined8 *)(lVar6 + -0x10) = *(undefined8 *)(lVar6 + -0x18);
          FUN_1009083d6();
          lVar6 = *(long *)(param_1 + 0x28);
          lVar7 = *(long *)(lVar6 + lVar9 * 8);
          *(undefined8 *)(lVar7 + 0x38 + lVar8) = *(undefined8 *)(lVar7 + 0x30 + lVar8);
          lVar10 = lVar10 + 1;
          uVar4 = (ulong)*(int *)(param_1 + 0xc);
          lVar8 = lVar8 + 0x50;
        } while (lVar10 < (long)uVar4);
        iVar5 = *(int *)(param_1 + 8);
      }
      lVar9 = lVar9 + 1;
    } while (lVar9 < iVar5);
  }
  lVar9 = *(long *)(param_1 + 0x38);
  if (param_1 + 0x30 != lVar9) {
    iVar5 = *(int *)(param_1 + 0x48);
    lVar8 = (long)iVar5 + -1;
    lVar6 = lVar9;
    while( true ) {
      if (1 < iVar5) {
        lVar10 = 0x18;
        lVar7 = 0;
        do {
          lVar7 = lVar7 + 1;
          *(long *)(*(long *)(lVar6 + 0x10) + -0x18 + lVar10) = *(long *)(lVar6 + 0x10) + lVar10;
          lVar10 = lVar10 + 0x18;
        } while (lVar7 < lVar8);
      }
      lVar10 = *(long *)(lVar6 + 8);
      if (param_1 + 0x30 == lVar10) break;
      *(undefined8 *)(*(long *)(lVar6 + 0x10) + lVar8 * 0x18) = *(undefined8 *)(lVar10 + 0x10);
      lVar6 = lVar10;
    }
    *(undefined8 *)(*(long *)(lVar6 + 0x10) + lVar8 * 0x18) = 0;
    *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(lVar9 + 0x10);
  }
  lVar9 = *(long *)(param_1 + 0x60);
  if (param_1 + 0x58 != lVar9) {
    iVar5 = *(int *)(param_1 + 0x70);
    lVar8 = (long)iVar5 + -1;
    lVar6 = lVar9;
    while( true ) {
      if (1 < iVar5) {
        lVar10 = 0x18;
        lVar7 = 0;
        do {
          lVar7 = lVar7 + 1;
          *(long *)(*(long *)(lVar6 + 0x10) + -0x18 + lVar10) = *(long *)(lVar6 + 0x10) + lVar10;
          lVar10 = lVar10 + 0x18;
        } while (lVar7 < lVar8);
      }
      lVar10 = *(long *)(lVar6 + 8);
      if (param_1 + 0x58 == lVar10) break;
      *(undefined8 *)(*(long *)(lVar6 + 0x10) + lVar8 * 0x18) = *(undefined8 *)(lVar10 + 0x10);
      lVar6 = lVar10;
    }
    *(undefined8 *)(*(long *)(lVar6 + 0x10) + lVar8 * 0x18) = 0;
    *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(lVar9 + 0x10);
  }
  if (plVar11 != (long *)0x0) {
    operator_delete(plVar11);
  }
  puVar1 = *(undefined8 **)(param_1 + 0x130);
  if (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)puVar1[9];
    if (pvVar2 != (void *)0x0) {
      puVar1[10] = pvVar2;
      operator_delete(pvVar2);
    }
    pvVar2 = (void *)puVar1[6];
    if (pvVar2 != (void *)0x0) {
      puVar1[7] = pvVar2;
      operator_delete(pvVar2);
    }
    pvVar2 = (void *)puVar1[3];
    if (pvVar2 != (void *)0x0) {
      puVar1[4] = pvVar2;
      operator_delete(pvVar2);
    }
    pvVar2 = (void *)*puVar1;
    if (pvVar2 != (void *)0x0) {
      puVar1[1] = pvVar2;
      operator_delete(pvVar2);
    }
    operator_delete(puVar1);
    *(undefined8 *)(param_1 + 0x130) = 0;
  }
  *(undefined8 *)(param_1 + 0x138) = 0;
  pvVar2 = *(void **)(param_1 + 0x98);
  if (pvVar2 != (void *)0x0) {
    FUN_10097d912(pvVar2);
    operator_delete(pvVar2);
    *(undefined8 *)(param_1 + 0x98) = 0;
  }
  *(undefined1 *)(param_1 + 0x19c) = 0;
  return;
}

