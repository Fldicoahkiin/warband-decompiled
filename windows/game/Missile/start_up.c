// Missile::start_up()  Windows 0x4e2bf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004e2bf0(int param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  float10 fVar6;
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
  float local_e4;
  float local_e0;
  float local_dc;
  int local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  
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
  if (0.1 < *(float *)(param_1 + 0xb4) *
            (*(float *)(DAT_008b829c + 0xc70c) - *(float *)(param_1 + 0x94)) +
            *(float *)(param_1 + 0xac) *
            (*(float *)(DAT_008b829c + 0xc704) - *(float *)(param_1 + 0x8c)) +
            *(float *)(param_1 + 0xb0) *
            (*(float *)(DAT_008b829c + 0xc708) - *(float *)(param_1 + 0x90))) {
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
  *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x80);
  local_d0 = *(float *)(param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0x84);
  local_cc = *(float *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x88);
  local_c8 = *(float *)(param_1 + 0x74);
  local_b0 = *(float *)(param_1 + 0xbc);
  local_a8 = *(float *)(param_1 + 0xc4);
  local_ac = *(float *)(param_1 + 0xc0);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 1;
  fVar6 = (float10)FUN_0040f340();
  local_110 = (float)fVar6;
  local_108 = 1;
  local_d4 = 0x18;
  pfVar5 = (float *)(param_1 + 0xec);
  do {
    local_e4 = local_a0 * local_10c;
    local_e0 = local_9c * local_10c;
    local_dc = local_98 * local_10c;
    local_f4 = local_b0 * local_110;
    local_f0 = local_ac * local_110;
    local_ec = local_110 * local_a8;
    if ((*(int *)(param_1 + 0x2048) < 0) ||
       ((*(uint *)(*(int *)(param_1 + 0x2048) * 0xc38 + 0xbd4 + DAT_008b8554) & 0x8000) == 0)) {
      local_e4 = local_e4 + 0.0;
      local_e0 = local_e0 + 0.0;
      local_dc = local_dc - 0.196;
      local_f4 = local_f4 + 0.0;
      local_f0 = local_f0 + 0.0;
      local_ec = local_ec - 0.196;
    }
    local_104 = local_e4 * 0.02 + local_104;
    local_100 = local_100 + local_e0 * 0.02;
    local_fc = local_fc + local_dc * 0.02;
    local_d0 = local_f4 * 0.02 + local_d0;
    local_cc = local_cc + local_f0 * 0.02;
    local_c8 = local_c8 + local_ec * 0.02;
    if (local_108 < 0x19) {
      fVar3 = (float)local_d4;
      fVar4 = (float)local_108;
      *pfVar5 = (fVar4 * local_104 + fVar3 * local_d0) * 0.04;
      pfVar5[1] = (local_100 * fVar4 + local_cc * fVar3) * 0.04;
      pfVar5[2] = (fVar4 * local_fc + fVar3 * local_c8) * 0.04;
      pfVar5[3] = local_b4;
    }
    else {
      *pfVar5 = local_104;
      pfVar5[1] = local_100;
      pfVar5[2] = local_fc;
      pfVar5[3] = fVar1;
    }
    fVar6 = (float10)FUN_0040f340();
    local_10c = (float)fVar6;
    fVar6 = (float10)FUN_0040f340();
    local_110 = (float)fVar6;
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
    }
    if (1e-05 < local_110) {
      local_b0 = local_f4;
      local_ac = local_f0;
      local_a8 = local_ec;
    }
    local_108 = local_108 + 1;
    local_d4 = local_d4 + -1;
    pfVar5 = pfVar5 + 4;
  } while (-0x1db < local_d4);
  return;
}

