// hkpVehicleLinearCastBatchingManager::buildAndAddCastJobs(hkpWorld const*, int, int, hkJobQueue*, hkSemaphore*, void*, hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Windows 0x7541b0

int __thiscall
FUN_007541b0(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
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
  int iVar9;
  int *piVar10;
  int local_78;
  int local_74;
  int local_70;
  int local_60;
  int local_5c;
  int local_58;
  int *piStack_54;
  undefined1 uStack_50;
  undefined1 uStack_4f;
  undefined1 uStack_4e;
  undefined2 uStack_4c;
  undefined2 uStack_4a;
  undefined4 uStack_40;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  int iStack_1c;
  int iStack_18;
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtBuildAndAddLinearCastJobs";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  uVar2 = *(undefined4 *)(param_2 + 0x78);
  iVar6 = *(int *)(param_1 + 0xc);
  FUN_00754160(param_7,param_4,&local_60);
  local_70 = 0;
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtBuildCommands";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  iVar8 = 0;
  local_78 = local_5c;
  local_74 = local_58;
  iVar9 = local_60;
  if (0 < iVar6) {
    do {
      iVar7 = *(int *)(*(int *)(param_1 + 8) + iVar8 * 4);
      iVar5 = (**(code **)(**(int **)(iVar7 + 0x3c) + 0x38))(iVar7,uVar2,iVar9,local_78,local_74);
      local_70 = local_70 + iVar5;
      iVar9 = iVar9 + (uint)*(byte *)(*(int *)(iVar7 + 0x1c) + 0x20) * 0x50;
      local_78 = local_78 + iVar5 * 0x50;
      local_74 = local_74 + iVar5 * 0x30;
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
  if (local_70 <= param_4) {
    param_4 = local_70;
  }
  iVar6 = local_70 / param_4;
  iVar9 = local_70 % param_4;
  iVar8 = 0;
  local_70 = local_5c;
  piVar10 = piStack_54;
  if (0 < param_4) {
    do {
      uStack_30 = 0;
      uStack_2c = 0x34000000;
      uStack_4a = 0xffff;
      uStack_28 = 0x3c23d70a;
      uStack_40 = param_6;
      uStack_4c = 0x40;
      uStack_50 = 3;
      iVar7 = (uint)(iVar8 < iVar9) + iVar6;
      uStack_4f = 2;
      uStack_38 = *(undefined4 *)(param_2 + 0x74);
      iStack_1c = local_70;
      uStack_4e = 2;
      uStack_34 = 0;
      uStack_20 = 0x80;
      uStack_24 = 10;
      *piVar10 = ((int)(iVar7 + -1 + (iVar7 + -1 >> 0x1f & 0x7fU)) >> 7) + 1;
      piStack_3c = piVar10;
      iStack_18 = iVar7;
      FUN_0077c990();
      FUN_007593e0(&uStack_50,1);
      local_70 = local_70 + iVar7 * 0x50;
      iVar8 = iVar8 + 1;
      piVar10 = piVar10 + 4;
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

