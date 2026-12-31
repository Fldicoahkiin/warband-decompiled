// hkpSimulation::collideInternal(hkStepInfo const&)  macOS 0x1007c8e10

void FUN_1007c8e10(long param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  void *pvVar6;
  long lVar7;
  void *pvVar8;
  long lVar9;
  long lVar10;
  
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "TtCollide";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  lVar9 = *(long *)(param_1 + 0x10);
  uVar5 = param_2[1];
  *(undefined8 *)(lVar9 + 0x2a0) = *param_2;
  *(undefined8 *)(lVar9 + 0x2a8) = uVar5;
  lVar9 = *(long *)(*(long *)(param_1 + 0x10) + 0xb8);
  uVar5 = param_2[1];
  *(undefined8 *)(lVar9 + 0x60) = *param_2;
  *(undefined8 *)(lVar9 + 0x68) = uVar5;
  lVar9 = *(long *)(param_1 + 0x10);
  *(float *)(lVar9 + 0x3d4) = *(float *)(param_2 + 1) * *(float *)(lVar9 + 1000);
  *(float *)(lVar9 + 0x3d8) = (float)*(int *)(lVar9 + 0x3dc) * *(float *)((long)param_2 + 0xc);
  piVar1 = (int *)(*(long *)(param_1 + 0x10) + 0xe8);
  *piVar1 = *piVar1 + 1;
  lVar9 = *(long *)(param_1 + 0x10);
  lVar7 = lVar9;
  if (0 < *(int *)(lVar9 + 0x48)) {
    lVar10 = 0;
    do {
      lVar3 = *(long *)(*(long *)(lVar9 + 0x40) + lVar10 * 8);
      FUN_1007c87e0(*(undefined8 *)(lVar3 + 0x60),*(undefined4 *)(lVar3 + 0x68),lVar7);
      if (DAT_103b8a920 == 1) {
        lVar9 = *(long *)(param_1 + 0x10);
        piVar1 = (int *)(lVar9 + 0xe8);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) goto LAB_1007c90e2;
        goto LAB_1007c9116;
      }
      lVar10 = lVar10 + 1;
      lVar7 = *(long *)(param_1 + 0x10);
    } while ((int)lVar10 < *(int *)(lVar9 + 0x48));
  }
  piVar1 = (int *)(lVar7 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(lVar7 + 0xf0) == '\0')) {
    if (*(int *)(lVar7 + 0xe0) != 0) {
      FUN_1007c1bc0(lVar7);
    }
    if ((*(int *)(lVar7 + 0x100) == 1) && (*(int *)(lVar7 + 0xe4) != 0)) {
      FUN_1007c1be0(lVar7);
    }
  }
  piVar1 = (int *)(*(long *)(param_1 + 0x10) + 0xe8);
  *piVar1 = *piVar1 + 1;
  lVar9 = *(long *)(param_1 + 0x10);
  if (0 < *(int *)(lVar9 + 0x48)) {
    lVar10 = 0;
    lVar7 = lVar9;
    while( true ) {
      lVar3 = *(long *)(*(long *)(lVar9 + 0x40) + lVar10 * 8);
      plVar4 = *(long **)(lVar7 + 0xb8);
      pvVar8 = _pthread_getspecific(DAT_103b87b40);
      puVar2 = *(undefined8 **)((long)pvVar8 + 8);
      if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
        *puVar2 = "TtNarrowPhase";
        uVar5 = rdtsc();
        *(int *)(puVar2 + 1) = (int)uVar5;
        *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 2;
      }
      plVar4[0xe] = *plVar4 + 0x2760;
      *(undefined4 *)(plVar4 + 5) = 0;
      FUN_1008bd790(lVar3,lVar3 + 0x98,plVar4);
      FUN_1008bd790(lVar3,lVar3 + 0x78,plVar4);
      pvVar8 = _pthread_getspecific(DAT_103b87b40);
      puVar2 = *(undefined8 **)((long)pvVar8 + 8);
      if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
        *puVar2 = "Et";
        uVar5 = rdtsc();
        *(int *)(puVar2 + 1) = (int)uVar5;
        *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 2;
      }
      if (DAT_103b8a920 == 1) break;
      if (*(int *)(*(long *)(param_1 + 0x10) + 0x240) != 0) {
        pvVar8 = _pthread_getspecific(DAT_103b87b40);
        puVar2 = *(undefined8 **)((long)pvVar8 + 8);
        if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
          *puVar2 = "TtIslandPostCollideCb";
          uVar5 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar5;
          *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 2;
        }
        FUN_1007d0b40(*(undefined8 *)(param_1 + 0x10),lVar3,param_2);
        pvVar8 = _pthread_getspecific(DAT_103b87b40);
        puVar2 = *(undefined8 **)((long)pvVar8 + 8);
        if (puVar2 < *(undefined8 **)((long)pvVar8 + 0x18)) {
          *puVar2 = "Et";
          uVar5 = rdtsc();
          *(int *)(puVar2 + 1) = (int)uVar5;
          *(undefined8 **)((long)pvVar8 + 8) = puVar2 + 2;
        }
      }
      lVar10 = lVar10 + 1;
      if (*(int *)(lVar9 + 0x48) <= (int)lVar10) break;
      lVar7 = *(long *)(param_1 + 0x10);
    }
  }
  lVar9 = *(long *)(param_1 + 0x10);
  piVar1 = (int *)(lVar9 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
LAB_1007c90e2:
    if (*(char *)(lVar9 + 0xf0) == '\0') {
      if (*(int *)(lVar9 + 0xe0) != 0) {
        FUN_1007c1bc0(lVar9);
      }
      if ((*(int *)(lVar9 + 0x100) == 1) && (*(int *)(lVar9 + 0xe4) != 0)) {
        FUN_1007c1be0(lVar9);
      }
    }
  }
LAB_1007c9116:
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "Et";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  return;
}

