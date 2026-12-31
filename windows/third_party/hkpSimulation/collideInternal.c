// hkpSimulation::collideInternal(hkStepInfo const&)  Windows 0x6bc5b0

void __thiscall FUN_006bc5b0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  LPVOID pvVar7;
  int iVar8;
  
  puVar6 = param_2;
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = "TtCollide";
    uVar5 = rdtsc();
    puVar2[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(iVar3 + 0x1c0) = *param_2;
  *(undefined4 *)(iVar3 + 0x1c4) = param_2[1];
  *(undefined4 *)(iVar3 + 0x1c8) = param_2[2];
  *(undefined4 *)(iVar3 + 0x1cc) = param_2[3];
  iVar3 = *(int *)(*(int *)(param_1 + 0xc) + 0x74);
  *(undefined4 *)(iVar3 + 0x50) = *param_2;
  *(undefined4 *)(iVar3 + 0x54) = param_2[1];
  *(undefined4 *)(iVar3 + 0x58) = param_2[2];
  *(undefined4 *)(iVar3 + 0x5c) = param_2[3];
  iVar3 = *(int *)(param_1 + 0xc);
  iVar8 = 0;
  *(float *)(iVar3 + 0x2dc) = *(float *)(iVar3 + 0x2f0) * (float)param_2[2];
  *(float *)(iVar3 + 0x2e0) = (float)*(int *)(iVar3 + 0x2e4) * (float)param_2[3];
  piVar1 = (int *)(*(int *)(param_1 + 0xc) + 0x90);
  *piVar1 = *piVar1 + 1;
  iVar3 = *(int *)(param_1 + 0xc);
  if (0 < *(int *)(iVar3 + 0x2c)) {
    do {
      iVar4 = *(int *)(*(int *)(iVar3 + 0x28) + iVar8 * 4);
      FUN_006bc0f0(*(undefined4 *)(iVar4 + 0x48),*(undefined4 *)(iVar4 + 0x4c),
                   *(undefined4 *)(param_1 + 0xc));
      if (*(int *)(DAT_02dad1f0 + 4) == 1) {
        iVar3 = *(int *)(param_1 + 0xc);
        piVar1 = (int *)(iVar3 + 0x90);
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (*(char *)(iVar3 + 0x98) == '\0')) {
          if (*(int *)(iVar3 + 0x88) != 0) {
            FUN_006a4ef0();
          }
          if ((*(int *)(iVar3 + 0xa0) == 1) && (*(int *)(iVar3 + 0x8c) != 0)) {
            FUN_006a4f10();
          }
        }
        pvVar7 = TlsGetValue(DAT_02dad244);
        puVar2 = *(undefined4 **)((int)pvVar7 + 4);
        if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
          *puVar2 = &DAT_0083b1d0;
          uVar5 = rdtsc();
          puVar2[1] = (int)uVar5;
          *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
          return;
        }
        return;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(iVar3 + 0x2c));
  }
  iVar3 = *(int *)(param_1 + 0xc);
  piVar1 = (int *)(iVar3 + 0x90);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(iVar3 + 0x98) == '\0')) {
    if (*(int *)(iVar3 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(iVar3 + 0xa0) == 1) && (*(int *)(iVar3 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  piVar1 = (int *)(*(int *)(param_1 + 0xc) + 0x90);
  *piVar1 = *piVar1 + 1;
  iVar3 = *(int *)(param_1 + 0xc);
  param_2 = (undefined4 *)0x0;
  if (0 < *(int *)(iVar3 + 0x2c)) {
    do {
      iVar8 = *(int *)(*(int *)(iVar3 + 0x28) + (int)param_2 * 4);
      piVar1 = *(int **)(*(int *)(param_1 + 0xc) + 0x74);
      pvVar7 = TlsGetValue(DAT_02dad244);
      puVar2 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar2 = "TtNarrowPhase";
        uVar5 = rdtsc();
        puVar2[1] = (int)uVar5;
        *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
      }
      piVar1[0x18] = *piVar1 + 0x1c60;
      piVar1[4] = 0;
      FUN_0071a2d0(iVar8,iVar8 + 0x58,piVar1);
      pvVar7 = TlsGetValue(DAT_02dad244);
      puVar2 = *(undefined4 **)((int)pvVar7 + 4);
      if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
        *puVar2 = &DAT_0083b1d0;
        uVar5 = rdtsc();
        puVar2[1] = (int)uVar5;
        *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
      }
      if (*(int *)(DAT_02dad1f0 + 4) == 1) {
        iVar3 = *(int *)(param_1 + 0xc);
        piVar1 = (int *)(iVar3 + 0x90);
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (*(char *)(iVar3 + 0x98) == '\0')) {
          if (*(int *)(iVar3 + 0x88) != 0) {
            FUN_006a4ef0();
          }
          if ((*(int *)(iVar3 + 0xa0) == 1) && (*(int *)(iVar3 + 0x8c) != 0)) {
            FUN_006a4f10();
          }
        }
        pvVar7 = TlsGetValue(DAT_02dad244);
        puVar2 = *(undefined4 **)((int)pvVar7 + 4);
        if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
          *puVar2 = &DAT_0083b1d0;
          uVar5 = rdtsc();
          puVar2[1] = (int)uVar5;
          *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
          return;
        }
        return;
      }
      if (*(int *)(*(int *)(param_1 + 0xc) + 0x18c) != 0) {
        pvVar7 = TlsGetValue(DAT_02dad244);
        puVar2 = *(undefined4 **)((int)pvVar7 + 4);
        if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
          *puVar2 = "TtIslandPostCollideCb";
          uVar5 = rdtsc();
          puVar2[1] = (int)uVar5;
          *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
        }
        FUN_006d08c0(*(undefined4 *)(param_1 + 0xc),iVar8,puVar6);
        pvVar7 = TlsGetValue(DAT_02dad244);
        puVar2 = *(undefined4 **)((int)pvVar7 + 4);
        if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
          *puVar2 = &DAT_0083b1d0;
          uVar5 = rdtsc();
          puVar2[1] = (int)uVar5;
          *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
        }
      }
      param_2 = (undefined4 *)((int)param_2 + 1);
    } while ((int)param_2 < *(int *)(iVar3 + 0x2c));
  }
  iVar3 = *(int *)(param_1 + 0xc);
  piVar1 = (int *)(iVar3 + 0x90);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(iVar3 + 0x98) == '\0')) {
    if (*(int *)(iVar3 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(iVar3 + 0xa0) == 1) && (*(int *)(iVar3 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar2 = &DAT_0083b1d0;
    uVar5 = rdtsc();
    puVar2[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar7 + 4) = puVar2 + 3;
  }
  return;
}

