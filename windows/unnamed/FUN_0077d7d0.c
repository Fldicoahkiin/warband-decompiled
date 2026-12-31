// FUN_0077d7d0  Windows 0x77d7d0

void FUN_0077d7d0(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  int iVar4;
  int iVar5;
  int *local_130;
  undefined1 local_129;
  undefined4 local_128;
  int local_124;
  undefined **local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined1 local_114;
  int local_110;
  undefined4 local_10c;
  undefined4 local_108;
  int local_104;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined **local_d0;
  undefined4 local_cc;
  int local_c8;
  int local_c4;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [60];
  
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = "TtCpuKdTreeRayCast";
    uVar2 = rdtsc();
    puVar1[1] = (int)uVar2;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  local_128 = *(undefined4 *)(param_2 + 0x48);
  iVar5 = *(int *)(param_2 + 0x24);
  if (0 < *(int *)(param_2 + 0x28)) {
    local_124 = *(int *)(param_2 + 0x28);
    do {
      iVar4 = 0;
      local_118 = 0x3f800000;
      local_10c = *(undefined4 *)(iVar5 + 0x34);
      local_e0 = *(undefined4 *)(iVar5 + 0x24);
      local_120 = hkKdTreeCpuBroadphaseCastCollector::vftable;
      local_114 = 0;
      local_dc = 0;
      local_11c = local_128;
      local_110 = iVar5;
      local_108 = local_10c;
      local_104 = iVar5;
      if (0 < *(int *)(param_2 + 0x34)) {
        local_130 = (int *)(param_2 + 0x38);
        do {
          if (*local_130 != 0) {
            FUN_0075d190(&local_129,*local_130,iVar5,iVar5 + 0x10,&local_120);
          }
          local_130 = local_130 + 1;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(param_2 + 0x34));
      }
      iVar5 = iVar5 + 0x40;
      local_124 = local_124 + -1;
    } while (local_124 != 0);
  }
  iVar5 = *(int *)(param_2 + 0x2c);
  if (0 < *(int *)(param_2 + 0x30)) {
    local_124 = *(int *)(param_2 + 0x30);
    do {
      iVar4 = 0;
      local_60 = *(undefined4 *)(iVar5 + 0x24);
      local_cc = local_128;
      local_d0 = hkKdTreeCpuBroadphaseBundleCastCollector::vftable;
      local_5c = 0;
      local_50 = 0;
      local_4c = 0;
      local_48 = 0;
      local_44 = 0;
      *(undefined4 *)(*(int *)(iVar5 + 0xc4) + 0x10) = 0x3f800000;
      *(undefined4 *)(*(int *)(iVar5 + 0xc4) + 0x70) = 0x3f800000;
      *(undefined4 *)(*(int *)(iVar5 + 0xc4) + 0xd0) = 0x3f800000;
      *(undefined4 *)(*(int *)(iVar5 + 0xc4) + 0x130) = 0x3f800000;
      local_c8 = iVar5;
      local_c4 = iVar5;
      FUN_0077d650(iVar5);
      if (0 < *(int *)(param_2 + 0x34)) {
        local_130 = (int *)(param_2 + 0x38);
        do {
          FUN_0075e390(&local_129,*local_130,&local_120,local_40,&local_d0);
          local_130 = local_130 + 1;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(param_2 + 0x34));
      }
      *(undefined4 *)(iVar5 + 0xd0) = local_50;
      *(undefined4 *)(iVar5 + 0xd4) = local_4c;
      *(undefined4 *)(iVar5 + 0xd8) = local_48;
      *(undefined4 *)(iVar5 + 0xdc) = local_44;
      iVar5 = iVar5 + 0xe0;
      local_124 = local_124 + -1;
    } while (local_124 != 0);
    local_124 = 0;
  }
  pvVar3 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar3 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar3 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar2 = rdtsc();
    local_128 = (undefined4)uVar2;
    puVar1[1] = local_128;
    *(undefined4 **)((int)pvVar3 + 4) = puVar1 + 3;
  }
  FUN_007596b0(param_2,param_2,0);
  return;
}

