// hkpMultiThreadedSimulation::finishMtStep(hkJobQueue*, hkThreadPool*)  Windows 0x6cb850

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_006cb850(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  LPVOID pvVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_30c0;
  undefined4 local_30b8;
  float fStack_30b0;
  float fStack_30ac;
  float fStack_30a8;
  float fStack_30a4;
  undefined1 *puStack_30a0;
  int iStack_309c;
  undefined1 auStack_3090 [12320];
  float fStack_70;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x6cb860;
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar3 = "TtPhysics";
    uVar6 = rdtsc();
    puVar3[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
  }
  FUN_006a4f50();
  local_30b8 = 0;
  if ((param_2 != 0) && (param_3 != (int *)0x0)) {
    local_30b8 = FUN_00758c20();
    FUN_00758ec0(1);
    FUN_00758c30(2);
    (**(code **)(*param_3 + 0xc))(param_2,9);
  }
  iVar8 = *(int *)(param_1[3] + 0x2c) - param_1[0x35];
  if (1 < iVar8) {
    FUN_0071f890(*(int *)(param_1[3] + 0x28) + param_1[0x35] * 4,0,iVar8 + -1,FUN_006caf20);
  }
  iVar8 = param_1[0x35];
  if (iVar8 < *(int *)(param_1[3] + 0x2c)) {
    do {
      *(short *)(*(int *)(*(int *)(param_1[3] + 0x28) + iVar8 * 4) + 0x20) = (short)iVar8;
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1[3] + 0x2c));
  }
  FUN_006a4e40();
  if (param_1[0x28] + param_1[0x1c] != 0) {
    pvVar7 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar3 = "LtInterIsland";
      puVar3[3] = "Stduplicates";
      uVar6 = rdtsc();
      puVar3[1] = (int)uVar6;
      *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 4;
    }
    FUN_0077ad70(param_1 + 0x1b,param_1 + 0x27);
    pvVar7 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar3 = "StsortPairs";
      uVar6 = rdtsc();
      puVar3[1] = (int)uVar6;
      *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
    }
    FUN_006cb0d0(param_1 + 0x1b);
    FUN_006cb0d0(param_1 + 0x27);
    pvVar7 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar3 = "StaddAgt";
      uVar6 = rdtsc();
      puVar3[1] = (int)uVar6;
      *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
    }
    fStack_70 = 3.40282e+38;
    iStack_309c = 0;
    uStack_50 = 0;
    local_30c0 = 0;
    uStack_4c = 0;
    if (0 < param_1[0x1c]) {
      do {
        piVar1 = (int *)(param_1[0x1b] + local_30c0 * 8);
        iVar8 = *piVar1;
        iVar10 = piVar1[1];
        iVar11 = *(char *)(iVar10 + 5) + iVar10;
        iVar12 = *(char *)(iVar8 + 5) + iVar8;
        iVar10 = *(int *)(*(char *)(*(char *)(iVar10 + 5) + 0x10 + iVar10) + 200 + iVar11);
        iVar9 = *(char *)(*(char *)(iVar8 + 5) + 0x10 + iVar8) + iVar12;
        iVar8 = *(int *)(iVar9 + 200);
        if (iVar8 != iVar10) {
          FUN_006c6670(param_1[3],iVar8,iVar10);
          iVar8 = *(int *)(iVar9 + 200);
        }
        piVar1 = *(int **)(param_1[3] + 0x74);
        cVar2 = *(char *)((int)*(char *)(iVar11 + 0x1a) + *piVar1 + 0x1bb0 +
                         *(char *)(iVar12 + 0x1a) * 10);
        iStack_309c = iVar8;
        if (cVar2 != '\0') {
          piVar1[4] = *(int *)(cVar2 * 0x40 + 0x1c30 + *piVar1);
          iVar8 = FUN_006d2c80(iVar12,iVar11,piVar1);
          if (iVar8 != 0) {
            piVar1 = *(int **)(param_1[3] + 0x74);
            uVar4 = *(undefined4 *)(iVar8 + 0x10);
            uVar5 = *(undefined4 *)(iVar8 + 0x14);
            iVar10 = *(char *)(iVar8 + 0xc) * 0x40 + 0x1c20 + *piVar1;
            piVar1[0x18] = iVar10;
            piVar1[4] = *(int *)(iVar10 + 0x10);
            puStack_30a0 = auStack_3090;
            fStack_70 = 3.40282e+38;
            uStack_20 = 0;
            FUN_00719cd0(iVar8,piVar1,&puStack_30a0,*(undefined4 *)(iVar8 + 8));
            if (puStack_30a0 != auStack_3090) {
              (**(code **)(**(int **)(iVar8 + 8) + 0x18))(uVar4,uVar5,piVar1,&puStack_30a0);
            }
            if (fStack_70 != 3.40282e+38) {
              EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x40));
              FUN_0071ae60(&puStack_30a0,iVar8);
              LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x40));
            }
          }
        }
        local_30c0 = local_30c0 + 1;
      } while (local_30c0 < param_1[0x1c]);
    }
    param_1[0x1c] = 0;
    pvVar7 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar3 = "StremoveAgt";
      uVar6 = rdtsc();
      puVar3[1] = (int)uVar6;
      *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
    }
    if (0 < param_1[0x28]) {
      iVar8 = 0;
      do {
        iVar10 = *(int *)(param_1[0x27] + iVar8 * 8);
        iVar9 = *(int *)(param_1[0x27] + iVar8 * 8 + 4);
        iVar10 = FUN_00718950(*(char *)(iVar10 + 5) + iVar10,*(char *)(iVar9 + 5) + iVar9);
        if (iVar10 != 0) {
          FUN_006d2e90(iVar10);
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < param_1[0x28]);
    }
    param_1[0x28] = 0;
    pvVar7 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar3 = &DAT_007c0b54;
      uVar6 = rdtsc();
      puVar3[1] = (int)uVar6;
      *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
    }
  }
  *(undefined1 *)(param_1 + 0x1a) = 0;
  iVar8 = param_1[3];
  param_1[6] = (int)((float)param_1[7] + (float)param_1[6]);
  piVar1 = (int *)(iVar8 + 0x90);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)(iVar8 + 0x98) == '\0')) {
    if (*(int *)(iVar8 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(iVar8 + 0xa0) == 1) && (*(int *)(iVar8 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  if (*(int *)(param_1[3] + 0x174) != 0) {
    pvVar7 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar3 = "TtPostCollideCB";
      uVar6 = rdtsc();
      puVar3[1] = (int)uVar6;
      *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
    }
    fStack_30b0 = (float)param_1[6] - (float)param_1[7];
    fStack_30ac = (float)param_1[6];
    fStack_30a8 = fStack_30ac - fStack_30b0;
    if (fStack_30a8 == 0.0) {
      fStack_30a4 = 0.0;
    }
    else {
      fStack_30a4 = 1.0 / fStack_30a8;
    }
    FUN_006d0760(param_1[3],&fStack_30b0);
    pvVar7 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar3 = &DAT_0083b1d0;
      uVar6 = rdtsc();
      puVar3[1] = (int)uVar6;
      *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
    }
  }
  FUN_006a4e40();
  pvVar7 = TlsGetValue(DAT_02dad244);
  puVar3 = *(undefined4 **)((int)pvVar7 + 4);
  if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
    *puVar3 = &DAT_0083b1d0;
    uVar6 = rdtsc();
    puVar3[1] = (int)uVar6;
    *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
  }
  param_1[0x37] = param_2;
  FUN_006a4f60();
  (**(code **)(*param_1 + 0x18))();
  param_1[0x37] = 0;
  if (param_3 != (int *)0x0) {
    pvVar7 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar3 = "TtWaitForWorkerThreads";
      uVar6 = rdtsc();
      puVar3[1] = (int)uVar6;
      *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
    }
    FUN_00758ec0(0);
    FUN_00758c30(local_30b8);
    (**(code **)(*param_3 + 0x10))();
    pvVar7 = TlsGetValue(DAT_02dad244);
    puVar3 = *(undefined4 **)((int)pvVar7 + 4);
    if (puVar3 < *(undefined4 **)((int)pvVar7 + 0xc)) {
      *puVar3 = &DAT_0083b1d0;
      uVar6 = rdtsc();
      puVar3[1] = (int)uVar6;
      *(undefined4 **)((int)pvVar7 + 4) = puVar3 + 3;
    }
  }
  return;
}

