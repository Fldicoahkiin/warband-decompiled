// hkpContinuousSimulation::collideInternal(hkStepInfo const&)  macOS 0x1007db560

void FUN_1007db560(long param_1,undefined8 *param_2)

{
  int *piVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  long lVar12;
  undefined8 *puVar13;
  
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar13 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar13 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar13 = "TtCollide";
    uVar4 = rdtsc();
    *(int *)(puVar13 + 1) = (int)uVar4;
    *(undefined8 **)((long)pvVar7 + 8) = puVar13 + 2;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar11 = (ulong)*(int *)(param_1 + 0x48);
    if (0 < (long)uVar11) {
      lVar8 = uVar11 * 0x80 + -0x70;
      do {
        lVar9 = *(long *)(param_1 + 0x40);
        lVar12 = *(long *)(lVar9 + lVar8);
        if (*(char *)(lVar12 + 0x15c) == '\x05') {
          lVar12 = *(long *)(lVar9 + 8 + lVar8);
        }
        plVar2 = *(long **)(lVar9 + 0x10 + lVar8);
        (**(code **)(*plVar2 + 0x50))(plVar2,*(undefined8 *)(lVar12 + 0x128),lVar9 + 0x18 + lVar8);
        lVar8 = lVar8 + -0x80;
        uVar10 = (int)uVar11 - 1;
        uVar11 = (ulong)uVar10;
      } while (0 < (int)uVar10);
    }
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  lVar8 = *(long *)(param_1 + 0x10);
  uVar4 = param_2[1];
  *(undefined8 *)(lVar8 + 0x2a0) = *param_2;
  *(undefined8 *)(lVar8 + 0x2a8) = uVar4;
  lVar8 = *(long *)(*(long *)(param_1 + 0x10) + 0xb8);
  uVar4 = param_2[1];
  *(undefined8 *)(lVar8 + 0x60) = *param_2;
  *(undefined8 *)(lVar8 + 0x68) = uVar4;
  lVar8 = *(long *)(param_1 + 0x10);
  *(float *)(lVar8 + 0x3d4) = *(float *)(param_2 + 1) * *(float *)(lVar8 + 1000);
  *(float *)(lVar8 + 0x3d8) = (float)*(int *)(lVar8 + 0x3dc) * *(float *)((long)param_2 + 0xc);
  piVar1 = (int *)(*(long *)(param_1 + 0x10) + 0xe8);
  *piVar1 = *piVar1 + 1;
  lVar8 = *(long *)(param_1 + 0x10);
  lVar9 = lVar8;
  if (0 < *(int *)(lVar8 + 0x48)) {
    lVar12 = 0;
    do {
      lVar3 = *(long *)(*(long *)(lVar8 + 0x40) + lVar12 * 8);
      FUN_1007dace0(param_1,*(undefined8 *)(lVar3 + 0x60),*(undefined4 *)(lVar3 + 0x68),lVar9,0);
      if (DAT_103b8a920 == 1) {
        lVar8 = *(long *)(param_1 + 0x10);
        piVar1 = (int *)(lVar8 + 0xe8);
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (*(char *)(lVar8 + 0xf0) == '\0')) {
          if (*(int *)(lVar8 + 0xe0) != 0) {
            FUN_1007c1bc0(lVar8);
          }
          if ((*(int *)(lVar8 + 0x100) == 1) && (*(int *)(lVar8 + 0xe4) != 0)) {
            FUN_1007c1be0(lVar8);
          }
        }
        pvVar7 = _pthread_getspecific(DAT_103b87b40);
        puVar13 = *(undefined8 **)((long)pvVar7 + 8);
        if (*(undefined8 **)((long)pvVar7 + 0x18) <= puVar13) {
          return;
        }
        *puVar13 = "Et";
        uVar4 = rdtsc();
        uVar6 = (undefined4)uVar4;
        goto LAB_1007db933;
      }
      lVar12 = lVar12 + 1;
      lVar9 = *(long *)(param_1 + 0x10);
    } while ((int)lVar12 < *(int *)(lVar8 + 0x48));
  }
  piVar1 = (int *)(lVar9 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(lVar9 + 0xf0) == '\0')) {
    if (*(int *)(lVar9 + 0xe0) != 0) {
      FUN_1007c1bc0(lVar9);
    }
    if ((*(int *)(lVar9 + 0x100) == 1) && (*(int *)(lVar9 + 0xe4) != 0)) {
      FUN_1007c1be0(lVar9);
    }
  }
  piVar1 = (int *)(*(long *)(param_1 + 0x10) + 0xe8);
  *piVar1 = *piVar1 + 1;
  lVar8 = *(long *)(param_1 + 0x10);
  lVar9 = lVar8;
  if (0 < *(int *)(lVar8 + 0x48)) {
    lVar12 = 0;
    do {
      uVar4 = *(undefined8 *)(*(long *)(lVar8 + 0x40) + lVar12 * 8);
      FUN_1007db950(param_1,uVar4,*(undefined8 *)(lVar9 + 0xb8));
      lVar9 = *(long *)(param_1 + 0x10);
      if (DAT_103b8a920 == 1) {
        piVar1 = (int *)(lVar9 + 0xe8);
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (*(char *)(lVar9 + 0xf0) == '\0')) {
          if (*(int *)(lVar9 + 0xe0) != 0) {
            FUN_1007c1bc0(lVar9);
          }
          if ((*(int *)(lVar9 + 0x100) == 1) && (*(int *)(lVar9 + 0xe4) != 0)) {
            FUN_1007c1be0(lVar9);
          }
        }
        pvVar7 = _pthread_getspecific(DAT_103b87b40);
        puVar13 = *(undefined8 **)((long)pvVar7 + 8);
        if (*(undefined8 **)((long)pvVar7 + 0x18) <= puVar13) {
          return;
        }
        *puVar13 = "Et";
        uVar4 = rdtsc();
        uVar6 = (undefined4)uVar4;
        goto LAB_1007db933;
      }
      if (*(int *)(lVar9 + 0x240) != 0) {
        pvVar7 = _pthread_getspecific(DAT_103b87b40);
        puVar13 = *(undefined8 **)((long)pvVar7 + 8);
        if (puVar13 < *(undefined8 **)((long)pvVar7 + 0x18)) {
          *puVar13 = "TtIslandPostCollideCb";
          uVar5 = rdtsc();
          *(int *)(puVar13 + 1) = (int)uVar5;
          *(undefined8 **)((long)pvVar7 + 8) = puVar13 + 2;
        }
        FUN_1007d0b40(*(undefined8 *)(param_1 + 0x10),uVar4,param_2);
        pvVar7 = _pthread_getspecific(DAT_103b87b40);
        puVar13 = *(undefined8 **)((long)pvVar7 + 8);
        if (puVar13 < *(undefined8 **)((long)pvVar7 + 0x18)) {
          *puVar13 = "Et";
          uVar4 = rdtsc();
          *(int *)(puVar13 + 1) = (int)uVar4;
          *(undefined8 **)((long)pvVar7 + 8) = puVar13 + 2;
        }
      }
      lVar12 = lVar12 + 1;
      lVar9 = *(long *)(param_1 + 0x10);
    } while ((int)lVar12 < *(int *)(lVar8 + 0x48));
  }
  piVar1 = (int *)(lVar9 + 0xe8);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(lVar9 + 0xf0) == '\0')) {
    if (*(int *)(lVar9 + 0xe0) != 0) {
      FUN_1007c1bc0(lVar9);
    }
    if ((*(int *)(lVar9 + 0x100) == 1) && (*(int *)(lVar9 + 0xe4) != 0)) {
      FUN_1007c1be0(lVar9);
    }
  }
  pvVar7 = _pthread_getspecific(DAT_103b87b40);
  puVar13 = *(undefined8 **)((long)pvVar7 + 8);
  if (puVar13 < *(undefined8 **)((long)pvVar7 + 0x18)) {
    *puVar13 = "Et";
    uVar4 = rdtsc();
    uVar6 = (undefined4)uVar4;
LAB_1007db933:
    *(undefined4 *)(puVar13 + 1) = uVar6;
    *(undefined8 **)((long)pvVar7 + 8) = puVar13 + 2;
  }
  return;
}

