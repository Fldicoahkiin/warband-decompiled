// Agent::setup_anim_parameters(int, Anim_rec&, unsigned int const&, float const&)  Windows 0x4b3f50

void __thiscall FUN_004b3f50(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  int local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_110;
  float local_10c;
  float local_108;
  undefined4 local_100 [12];
  float local_d0;
  float local_cc;
  float local_c8;
  undefined1 local_c0 [48];
  float local_90;
  float local_8c;
  float local_88;
  undefined1 local_80 [48];
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_40 [12];
  float local_10;
  float local_c;
  float local_8;
  
  iVar6 = param_2 * 200;
  FUN_0044d9b0();
  iVar5 = param_3;
  uVar3 = *(uint *)(param_3 + 4) & 0xff;
  local_130 = *(float *)(param_3 + 0x18);
  iVar8 = param_3 + 0x18;
  local_13c = 1.5;
  if (uVar3 != 0) {
    local_134 = (float)(uVar3 - 1);
    local_13c = (float)(int)local_134 * 0.1;
  }
  pfVar1 = (float *)(param_2 * 0x30 + 0x6d8 + param_1);
  if (*(float *)(param_2 * 0x30 + 0x6d8 + param_1) != 1.0) {
    local_130 = local_130 / *pfVar1;
    local_13c = local_13c / *pfVar1;
  }
  *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50) + 0x94 + iVar6) =
       local_130;
  local_124 = iVar8;
  FUN_004a5730(&param_2,*(undefined4 *)(param_3 + 0x1c),param_3 + 0x20,param_3 + 0x24);
  local_134 = local_13c + 0.01;
  iVar4 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
  *(undefined4 *)(iVar6 + 0x3c + *(int *)(iVar4 + 0x50)) = 0x35;
  *(int *)(iVar6 + 0x8c + *(int *)(iVar4 + 0x50)) = iVar8;
  *(undefined4 *)(iVar6 + 0x4c + *(int *)(iVar4 + 0x50)) = *(undefined4 *)(iVar5 + 0x1c);
  iVar4 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
  *(float *)(*(int *)(iVar4 + 0x50) + 0x30 + iVar6) = local_134;
  *(undefined1 *)(*(int *)(iVar4 + 0x50) + 0x1c + iVar6) = 0;
  FUN_0049fe00(&param_2);
  iVar4 = *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50);
  if ((*(uint *)(iVar5 + 4) & 0x10000000) == 0) {
    *(undefined4 *)(iVar4 + 0x9c + iVar6) = 0x15;
  }
  else {
    *(undefined4 *)(iVar4 + 0x9c + iVar6) = 0x14;
  }
  if (((*(uint *)(iVar5 + 4) & 0xa0000000) != 0) && (*(int *)(param_1 + 0x28) == 0)) {
    local_134 = 0.0;
    local_128 = 100.0;
    local_13c = 0.0;
    while( true ) {
      local_130 = (float)(int)local_13c * 0.125;
      local_138 = 4.2039e-45;
      local_12c = local_130;
      FUN_0044e2c0(local_80,iVar8,&local_138,&local_12c);
      local_138 = local_130;
      local_12c = 8.40779e-45;
      FUN_0044e2c0(local_c0,iVar8,&local_12c,&local_138);
      iVar8 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
      if (*(char *)(iVar8 + 0x60) == '\0') {
        if (*(int *)(iVar8 + 0x78) == 0) {
          FUN_0044e540();
        }
        else {
          FUN_0044dc40();
        }
      }
      iVar5 = *(int *)(param_1 + 0x868);
      puVar7 = (undefined4 *)(*(int *)(iVar8 + 4) + 0x6d8);
      puVar9 = local_100;
      for (iVar4 = 0x10; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      iVar8 = *(int *)(iVar5 + 0x2d4);
      if (*(char *)(iVar8 + 0x60) == '\0') {
        if (*(int *)(iVar8 + 0x78) == 0) {
          FUN_0044e540();
        }
        else {
          FUN_0044dc40();
        }
      }
      local_120 = local_50 - local_d0;
      puVar7 = (undefined4 *)(*(int *)(iVar8 + 4) + 0xd2c);
      puVar9 = local_40;
      for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      local_11c = local_4c - local_cc;
      local_118 = local_48 - local_c8;
      local_110 = local_90 - local_10;
      local_10c = local_8c - local_c;
      local_108 = local_88 - local_8;
      fVar2 = local_11c * local_11c + local_120 * local_120 + local_118 * local_118 +
              local_10c * local_10c + local_110 * local_110 + local_108 * local_108;
      if (fVar2 < local_128) {
        local_134 = local_13c;
        local_128 = fVar2;
      }
      local_13c = (float)((int)local_13c + 1);
      if (8 < (int)local_13c) break;
      iVar8 = local_124;
    }
    local_13c = (float)(int)local_134 * 0.125;
    if (0.0 <= local_13c) {
      if (1.0 < local_13c) {
        local_13c = 1.0;
      }
    }
    else {
      local_13c = 0.0;
    }
    iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50) + iVar6;
    *(float *)(iVar6 + 0x20) = local_13c;
    *(undefined4 *)(iVar6 + 0x24) = 0;
  }
  return;
}

