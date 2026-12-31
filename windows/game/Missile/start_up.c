// Missile::start_up()  Windows 0x4e2bf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004e2bf0(int param_1)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float local_114;
  float local_110;
  float local_10c;
  int local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f4;
  float local_f0;
  float local_ec;
  undefined4 local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  undefined4 local_d8;
  int local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_10;
  undefined4 local_c;
  
  *(bool *)(param_1 + 0x19) = *(float *)(DAT_008b829c + 0xc5e4) < *(float *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x2020) = 0x3c23d70a;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)(param_1 + 0x2050) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2078) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x206c) = 0;
  *(undefined4 *)(param_1 + 0x2070) = 0;
  *(undefined4 *)(param_1 + 0x2080) = 0;
  *(undefined4 *)(param_1 + 0x2074) = 0;
  *(undefined4 *)(param_1 + 0x2084) = 0;
  *(undefined4 *)(param_1 + 0x205c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2058) = 0;
  local_c0 = *(float *)(DAT_008b829c + 0xc704) - *(float *)(param_1 + 0x8c);
  local_bc = *(float *)(DAT_008b829c + 0xc708) - *(float *)(param_1 + 0x90);
  local_b8 = *(float *)(DAT_008b829c + 0xc70c) - *(float *)(param_1 + 0x94);
  if (0.1 < *(float *)(param_1 + 0xb4) * local_b8 +
            *(float *)(param_1 + 0xac) * local_c0 + *(float *)(param_1 + 0xb0) * local_bc) {
    *(undefined4 *)(param_1 + 0x2058) = 1;
  }
  local_104 = *(float *)(param_1 + 0x7c);
  local_10c = *(float *)(param_1 + 0x2028);
  local_100 = *(float *)(param_1 + 0x80);
  local_fc = *(float *)(param_1 + 0x84);
  fVar1 = *(float *)(param_1 + 0x88);
  local_a0 = *(float *)(param_1 + 0xac);
  local_9c = *(float *)(param_1 + 0xb0);
  local_98 = *(float *)(param_1 + 0xb4);
  local_94 = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x80);
  local_d0 = *(float *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0x84);
  local_cc = *(float *)(param_1 + 0x70);
  local_c4 = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x88);
  local_c8 = *(float *)(param_1 + 0x74);
  local_b0 = *(float *)(param_1 + 0xbc);
  local_a8 = *(float *)(param_1 + 0xc4);
  local_ac = *(float *)(param_1 + 0xc0);
  local_a4 = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 1;
  local_110 = FUN_0040f340(&local_b0);
  local_108 = 1;
  local_d4 = 0x18;
  pfVar3 = (float *)(param_1 + 0xec);
  do {
    local_80 = local_a0 * local_10c;
    local_7c = local_9c * local_10c;
    local_d8 = local_74;
    local_78 = local_98 * local_10c;
    local_90 = local_b0 * local_110;
    local_8c = local_ac * local_110;
    local_e8 = local_84;
    local_88 = local_110 * local_a8;
    if ((*(int *)(param_1 + 0x2048) < 0) ||
       ((*(uint *)(*(int *)(param_1 + 0x2048) * 0xc38 + 0xbd4 + DAT_008b8554) & 0x8000) == 0)) {
      local_20 = 0;
      local_1c = 0;
      local_10 = 0;
      local_c = 0;
      local_f4 = local_90 + 0.0;
      local_f0 = local_8c + 0.0;
      local_ec = local_88 - 0.196;
      local_e4 = local_80 + 0.0;
      local_e0 = local_7c + 0.0;
      local_dc = local_78 - 0.196;
    }
    else {
      local_f4 = local_90;
      local_f0 = local_8c;
      local_ec = local_88;
      local_e4 = local_80;
      local_e0 = local_7c;
      local_dc = local_78;
    }
    local_40 = local_e4 * 0.02;
    local_3c = local_e0 * 0.02;
    local_38 = local_dc * 0.02;
    local_104 = local_40 + local_104;
    local_100 = local_100 + local_3c;
    local_fc = local_fc + local_38;
    local_30 = local_f4 * 0.02;
    local_2c = local_f0 * 0.02;
    local_28 = local_ec * 0.02;
    local_d0 = local_30 + local_d0;
    local_cc = local_cc + local_2c;
    local_c8 = local_c8 + local_28;
    if (local_108 < 0x19) {
      local_58 = (float)local_d4;
      local_68 = (float)local_108;
      local_60 = local_58 * local_d0;
      local_5c = local_cc * local_58;
      local_58 = local_58 * local_c8;
      local_70 = local_68 * local_104;
      local_6c = local_100 * local_68;
      local_68 = local_68 * local_fc;
      local_50 = local_70 + local_60;
      local_4c = local_6c + local_5c;
      local_48 = local_68 + local_58;
      local_c0 = local_50 * 0.04;
      *pfVar3 = local_c0;
      local_bc = local_4c * 0.04;
      pfVar3[1] = local_bc;
      local_b8 = local_48 * 0.04;
      pfVar3[2] = local_b8;
      pfVar3[3] = local_b4;
    }
    else {
      *pfVar3 = local_104;
      pfVar3[1] = local_100;
      pfVar3[2] = local_fc;
      pfVar3[3] = fVar1;
    }
    local_10c = FUN_0040f340(&local_e4);
    local_110 = FUN_0040f340(&local_f4);
    iVar2 = *(int *)(param_1 + 0x2048);
    if ((iVar2 < 0) || ((*(uint *)(iVar2 * 0xc38 + 0xbd4 + DAT_008b8554) & 0x10000) == 0)) {
      local_114 = _DAT_00a6f30c;
      if ((-1 < iVar2) && (*(char *)(iVar2 * 0xc38 + 0xbd0 + DAT_008b8554) == '\x12')) {
        local_114 = _DAT_00a6f310;
      }
      local_10c = local_10c - local_114 * local_10c * local_10c * 0.02;
      local_110 = local_110 - local_110 * local_110 * local_114 * 0.02;
    }
    if (1e-05 < local_10c) {
      local_a0 = local_e4;
      local_9c = local_e0;
      local_98 = local_dc;
      local_94 = local_d8;
    }
    if (1e-05 < local_110) {
      local_b0 = local_f4;
      local_ac = local_f0;
      local_a8 = local_ec;
      local_a4 = local_e8;
    }
    local_108 = local_108 + 1;
    local_d4 = local_d4 + -1;
    pfVar3 = pfVar3 + 4;
  } while (-0x1db < local_d4);
  return;
}

