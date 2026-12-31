// hkpContinuousSimulation::collideInternal(hkStepInfo const&)  Windows 0x71ec50

void __thiscall FUN_0071ec50(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iStack_8;
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar7 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar7 = "TtCollide";
    uVar3 = rdtsc();
    puVar7[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar7 + 3;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar9 = *(int *)(param_1 + 0x34) + -1;
    if (-1 < iVar9) {
      iVar8 = iVar9 * 0x70;
      do {
        iVar6 = *(int *)(*(int *)(param_1 + 0x30) + 0xc + iVar8);
        iVar5 = *(int *)(param_1 + 0x30) + iVar8;
        if (*(char *)(iVar6 + 0xe8) == '\x05') {
          iVar6 = *(int *)(iVar5 + 0x10);
        }
        (**(code **)(**(int **)(iVar5 + 0x14) + 0x20))(*(undefined4 *)(iVar6 + 200),iVar5 + 0x18);
        iVar9 = iVar9 + -1;
        iVar8 = iVar8 + -0x70;
      } while (-1 < iVar9);
    }
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  iVar9 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar9 + 0x1c0) = *param_2;
  *(undefined4 *)(iVar9 + 0x1c4) = param_2[1];
  *(undefined4 *)(iVar9 + 0x1c8) = param_2[2];
  *(undefined4 *)(iVar9 + 0x1cc) = param_2[3];
  iVar9 = *(int *)(*(int *)(param_1 + 0xc) + 0x74);
  *(undefined4 *)(iVar9 + 0x50) = *param_2;
  *(undefined4 *)(iVar9 + 0x54) = param_2[1];
  *(undefined4 *)(iVar9 + 0x58) = param_2[2];
  *(undefined4 *)(iVar9 + 0x5c) = param_2[3];
  iVar9 = *(int *)(param_1 + 0xc);
  iVar8 = 0;
  *(float *)(iVar9 + 0x2dc) = *(float *)(iVar9 + 0x2f0) * (float)param_2[2];
  *(float *)(iVar9 + 0x2e0) = (float)*(int *)(iVar9 + 0x2e4) * (float)param_2[3];
  piVar1 = (int *)(*(int *)(param_1 + 0xc) + 0x90);
  *piVar1 = *piVar1 + 1;
  iVar9 = *(int *)(param_1 + 0xc);
  if (0 < *(int *)(iVar9 + 0x2c)) {
    do {
      iVar6 = *(int *)(*(int *)(iVar9 + 0x28) + iVar8 * 4);
      FUN_0071ca10(*(undefined4 *)(iVar6 + 0x48),*(undefined4 *)(iVar6 + 0x4c),
                   *(undefined4 *)(param_1 + 0xc),0);
      if (*(int *)(DAT_02dad1f0 + 4) == 1) {
        iVar9 = *(int *)(param_1 + 0xc);
        piVar1 = (int *)(iVar9 + 0x90);
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (*(char *)(iVar9 + 0x98) == '\0')) {
          if (*(int *)(iVar9 + 0x88) != 0) {
            FUN_006a4ef0();
          }
          if ((*(int *)(iVar9 + 0xa0) == 1) && (*(int *)(iVar9 + 0x8c) != 0)) {
            FUN_006a4f10();
          }
        }
        pvVar4 = TlsGetValue(DAT_02dad244);
        puVar7 = *(undefined4 **)((int)pvVar4 + 4);
        if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
          *puVar7 = &DAT_0083b1d0;
          uVar3 = rdtsc();
          puVar7[1] = (int)uVar3;
          *(undefined4 **)((int)pvVar4 + 4) = puVar7 + 3;
          return;
        }
        return;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(iVar9 + 0x2c));
  }
  iVar9 = *(int *)(param_1 + 0xc);
  piVar1 = (int *)(iVar9 + 0x90);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(iVar9 + 0x98) == '\0')) {
    if (*(int *)(iVar9 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(iVar9 + 0xa0) == 1) && (*(int *)(iVar9 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  piVar1 = (int *)(*(int *)(param_1 + 0xc) + 0x90);
  *piVar1 = *piVar1 + 1;
  iVar9 = *(int *)(param_1 + 0xc);
  iStack_8 = 0;
  if (0 < *(int *)(iVar9 + 0x2c)) {
    do {
      uVar2 = *(undefined4 *)(*(int *)(iVar9 + 0x28) + iStack_8 * 4);
      FUN_0071c110(uVar2,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x74));
      if (*(int *)(DAT_02dad1f0 + 4) == 1) {
        iVar9 = *(int *)(param_1 + 0xc);
        piVar1 = (int *)(iVar9 + 0x90);
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (*(char *)(iVar9 + 0x98) == '\0')) {
          if (*(int *)(iVar9 + 0x88) != 0) {
            FUN_006a4ef0();
          }
          if ((*(int *)(iVar9 + 0xa0) == 1) && (*(int *)(iVar9 + 0x8c) != 0)) {
            FUN_006a4f10();
          }
        }
        pvVar4 = TlsGetValue(DAT_02dad244);
        puVar7 = *(undefined4 **)((int)pvVar4 + 4);
        if (*(undefined4 **)((int)pvVar4 + 0xc) <= puVar7) {
          return;
        }
        *puVar7 = &DAT_0083b1d0;
        uVar3 = rdtsc();
        param_2 = (undefined4 *)uVar3;
        goto LAB_0071ef0d;
      }
      if (*(int *)(*(int *)(param_1 + 0xc) + 0x18c) != 0) {
        pvVar4 = TlsGetValue(DAT_02dad244);
        puVar7 = *(undefined4 **)((int)pvVar4 + 4);
        if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
          *puVar7 = "TtIslandPostCollideCb";
          uVar3 = rdtsc();
          puVar7[1] = (int)uVar3;
          *(undefined4 **)((int)pvVar4 + 4) = puVar7 + 3;
        }
        FUN_006d08c0(*(undefined4 *)(param_1 + 0xc),uVar2,param_2);
        pvVar4 = TlsGetValue(DAT_02dad244);
        puVar7 = *(undefined4 **)((int)pvVar4 + 4);
        if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
          *puVar7 = &DAT_0083b1d0;
          uVar3 = rdtsc();
          puVar7[1] = (int)uVar3;
          *(undefined4 **)((int)pvVar4 + 4) = puVar7 + 3;
        }
      }
      iStack_8 = iStack_8 + 1;
    } while (iStack_8 < *(int *)(iVar9 + 0x2c));
  }
  iVar9 = *(int *)(param_1 + 0xc);
  piVar1 = (int *)(iVar9 + 0x90);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(iVar9 + 0x98) == '\0')) {
    if (*(int *)(iVar9 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(iVar9 + 0xa0) == 1) && (*(int *)(iVar9 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar7 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar7 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar7 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    param_2 = (undefined4 *)uVar3;
LAB_0071ef0d:
    puVar7[1] = param_2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar7 + 3;
  }
  return;
}

