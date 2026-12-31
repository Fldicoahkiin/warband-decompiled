// FUN_0077e7d0  Windows 0x77e7d0

void FUN_0077e7d0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  LPVOID pvVar4;
  int iVar5;
  int local_b0;
  undefined **local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 *local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined **local_70;
  int local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_30;
  int local_2c;
  undefined ***local_20;
  
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = "TtCollQueryWorldRayCast";
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  local_70 = hkCpuWorldRayCastCollector::vftable;
  local_30 = 0;
  local_2c = 0;
  local_6c = *(int *)(*(int *)(param_2 + 0x1c) + 8);
  local_a8 = 0x3f800000;
  iVar5 = 0;
  local_ac = hkpFixedBufferRayHitCollector::vftable;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 1;
  local_98 = 0;
  local_94 = 0;
  if (0 < *(int *)(param_2 + 0x28)) {
    local_b0 = 0;
    do {
      local_68 = (undefined4 *)(*(int *)(param_2 + 0x24) + local_b0);
      local_78 = 0x10;
      local_90 = *local_68;
      local_7c = local_68 + 4;
      local_8c = local_68[1];
      local_74 = 0;
      local_80 = 1;
      local_88 = local_68[2];
      local_84 = local_68[3];
      local_30 = local_68[9];
      local_60 = local_68[0xc];
      local_5c = local_68[0xc];
      if ((*(char *)(local_68 + 8) == '\0') || (local_6c == 0)) {
        local_2c = 0;
      }
      else {
        local_2c = local_6c + 0x10;
      }
      if (*(char *)(local_68 + 0xf) == '\0') {
        local_20 = (undefined ***)0x0;
      }
      else {
        local_a4 = local_68[0xc];
        local_9c = local_68[0xd];
        local_a8 = 0x3f800000;
        local_20 = &local_ac;
        local_ac = hkpFixedBufferRayHitCollector::vftable;
        local_98 = 0;
        local_94 = 0;
        DAT_02db2280 = FUN_0077fe50;
        local_a0 = local_a4;
      }
      iVar2 = local_68[0xc];
      *(undefined4 *)(iVar2 + 0x10) = 0x3f800000;
      *(undefined4 *)(iVar2 + 0x50) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x40) = 0;
      *(undefined4 *)(iVar2 + 0x20) = 0xffffffff;
      local_64 = local_68;
      (**(code **)(**(int **)(param_2 + 0x2c) + 0x5c))(&local_90,&local_70,0);
      local_b0 = local_b0 + 0x40;
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_2 + 0x28));
  }
  pvVar4 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar4 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar4 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar3 = rdtsc();
    puVar1[1] = (int)uVar3;
    *(undefined4 **)((int)pvVar4 + 4) = puVar1 + 3;
  }
  FUN_007596b0(param_2,param_2,0);
  return;
}

