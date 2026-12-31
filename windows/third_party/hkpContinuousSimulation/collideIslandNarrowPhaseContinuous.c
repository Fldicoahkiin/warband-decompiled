// hkpContinuousSimulation::collideIslandNarrowPhaseContinuous(hkpSimulationIsland*, hkpProcessCollisionInput const&)  Windows 0x71c110

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0071c110(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  int *piVar3;
  LPVOID pvVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  uint local_30b8;
  undefined1 local_30b1;
  undefined4 local_30b0;
  int local_30a8;
  undefined4 local_30a4;
  undefined1 *local_30a0;
  int local_309c;
  undefined1 local_3090 [12320];
  float local_70;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x71c120;
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtNarrowPhase";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  local_70 = 3.40282e+38;
  iVar6 = 0;
  local_50 = 0;
  local_309c = param_1;
  local_4c = 0;
  if (0 < *(int *)(param_1 + 0x60)) {
    do {
      uVar7 = *(uint *)(*(int *)(param_1 + 0x5c) + iVar6 * 4);
      iVar6 = iVar6 + 1;
      if (iVar6 == *(int *)(param_1 + 0x60)) {
        local_30b8 = *(int *)(param_1 + 0x58) + uVar7;
      }
      else {
        local_30b8 = uVar7 + 0x200;
      }
      for (; local_30a8 = iVar6, uVar7 < local_30b8; uVar7 = uVar7 + *(byte *)(uVar7 + 3)) {
        local_30b0 = *(undefined4 *)(uVar7 + 0x10);
        local_30a4 = *(undefined4 *)(uVar7 + 0x14);
        iVar6 = *(char *)(uVar7 + 0xc) * 0x40 + 0x1c20 + *param_2;
        param_2[0x18] = iVar6;
        local_30a0 = local_3090;
        param_2[4] = *(int *)(iVar6 + 0x10);
        local_70 = 3.40282e+38;
        local_20 = 0;
        FUN_00719cd0(uVar7,param_2,&local_30a0,*(undefined4 *)(uVar7 + 8));
        piVar3 = DAT_02dad1f0;
        pcVar5 = (char *)(**(code **)(*DAT_02dad1f0 + 100))(&local_30b1,0);
        if (*pcVar5 == '\0') {
          piVar3[1] = 1;
          pvVar4 = TlsGetValue(DAT_02dad244);
          puVar1 = *(undefined4 **)((int)pvVar4 + 4);
          if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
            *puVar1 = &DAT_0083b1d0;
            uVar2 = rdtsc();
            puVar1[1] = (int)uVar2;
            *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
            return;
          }
          return;
        }
        if (piVar3[1] == 1) {
          piVar3[1] = 1;
          pvVar4 = TlsGetValue(DAT_02dad244);
          puVar1 = *(undefined4 **)((int)pvVar4 + 4);
          if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
            *puVar1 = &DAT_0083b1d0;
            uVar2 = rdtsc();
            puVar1[1] = (int)uVar2;
            *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
            return;
          }
          return;
        }
        if (local_30a0 != local_3090) {
          (**(code **)(**(int **)(uVar7 + 8) + 0x18))(local_30b0,local_30a4,param_2,&local_30a0);
        }
        if (local_70 != 3.40282e+38) {
          FUN_0071ae60(&local_30a0,uVar7);
        }
        iVar6 = local_30a8;
      }
    } while (iVar6 < *(int *)(param_1 + 0x60));
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}

