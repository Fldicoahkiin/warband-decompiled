// hkpContinuousSimulation::processAgentNnEntries(hkpAgentNnEntry* const*, int, hkpProcessCollisionInput const&, hkpSimulationIsland*, hkpContinuousSimulation::CollisionQualityOverride)  Windows 0x71c7d0

/* WARNING: Function: __alloca_probe replaced with injection: alloca_probe */

void FUN_0071c7d0(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  undefined1 *local_30a0;
  undefined4 local_309c;
  undefined1 local_3090 [12320];
  undefined4 local_70;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_20;
  undefined4 uStack_14;
  
  uStack_14 = 0x71c7e0;
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtNarrowPhaseTOI";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  iVar5 = 0;
  if (0 < param_2) {
    do {
      iVar2 = *(int *)(param_1 + iVar5 * 4);
      local_50 = 0;
      local_4c = 0;
      local_309c = param_4;
      local_70 = 0x7f7fffee;
      local_30a0 = local_3090;
      local_20 = 0;
      param_3[0x18] = *param_3 + 0x1de0;
      param_3[4] = *(int *)(*(char *)(iVar2 + 0xc) * 0x40 + 0x1c30 + *param_3);
      FUN_00719cd0(iVar2,param_3,&local_30a0,*(undefined4 *)(iVar2 + 8));
      if (local_30a0 != local_3090) {
        (**(code **)(**(int **)(iVar2 + 8) + 0x18))
                  (*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(iVar2 + 0x14),param_3,&local_30a0);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < param_2);
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return;
}

