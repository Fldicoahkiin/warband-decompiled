// Agent::setup_anim_parameters(int, Anim_rec&, unsigned int const&, float const&)  Windows 0x4b3f50

void __thiscall FUN_004b3f50(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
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
  
  iVar8 = param_2 * 200;
  FUN_0044d9b0();
  iVar6 = param_3;
  uVar5 = *(uint *)(param_3 + 4) & 0xff;
  local_130 = *(float *)(param_3 + 0x18);
  iVar7 = param_3 + 0x18;
  local_13c = 1.5;
  if (uVar5 != 0) {
    local_134 = (float)(uVar5 - 1);
    local_13c = (float)(int)local_134 * 0.1;
  }
  pfVar1 = (float *)(param_2 * 0x30 + 0x6d8 + param_1);
  if (*(float *)(param_2 * 0x30 + 0x6d8 + param_1) != 1.0) {
    local_130 = local_130 / *pfVar1;
    local_13c = local_13c / *pfVar1;
  }
  *(float *)(*(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50) + 0x94 + iVar8) =
       local_130;
  local_124 = iVar7;
  FUN_004a5730(&param_2,*(undefined4 *)(param_3 + 0x1c),param_3 + 0x20,param_3 + 0x24);
  local_134 = local_13c + 0.01;
  iVar2 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
  *(undefined4 *)(iVar8 + 0x3c + *(int *)(iVar2 + 0x50)) = 0x35;
  *(int *)(iVar8 + 0x8c + *(int *)(iVar2 + 0x50)) = iVar7;
  *(undefined4 *)(iVar8 + 0x4c + *(int *)(iVar2 + 0x50)) = *(undefined4 *)(iVar6 + 0x1c);
  iVar2 = *(int *)(*(int *)(param_1 + 0x868) + 0x2d4);
  *(float *)(*(int *)(iVar2 + 0x50) + 0x30 + iVar8) = local_134;
  *(undefined1 *)(*(int *)(iVar2 + 0x50) + 0x1c + iVar8) = 0;
  FUN_0049fe00(&param_2);
  iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50);
  if ((*(uint *)(iVar6 + 4) & 0x10000000) == 0) {
    *(undefined4 *)(iVar2 + 0x9c + iVar8) = 0x15;
  }
  else {
    *(undefined4 *)(iVar2 + 0x9c + iVar8) = 0x14;
  }
  if (((*(uint *)(iVar6 + 4) & 0xa0000000) != 0) && (*(int *)(param_1 + 0x28) == 0)) {
    local_134 = 0.0;
    local_128 = 100.0;
    local_13c = 0.0;
    while( true ) {
      local_130 = (float)(int)local_13c * 0.125;
      local_138 = 4.2039e-45;
      local_12c = local_130;
      FUN_0044e2c0(local_80,iVar7,&local_138,&local_12c);
      local_138 = local_130;
      local_12c = 8.40779e-45;
      FUN_0044e2c0(local_c0,iVar7,&local_12c,&local_138);
      piVar3 = *(int **)(*(int *)(param_1 + 0x868) + 0x2d4);
      if ((char)piVar3[0x18] == '\0') {
        if (piVar3[0x1e] == 0) {
          FUN_0044e540(piVar3);
        }
        else {
          FUN_0044dc40();
        }
      }
      iVar7 = *(int *)(param_1 + 0x868);
      puVar9 = (undefined4 *)(piVar3[1] + 0x6d8);
      puVar10 = local_100;
      for (iVar6 = 0x10; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      piVar3 = *(int **)(iVar7 + 0x2d4);
      if ((char)piVar3[0x18] == '\0') {
        if (piVar3[0x1e] == 0) {
          FUN_0044e540(piVar3);
        }
        else {
          FUN_0044dc40();
        }
      }
      local_120 = local_50 - local_d0;
      puVar9 = (undefined4 *)(piVar3[1] + 0xd2c);
      puVar10 = local_40;
      for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      local_11c = local_4c - local_cc;
      local_118 = local_48 - local_c8;
      local_110 = local_90 - local_10;
      local_10c = local_8c - local_c;
      local_108 = local_88 - local_8;
      fVar4 = local_11c * local_11c + local_120 * local_120 + local_118 * local_118 +
              local_10c * local_10c + local_110 * local_110 + local_108 * local_108;
      if (fVar4 < local_128) {
        local_134 = local_13c;
        local_128 = fVar4;
      }
      local_13c = (float)((int)local_13c + 1);
      if (8 < (int)local_13c) break;
      iVar7 = local_124;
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
    iVar8 = *(int *)(*(int *)(*(int *)(param_1 + 0x868) + 0x2d4) + 0x50) + iVar8;
    *(float *)(iVar8 + 0x20) = local_13c;
    *(undefined4 *)(iVar8 + 0x24) = 0;
  }
  return;
}

