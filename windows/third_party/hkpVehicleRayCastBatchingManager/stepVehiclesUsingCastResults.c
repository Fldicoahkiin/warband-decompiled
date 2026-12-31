// hkpVehicleRayCastBatchingManager::stepVehiclesUsingCastResults(hkStepInfo const&, int, void*, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Windows 0x753e70

void __thiscall FUN_00753e70(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 *puVar4;
  char cVar5;
  LPVOID pvVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  code *pcVar11;
  uint uVar12;
  int local_34;
  uint local_2c;
  uint local_20;
  uint local_1c;
  undefined1 *local_18;
  uint local_14;
  int local_10 [2];
  int local_8;
  
  pcVar11 = TlsGetValue_exref;
  pvVar6 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar6 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar6 + 0xc)) {
    *puVar1 = "TtDoVehicles";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar6 + 4) = puVar1 + 3;
  }
  iVar10 = *(int *)(param_1 + 0xc);
  FUN_00753bd0(param_4,param_3,local_10);
  param_4 = local_10[0];
  local_20 = 0;
  local_1c = 0;
  local_18 = (undefined1 *)0x80000000;
  piVar7 = TlsGetValue(DAT_02dad240);
  local_14 = piVar7[8];
  if ((uint)piVar7[0xb] < local_14 + 0x610) {
    local_14 = (**(code **)(*piVar7 + 0x14))(0x610);
  }
  else {
    piVar7[8] = local_14 + 0x610;
  }
  local_18 = &DAT_80000010;
  local_34 = 0;
  local_20 = local_14;
  if (0 < iVar10) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 8) + local_34 * 4);
      uVar12 = (uint)*(byte *)(*(int *)(iVar2 + 0x1c) + 0x20);
      if (((uint)local_18 & 0x3fffffff) < uVar12) {
        uVar8 = ((uint)local_18 & 0x3fffffff) * 2;
        if (uVar8 <= uVar12) {
          uVar8 = uVar12;
        }
        FUN_00645390(&local_20,uVar8,0x60);
      }
      uVar8 = (uint)*(byte *)(*(int *)(iVar2 + 0x1c) + 0x20);
      piVar7 = *(int **)(iVar2 + 0x3c);
      param_3 = param_3 & 0xffffff00;
      local_1c = uVar12;
      if (uVar8 != 0) {
        iVar9 = 0;
        do {
          local_2c = (uint)*(byte *)(local_8 + local_34);
          if ((local_2c == 0) || (*(int *)(param_4 + 0x48) == 0)) {
            (**(code **)(*piVar7 + 0x40))(iVar2,param_3,iVar9 * 0x60 + local_20);
          }
          else {
            (**(code **)(*piVar7 + 0x3c))
                      (iVar2,param_3,*(undefined4 *)(param_4 + 0x40),local_20 + iVar9 * 0x60);
          }
          (**(code **)(*piVar7 + 0x2c))(iVar2,param_3,iVar9 * 0x60 + param_1);
          if (local_2c != 0) {
            param_4 = param_4 + 0x50;
          }
          cVar5 = (char)param_3 + '\x01';
          param_3 = CONCAT31(param_3._1_3_,cVar5);
          iVar9 = (int)cVar5;
        } while (iVar9 < (int)uVar8);
      }
      FUN_007512a0(param_2,local_20);
      local_34 = local_34 + 1;
    } while (local_34 < iVar10);
    pcVar11 = TlsGetValue_exref;
  }
  iVar10 = (*pcVar11)(DAT_02dad244);
  puVar4 = local_18;
  puVar1 = *(undefined4 **)(iVar10 + 4);
  if (puVar1 < *(undefined4 **)(iVar10 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)(iVar10 + 4) = puVar1 + 3;
  }
  piVar7 = (int *)(*pcVar11)(DAT_02dad240);
  piVar7[8] = (int)puVar4;
  if (puVar4 == (undefined1 *)piVar7[10]) {
    (**(code **)(*piVar7 + 0x18))(puVar4);
  }
  if (-1 < (int)local_20) {
    uVar12 = local_20 & 0x3fffffff;
    (*pcVar11)(DAT_02dad240);
    FUN_00645b20(local_2c,uVar12 * 0x60,0x18);
  }
  return;
}

