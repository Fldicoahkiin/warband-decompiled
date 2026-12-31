// rglParticle_system::add_particle_to_mesh(rglParticle const&, rglMatrix_frame&, rglMesh*, rglVec3 const&)  Windows 0x425070

void __thiscall FUN_00425070(int param_1,float *param_2,float *param_3,int param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  uint local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  int local_9c;
  int local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  int local_74;
  uint local_70;
  int local_6c;
  float local_68;
  float local_64;
  float local_60;
  int local_58;
  float local_54;
  float local_50 [9];
  float local_2c;
  float local_28;
  float local_24;
  short local_18;
  int local_14;
  
  uVar5 = *(uint *)(param_1 + 0xe8) & 0xf00;
  local_58 = param_1;
  if (uVar5 == 0x100) {
    local_ac = param_2[0xc] - *param_5;
    local_a8 = param_2[0xd] - param_5[1];
    local_a4 = param_2[0xe] - param_5[2];
    FUN_0040f340(&local_ac);
    param_3[4] = local_ac;
    param_3[5] = local_a8;
    param_3[6] = local_a4;
    param_3[7] = local_a0;
    local_bc = param_3[5] * param_3[10] - param_3[6] * param_3[9];
    local_b8 = param_3[6] * param_3[8] - param_3[4] * param_3[10];
    *param_3 = local_bc;
    param_3[1] = local_b8;
    local_b4 = param_3[9] * param_3[4] - param_3[8] * param_3[5];
    param_3[2] = local_b4;
    param_3[3] = local_b0;
    FUN_0040f340(param_3);
    local_bc = param_3[9] * param_3[2] - param_3[10] * param_3[1];
    local_b8 = *param_3 * param_3[10] - param_3[8] * param_3[2];
    param_3[4] = local_bc;
    param_3[5] = local_b8;
    local_b4 = param_3[8] * param_3[1] - *param_3 * param_3[9];
    param_3[6] = local_b4;
    param_3[7] = local_b0;
    FUN_00423dd0(param_2 + 0x16);
  }
  else if (uVar5 == 0x200) {
    local_ac = param_2[0xc] - *param_5;
    local_a8 = param_2[0xd] - param_5[1];
    local_a4 = param_2[0xe] - param_5[2];
    FUN_0040f340(&local_ac);
    param_3[4] = local_ac;
    param_3[5] = local_a8;
    param_3[6] = local_a4;
    param_3[7] = local_a0;
    local_bc = param_3[5] - param_3[6] * 0.0;
    local_b8 = param_3[6] * 0.0 - param_3[4];
    *param_3 = local_bc;
    param_3[1] = local_b8;
    local_b4 = param_3[4] * 0.0 - param_3[5] * 0.0;
    param_3[2] = local_b4;
    param_3[3] = local_b0;
    FUN_0040f340(param_3);
    local_bc = param_3[1] * param_3[6] - param_3[5] * param_3[2];
    local_b8 = param_3[4] * param_3[2] - *param_3 * param_3[6];
    param_3[8] = local_bc;
    param_3[9] = local_b8;
    local_b4 = *param_3 * param_3[5] - param_3[4] * param_3[1];
    param_3[10] = local_b4;
    param_3[0xb] = local_b0;
    FUN_00423dd0(param_2 + 0x16);
  }
  else if (uVar5 == 0x300) {
    local_ac = param_2[0xc] - *param_5;
    local_a8 = param_2[0xd] - param_5[1];
    local_a4 = param_2[0xe] - param_5[2];
    FUN_0040f340(&local_ac);
    param_3[4] = local_ac;
    param_3[5] = local_a8;
    param_3[6] = local_a4;
    param_3[7] = local_a0;
    pfVar7 = param_3 + 8;
    *pfVar7 = param_2[0x10];
    param_3[9] = param_2[0x11];
    param_3[10] = param_2[0x12];
    param_3[0xb] = param_2[0x13];
    FUN_0040f340(pfVar7);
    pfVar6 = (float *)FUN_0040f3c0(&local_68,param_3 + 4,pfVar7);
    *param_3 = *pfVar6;
    param_3[1] = pfVar6[1];
    param_3[2] = pfVar6[2];
    param_3[3] = pfVar6[3];
    FUN_0040f340(param_3);
    pfVar6 = (float *)FUN_0040f3c0(&local_68,param_3,param_3 + 4);
    *pfVar7 = *pfVar6;
    param_3[9] = pfVar6[1];
    param_3[10] = pfVar6[2];
    param_3[0xb] = pfVar6[3];
    FUN_00423dd0(param_2 + 0x16);
  }
  else if (uVar5 == 0x400) {
    pfVar7 = param_3 + 4;
    *pfVar7 = param_2[0x10];
    param_3[5] = param_2[0x11];
    param_3[6] = param_2[0x12];
    param_3[7] = param_2[0x13];
    FUN_0040f340(pfVar7);
    pfVar6 = (float *)FUN_0040f3c0(&local_68,pfVar7,param_3 + 8);
    *param_3 = *pfVar6;
    param_3[1] = pfVar6[1];
    param_3[2] = pfVar6[2];
    param_3[3] = pfVar6[3];
    FUN_0040f340(param_3);
    pfVar7 = (float *)FUN_0040f3c0(&local_68,param_3,pfVar7);
    param_3[8] = *pfVar7;
    param_3[9] = pfVar7[1];
    param_3[10] = pfVar7[2];
    param_3[0xb] = pfVar7[3];
    FUN_00423dd0(param_2 + 0x16);
  }
  else {
    pfVar7 = param_2;
    pfVar6 = param_3;
    for (iVar9 = 0xc; iVar9 != 0; iVar9 = iVar9 + -1) {
      *pfVar6 = *pfVar7;
      pfVar7 = pfVar7 + 1;
      pfVar6 = pfVar6 + 1;
    }
    FUN_00423f10(param_3,param_2 + 0x16);
    param_1 = local_58;
  }
  fVar1 = param_2[0x14];
  if (*(float *)(param_1 + 0x38) <= fVar1) {
    if (fVar1 <= *(float *)(param_1 + 0x40)) {
      local_94 = (*(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x3c)) *
                 ((fVar1 - *(float *)(param_1 + 0x38)) /
                 (*(float *)(param_1 + 0x40) - *(float *)(param_1 + 0x38))) +
                 *(float *)(param_1 + 0x3c);
    }
    else {
      local_94 = *(float *)(param_1 + 0x44);
    }
  }
  else {
    local_94 = *(float *)(param_1 + 0x3c);
  }
  local_94 = *(float *)(param_1 + 0xd8) * local_94;
  fVar1 = param_2[0x14];
  if (*(float *)(param_1 + 0x48) <= fVar1) {
    if (fVar1 <= *(float *)(param_1 + 0x50)) {
      local_90 = (*(float *)(param_1 + 0x54) - *(float *)(param_1 + 0x4c)) *
                 ((fVar1 - *(float *)(param_1 + 0x48)) /
                 (*(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x48))) +
                 *(float *)(param_1 + 0x4c);
    }
    else {
      local_90 = *(float *)(param_1 + 0x54);
    }
  }
  else {
    local_90 = *(float *)(param_1 + 0x4c);
  }
  local_90 = *(float *)(param_1 + 0xd8) * local_90;
  fVar1 = param_2[0x14];
  if (*(float *)(param_1 + 0x58) <= fVar1) {
    if (fVar1 <= *(float *)(param_1 + 0x60)) {
      local_8c = (*(float *)(param_1 + 100) - *(float *)(param_1 + 0x5c)) *
                 ((fVar1 - *(float *)(param_1 + 0x58)) /
                 (*(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x58))) +
                 *(float *)(param_1 + 0x5c);
    }
    else {
      local_8c = *(float *)(param_1 + 100);
    }
  }
  else {
    local_8c = *(float *)(param_1 + 0x5c);
  }
  local_8c = *(float *)(param_1 + 0xd8) * local_8c;
  fVar1 = param_2[0x14];
  if (*(float *)(param_1 + 0x28) <= fVar1) {
    if (fVar1 <= *(float *)(param_1 + 0x30)) {
      local_88 = (*(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x2c)) *
                 ((fVar1 - *(float *)(param_1 + 0x28)) /
                 (*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x28))) +
                 *(float *)(param_1 + 0x2c);
    }
    else {
      local_88 = ((1.0 - fVar1) / (1.0 - *(float *)(param_1 + 0x30))) * *(float *)(param_1 + 0x34);
    }
  }
  else {
    local_88 = (fVar1 / *(float *)(param_1 + 0x28)) * *(float *)(param_1 + 0x2c);
  }
  local_6c = FUN_0041ea90(&local_94);
  fVar1 = param_2[0x14];
  if (*(float *)(param_1 + 0x68) <= fVar1) {
    if (fVar1 <= *(float *)(param_1 + 0x70)) {
      fVar1 = (*(float *)(param_1 + 0x74) - *(float *)(param_1 + 0x6c)) *
              ((fVar1 - *(float *)(param_1 + 0x68)) /
              (*(float *)(param_1 + 0x70) - *(float *)(param_1 + 0x68))) +
              *(float *)(param_1 + 0x6c);
    }
    else {
      fVar1 = *(float *)(param_1 + 0x74);
    }
  }
  else {
    fVar1 = *(float *)(param_1 + 0x6c);
  }
  if (*(int *)(param_1 + 8) == 0) {
    local_ac = fVar1 * param_3[8] * *(float *)(param_1 + 0x7c) * param_2[0x18];
    local_a8 = param_3[9] * *(float *)(param_1 + 0x7c) * fVar1 * param_2[0x18];
    local_a4 = param_3[10] * *(float *)(param_1 + 0x7c) * fVar1 * param_2[0x18];
    local_84 = param_2[0x18] * *(float *)(param_1 + 0x78) * *param_3 * fVar1;
    local_80 = param_2[0x18] * param_3[1] * *(float *)(param_1 + 0x78) * fVar1;
    local_7c = param_2[0x18] * fVar1 * param_3[2] * *(float *)(param_1 + 0x78);
    local_94 = param_2[0xc] + local_ac;
    local_90 = param_2[0xd] + local_a8;
    local_8c = param_2[0xe] + local_a4;
    local_bc = local_94 + local_84;
    local_b8 = local_90 + local_80;
    local_b4 = local_8c + local_7c;
    local_bc = (float)FUN_0041c5c0(&local_bc);
    local_94 = param_2[0xc] + local_ac;
    local_90 = param_2[0xd] + local_a8;
    local_8c = param_2[0xe] + local_a4;
    local_68 = local_94 - local_84;
    local_64 = local_90 - local_80;
    local_60 = local_8c - local_7c;
    local_b8 = (float)FUN_0041c5c0(&local_68);
    local_94 = param_2[0xc] - local_ac;
    local_90 = param_2[0xd] - local_a8;
    local_8c = param_2[0xe] - local_a4;
    local_68 = local_94 - local_84;
    local_64 = local_90 - local_80;
    local_60 = local_8c - local_7c;
    local_b4 = (float)FUN_0041c5c0(&local_68);
    local_94 = param_2[0xc] - local_ac;
    local_90 = param_2[0xd] - local_a8;
    local_8c = param_2[0xe] - local_a4;
    local_68 = local_94 + local_84;
    local_64 = local_90 + local_80;
    local_60 = local_8c + local_7c;
    local_b0 = (float)FUN_0041c5c0(&local_68);
    param_3 = param_3 + 4;
    local_9c = local_6c;
    local_98 = 0;
    local_ac = (float)FUN_0041c680(local_bc,param_1 + 0x80,&local_9c,param_3,&local_98);
    local_9c = local_6c;
    local_98 = 0;
    local_a8 = (float)FUN_0041c680(local_b8,param_1 + 0x88,&local_9c,param_3,&local_98);
    local_9c = local_6c;
    local_98 = 0;
    local_a4 = (float)FUN_0041c680(local_b4,param_1 + 0x90,&local_9c,param_3,&local_98);
    local_9c = local_6c;
    local_98 = 0;
    uVar8 = FUN_0041c680(local_b0,param_1 + 0x98,&local_9c,param_3,&local_98);
    fVar1 = local_ac;
    FUN_0041bca0(local_ac,local_a8,local_a4);
    FUN_0041bca0(fVar1,local_a4,uVar8);
  }
  else {
    param_3[0xc] = param_2[0xc];
    param_3[0xd] = param_2[0xd];
    param_3[0xe] = param_2[0xe];
    param_3[0xf] = param_2[0xf];
    local_9c = (*(int *)(param_4 + 0x1c0) - *(int *)(param_4 + 0x1bc)) / 0x18;
    local_98 = (*(int *)(param_4 + 0x1a0) - *(int *)(param_4 + 0x19c)) / 0x48;
    if (*(char *)(*(int *)(param_1 + 8) + 0x1e9) == '\0') {
      local_74 = FUN_00417a40();
    }
    else {
      local_74 = *(int *)(param_1 + 8) + 0x1b8;
    }
    iVar9 = *(int *)(local_74 + 4);
    iVar11 = *(int *)(local_74 + 8) - iVar9;
    iVar10 = iVar11 >> 0x1f;
    local_c0 = 0;
    if (iVar11 / 0x18 + iVar10 != iVar10) {
      local_70 = 0;
      do {
        local_54 = fVar1 * param_2[0x18];
        local_84 = local_54 * *(float *)(iVar9 + local_70);
        local_80 = *(float *)(iVar9 + 4 + local_70) * local_54;
        local_7c = local_54 * *(float *)(iVar9 + 8 + local_70);
        local_ac = param_3[0xc] +
                   local_7c * param_3[8] + local_80 * param_3[4] + local_84 * *param_3;
        local_a8 = local_7c * param_3[9] + param_3[5] * local_80 + local_84 * param_3[1] +
                   param_3[0xd];
        local_a4 = param_3[6] * local_80 + param_3[2] * local_84 + param_3[10] * local_7c +
                   param_3[0xe];
        FUN_0041c5c0(&local_ac);
        iVar9 = *(int *)(local_74 + 4);
        local_c0 = local_c0 + 1;
        local_70 = local_70 + 0x18;
      } while (local_c0 < (uint)((*(int *)(local_74 + 8) - iVar9) / 0x18));
    }
    if (*(char *)(*(int *)(param_1 + 8) + 0x1e9) == '\0') {
      local_74 = FUN_0041ee90();
    }
    else {
      local_74 = *(int *)(param_1 + 8) + 0x198;
    }
    iVar9 = *(int *)(local_74 + 4);
    iVar11 = *(int *)(local_74 + 8) - iVar9;
    iVar10 = iVar11 >> 0x1f;
    local_70 = 0;
    if (iVar11 / 0x48 + iVar10 != iVar10) {
      local_c0 = 0;
      do {
        fVar1 = *(float *)(iVar9 + 4 + local_c0);
        pfVar7 = (float *)(iVar9 + local_c0);
        fVar2 = param_3[4];
        fVar3 = *param_3;
        fVar4 = *pfVar7;
        pfVar6 = pfVar7;
        pfVar13 = local_50;
        for (iVar9 = 0x12; iVar9 != 0; iVar9 = iVar9 + -1) {
          *pfVar13 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar13 = pfVar13 + 1;
        }
        local_84 = pfVar7[2] * param_3[8] + fVar3 * fVar4 + fVar1 * fVar2;
        local_18 = local_18 + (short)local_9c;
        local_80 = pfVar7[2] * param_3[9] + *pfVar7 * param_3[1] + pfVar7[1] * param_3[5];
        local_7c = pfVar7[2] * param_3[10] + *pfVar7 * param_3[2] + pfVar7[1] * param_3[6];
        local_14 = local_6c;
        local_50[0] = local_84;
        local_50[1] = local_80;
        local_50[2] = local_7c;
        local_2c = local_84;
        local_28 = local_80;
        local_24 = local_7c;
        FUN_0041fb00(local_50);
        iVar9 = *(int *)(local_74 + 4);
        local_c0 = local_c0 + 0x48;
        local_70 = local_70 + 1;
      } while (local_70 < (uint)((*(int *)(local_74 + 8) - iVar9) / 0x48));
      param_1 = local_58;
    }
    if (*(char *)(*(int *)(param_1 + 8) + 0x1e8) == '\0') {
      iVar9 = FUN_0041eef0();
    }
    else {
      iVar9 = *(int *)(param_1 + 8) + 0x1d8;
    }
    iVar10 = *(int *)(iVar9 + 4);
    iVar12 = *(int *)(iVar9 + 8) - iVar10;
    iVar11 = iVar12 >> 0x1f;
    uVar5 = 0;
    if (iVar12 / 6 + iVar11 != iVar11) {
      iVar11 = 0;
      do {
        FUN_0041bca0((uint)*(ushort *)(iVar10 + iVar11) + local_98,
                     (uint)*(ushort *)(iVar10 + 2 + iVar11) + local_98,
                     (uint)*(ushort *)(iVar10 + 4 + iVar11) + local_98);
        iVar10 = *(int *)(iVar9 + 4);
        uVar5 = uVar5 + 1;
        iVar11 = iVar11 + 6;
      } while (uVar5 < (uint)((*(int *)(iVar9 + 8) - iVar10) / 6));
      return;
    }
  }
  return;
}

