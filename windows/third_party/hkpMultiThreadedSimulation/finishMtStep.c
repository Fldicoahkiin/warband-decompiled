// hkpMultiThreadedSimulation::finishMtStep(hkJobQueue*, hkThreadPool*)  Windows 0x6cb850

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void __thiscall FUN_006cb850(int *param_1,int param_2,int *param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined8 uVar7;
  LPVOID pvVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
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
  pvVar8 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar2 = "TtPhysics";
    uVar7 = rdtsc();
    puVar2[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
  }
  FUN_006a4f50();
  local_30b8 = 0;
  if ((param_2 != 0) && (param_3 != (int *)0x0)) {
    local_30b8 = FUN_00758c20();
    FUN_00758ec0(1);
    FUN_00758c30(2);
    (**(code **)(*param_3 + 0xc))(param_2,9);
  }
  iVar9 = *(int *)(param_1[3] + 0x2c) - param_1[0x35];
  if (1 < iVar9) {
    FUN_0071f890(*(int *)(param_1[3] + 0x28) + param_1[0x35] * 4,0,iVar9 + -1,FUN_006caf20);
  }
  iVar9 = param_1[0x35];
  if (iVar9 < *(int *)(param_1[3] + 0x2c)) {
    do {
      *(short *)(*(int *)(*(int *)(param_1[3] + 0x28) + iVar9 * 4) + 0x20) = (short)iVar9;
      iVar9 = iVar9 + 1;
    } while (iVar9 < *(int *)(param_1[3] + 0x2c));
  }
  FUN_006a4e40();
  if (param_1[0x28] + param_1[0x1c] != 0) {
    pvVar8 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar8 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
      *puVar2 = "LtInterIsland";
      puVar2[3] = "Stduplicates";
      uVar7 = rdtsc();
      puVar2[1] = (int)uVar7;
      *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 4;
    }
    FUN_0077ad70(param_1 + 0x1b,param_1 + 0x27);
    pvVar8 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar8 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
      *puVar2 = "StsortPairs";
      uVar7 = rdtsc();
      puVar2[1] = (int)uVar7;
      *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
    }
    FUN_006cb0d0(param_1 + 0x1b);
    FUN_006cb0d0(param_1 + 0x27);
    pvVar8 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar8 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
      *puVar2 = "StaddAgt";
      uVar7 = rdtsc();
      puVar2[1] = (int)uVar7;
      *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
    }
    fStack_70 = 3.40282e+38;
    iStack_309c = 0;
    uStack_50 = 0;
    local_30c0 = 0;
    uStack_4c = 0;
    if (0 < param_1[0x1c]) {
      do {
        piVar11 = (int *)(param_1[0x1b] + local_30c0 * 8);
        iVar9 = *piVar11;
        iVar10 = piVar11[1];
        piVar11 = (int *)(*(char *)(iVar10 + 5) + iVar10);
        cVar1 = *(char *)(*(char *)(iVar9 + 5) + 0x10 + iVar9);
        piVar12 = (int *)(*(char *)(iVar9 + 5) + iVar9);
        iVar9 = *(int *)(*(char *)(*(char *)(iVar10 + 5) + 0x10 + iVar10) + 200 + (int)piVar11);
        iVar10 = *(int *)((int)piVar12 + cVar1 + 200);
        if (iVar10 != iVar9) {
          FUN_006c6670(param_1[3],iVar10,iVar9);
          iVar10 = *(int *)((int)piVar12 + cVar1 + 200);
        }
        piVar3 = *(int **)(param_1[3] + 0x74);
        cVar1 = *(char *)((int)*(char *)((int)piVar11 + 0x1a) + *piVar3 + 0x1bb0 +
                         *(char *)((int)piVar12 + 0x1a) * 10);
        iStack_309c = iVar10;
        if (cVar1 != '\0') {
          piVar3[4] = *(int *)(cVar1 * 0x40 + 0x1c30 + *piVar3);
          iVar9 = FUN_006d2c80(piVar12,piVar11,piVar3);
          if (iVar9 != 0) {
            piVar11 = *(int **)(param_1[3] + 0x74);
            uVar4 = *(undefined4 *)(iVar9 + 0x10);
            uVar5 = *(undefined4 *)(iVar9 + 0x14);
            iVar10 = *(char *)(iVar9 + 0xc) * 0x40 + 0x1c20 + *piVar11;
            piVar11[0x18] = iVar10;
            piVar11[4] = *(int *)(iVar10 + 0x10);
            puStack_30a0 = auStack_3090;
            fStack_70 = 3.40282e+38;
            uStack_20 = 0;
            FUN_00719cd0(iVar9,piVar11,&puStack_30a0,*(undefined4 *)(iVar9 + 8));
            if (puStack_30a0 != auStack_3090) {
              (**(code **)(**(int **)(iVar9 + 8) + 0x18))(uVar4,uVar5,piVar11,&puStack_30a0);
            }
            if (fStack_70 != 3.40282e+38) {
              EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x40));
              FUN_0071ae60(&puStack_30a0,iVar9);
              LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x40));
            }
          }
        }
        local_30c0 = local_30c0 + 1;
      } while (local_30c0 < param_1[0x1c]);
    }
    param_1[0x1c] = 0;
    pvVar8 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar8 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
      *puVar2 = "StremoveAgt";
      uVar7 = rdtsc();
      puVar2[1] = (int)uVar7;
      *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
    }
    if (0 < param_1[0x28]) {
      iVar9 = 0;
      do {
        iVar10 = *(int *)(param_1[0x27] + iVar9 * 8);
        iVar6 = *(int *)(param_1[0x27] + iVar9 * 8 + 4);
        iVar10 = FUN_00718950(*(char *)(iVar10 + 5) + iVar10,*(char *)(iVar6 + 5) + iVar6);
        if (iVar10 != 0) {
          FUN_006d2e90(iVar10);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 < param_1[0x28]);
    }
    param_1[0x28] = 0;
    pvVar8 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar8 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
      *puVar2 = &DAT_007c0b54;
      uVar7 = rdtsc();
      puVar2[1] = (int)uVar7;
      *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
    }
  }
  *(undefined1 *)(param_1 + 0x1a) = 0;
  iVar9 = param_1[3];
  param_1[6] = (int)((float)param_1[7] + (float)param_1[6]);
  piVar11 = (int *)(iVar9 + 0x90);
  *piVar11 = *piVar11 + -1;
  if ((*piVar11 == 0) && (*(char *)(iVar9 + 0x98) == '\0')) {
    if (*(int *)(iVar9 + 0x88) != 0) {
      FUN_006a4ef0();
    }
    if ((*(int *)(iVar9 + 0xa0) == 1) && (*(int *)(iVar9 + 0x8c) != 0)) {
      FUN_006a4f10();
    }
  }
  if (*(int *)(param_1[3] + 0x174) != 0) {
    pvVar8 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar8 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
      *puVar2 = "TtPostCollideCB";
      uVar7 = rdtsc();
      puVar2[1] = (int)uVar7;
      *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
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
    pvVar8 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar8 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
      *puVar2 = &DAT_0083b1d0;
      uVar7 = rdtsc();
      puVar2[1] = (int)uVar7;
      *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
    }
  }
  FUN_006a4e40();
  pvVar8 = TlsGetValue(DAT_02dad244);
  puVar2 = *(undefined4 **)((int)pvVar8 + 4);
  if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
    *puVar2 = &DAT_0083b1d0;
    uVar7 = rdtsc();
    puVar2[1] = (int)uVar7;
    *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
  }
  param_1[0x37] = param_2;
  FUN_006a4f60();
  (**(code **)(*param_1 + 0x18))();
  param_1[0x37] = 0;
  if (param_3 != (int *)0x0) {
    pvVar8 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar8 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
      *puVar2 = "TtWaitForWorkerThreads";
      uVar7 = rdtsc();
      puVar2[1] = (int)uVar7;
      *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
    }
    FUN_00758ec0(0);
    FUN_00758c30(local_30b8);
    (**(code **)(*param_3 + 0x10))();
    pvVar8 = TlsGetValue(DAT_02dad244);
    puVar2 = *(undefined4 **)((int)pvVar8 + 4);
    if (puVar2 < *(undefined4 **)((int)pvVar8 + 0xc)) {
      *puVar2 = &DAT_0083b1d0;
      uVar7 = rdtsc();
      puVar2[1] = (int)uVar7;
      *(undefined4 **)((int)pvVar8 + 4) = puVar2 + 3;
    }
  }
  return;
}

