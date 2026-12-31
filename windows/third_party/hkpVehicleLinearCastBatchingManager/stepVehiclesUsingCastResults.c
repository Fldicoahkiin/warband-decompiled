// hkpVehicleLinearCastBatchingManager::stepVehiclesUsingCastResults(hkStepInfo const&, int, void*, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Windows 0x754430

void __thiscall FUN_00754430(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  LPVOID pvVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  int unaff_ESI;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int local_30;
  uint local_20;
  uint local_1c;
  undefined1 *local_18;
  uint local_14;
  undefined1 local_10 [4];
  int local_c;
  
  pcVar9 = TlsGetValue_exref;
  pvVar5 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar5 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar5 + 0xc)) {
    *puVar1 = "TtDoVehicles";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar5 + 4) = puVar1 + 3;
  }
  iVar8 = *(int *)(param_1 + 0xc);
  FUN_00754160(param_4,param_3,local_10);
  param_3 = local_c;
  local_20 = 0;
  local_1c = 0;
  local_18 = (undefined1 *)0x80000000;
  piVar6 = TlsGetValue(DAT_02dad240);
  local_14 = piVar6[8];
  if ((uint)piVar6[0xb] < local_14 + 0x610) {
    local_14 = (**(code **)(*piVar6 + 0x14))(0x610);
  }
  else {
    piVar6[8] = local_14 + 0x610;
  }
  local_18 = &DAT_80000010;
  local_30 = 0;
  local_20 = local_14;
  if (0 < iVar8) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + local_30 * 4);
      uVar10 = (uint)*(byte *)(*(int *)(iVar2 + 0x1c) + 0x20);
      if (((uint)local_18 & 0x3fffffff) < uVar10) {
        uVar11 = ((uint)local_18 & 0x3fffffff) * 2;
        if (uVar11 <= uVar10) {
          uVar11 = uVar10;
        }
        FUN_00645390(&local_20,uVar11,0x60);
      }
      piVar6 = *(int **)(iVar2 + 0x3c);
      param_4 = param_4 & 0xffffff00;
      local_1c = uVar10;
      if (uVar10 != 0) {
        uVar11 = 0;
        do {
          iVar7 = (**(code **)(*piVar6 + 0x3c))(param_4,param_3);
          iVar12 = uVar11 * 0x60;
          if (iVar7 == 0) {
            (**(code **)(*piVar6 + 0x48))(iVar2,param_4,iVar12 + uVar10);
          }
          else {
            (**(code **)(*piVar6 + 0x44))(iVar2,param_4,iVar7,uVar10 + iVar12);
          }
          (**(code **)(*piVar6 + 0x2c))(iVar2,param_4,iVar12 + unaff_ESI);
          iVar7 = (**(code **)(*piVar6 + 0x34))(param_4);
          param_3 = param_3 + iVar7 * 0x50;
          uVar11 = (uint)(byte)((char)param_4 + 1U);
          param_4 = CONCAT31(param_4._1_3_,(char)param_4 + 1U);
        } while (uVar11 < uVar10);
      }
      FUN_007512a0(param_2,local_20);
      local_30 = local_30 + 1;
    } while (local_30 < iVar8);
    pcVar9 = TlsGetValue_exref;
  }
  iVar8 = (*pcVar9)(DAT_02dad244);
  puVar4 = local_18;
  puVar1 = *(undefined4 **)(iVar8 + 4);
  if (puVar1 < *(undefined4 **)(iVar8 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)(iVar8 + 4) = puVar1 + 3;
  }
  piVar6 = (int *)(*pcVar9)(DAT_02dad240);
  piVar6[8] = (int)puVar4;
  if (puVar4 == (undefined1 *)piVar6[10]) {
    (**(code **)(*piVar6 + 0x18))(puVar4);
  }
  if (-1 < (int)local_20) {
    uVar10 = local_20 & 0x3fffffff;
    (*pcVar9)(DAT_02dad240);
    FUN_00645b20(param_1,uVar10 * 0x60,0x18);
  }
  return;
}

