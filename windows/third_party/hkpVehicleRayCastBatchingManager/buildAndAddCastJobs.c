// hkpVehicleRayCastBatchingManager::buildAndAddCastJobs(hkpWorld const*, int, int, hkJobQueue*, hkSemaphore*, void*, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Windows 0x753c20

int __thiscall
FUN_00753c20(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int local_64;
  int local_60;
  int local_50;
  int local_4c;
  int iStack_48;
  int *piStack_44;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  undefined2 uStack_3c;
  undefined2 uStack_3a;
  undefined4 uStack_30;
  int *piStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtBuildAndAddRaycastJobs";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  uVar2 = *(undefined4 *)(param_2 + 0x78);
  iVar6 = *(int *)(param_1 + 0xc);
  FUN_00753bd0(param_7,param_4,&local_50);
  local_60 = 0;
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtBuildCommands";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  iVar8 = 0;
  local_64 = local_4c;
  iVar7 = local_50;
  if (0 < iVar6) {
    do {
      iVar5 = *(int *)(*(int *)(param_1 + 8) + iVar8 * 4);
      iVar5 = (**(code **)(**(int **)(iVar5 + 0x3c) + 0x30))(iVar5,uVar2,param_3,iVar7,local_64);
      if (iVar5 < 1) {
        *(undefined1 *)(iStack_48 + iVar8) = 0;
      }
      else {
        local_60 = local_60 + iVar5;
        *(char *)(iStack_48 + iVar8) = (char)iVar5;
        iVar7 = iVar7 + iVar5 * 0x50;
        local_64 = local_64 + iVar5 * 0x60;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar6);
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  if (local_60 <= param_4) {
    param_4 = local_60;
  }
  iVar6 = local_60 / param_4;
  iVar7 = local_60 % param_4;
  iVar8 = 0;
  local_60 = local_50;
  piVar9 = piStack_44;
  if (0 < param_4) {
    do {
      uStack_3c = 0x30;
      uStack_3a = 0xffff;
      uStack_30 = param_6;
      uStack_40 = 0;
      iVar5 = (uint)(iVar8 < iVar7) + iVar6;
      uStack_3f = 3;
      uStack_24 = *(undefined4 *)(param_2 + 0x74);
      iStack_1c = local_60;
      uStack_28 = 0;
      uStack_3e = 1;
      uStack_20 = 0x5a;
      *piVar9 = (iVar5 + -1) / 0x5a + 1;
      piStack_2c = piVar9;
      iStack_18 = iVar5;
      FUN_0077c970();
      FUN_007593e0(&uStack_40,1);
      local_60 = local_60 + iVar5 * 0x50;
      iVar8 = iVar8 + 1;
      piVar9 = piVar9 + 4;
    } while (iVar8 < param_4);
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  return param_4;
}

