// FUN_0077ff50  Windows 0x77ff50

void __fastcall
FUN_0077ff50(int param_1,int *param_2,int param_3,float param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  float *pfVar13;
  float *local_1b8;
  float *local_1b4;
  float *local_1b0;
  int local_1ac;
  float *local_1a8;
  int *local_184;
  int local_16c;
  int local_168;
  float local_140;
  float local_13c;
  float local_138;
  undefined4 local_134;
  float local_130;
  float local_12c;
  float local_128;
  undefined4 local_124;
  float local_120;
  float local_11c;
  float local_118;
  undefined4 local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a0;
  float local_9c;
  float local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_110 = 0.0;
  local_10c = 0.0;
  local_108 = 0.0;
  local_100 = 0.0;
  local_fc = 0.0;
  local_168 = 0;
  local_f8 = 0.0;
  local_f0 = 0.0;
  local_ec = 0.0;
  local_e8 = 0.0;
  local_e0 = 0.0;
  local_dc = 0.0;
  local_d8 = 0.0;
  local_d4 = 0.0;
  local_d0 = 0.0;
  local_cc = 0.0;
  local_c8 = 0.0;
  local_c4 = 0.0;
  local_c0 = 0.0;
  local_bc = 0.0;
  local_b8 = 0.0;
  local_b4 = 0.0;
  if (param_3 < 1) {
    return;
  }
  pfVar12 = (float *)(param_5 + 0x18);
  local_16c = 0;
  pfVar13 = (float *)(param_1 + 0x48);
  do {
    local_184 = param_2 + 1;
    local_1b4 = (float *)0x0;
    local_1a8 = &local_70;
    do {
      fVar5 = *(float *)(*param_2 + 0x3c + param_6);
      iVar11 = *param_2 + param_6;
      iVar10 = *local_184 + param_6;
      fVar6 = *(float *)(iVar10 + 0x3c);
      local_1ac = 3 - (int)local_1b4;
      pfVar8 = pfVar12;
      local_1b8 = local_1a8;
      local_1b0 = local_1a8;
      do {
        local_90 = pfVar8[-6] * pfVar12[-6];
        local_8c = pfVar8[-5] * pfVar12[-5];
        local_88 = pfVar8[-4] * pfVar12[-4];
        pfVar9 = pfVar8 + -2;
        pfVar1 = pfVar8 + -1;
        fVar7 = *pfVar8;
        pfVar2 = pfVar8 + 2;
        pfVar3 = pfVar8 + 3;
        pfVar4 = pfVar8 + 4;
        local_b0 = fVar6 * local_90;
        local_ac = local_8c * fVar6;
        local_a8 = local_88 * fVar6;
        pfVar8 = pfVar8 + 0xc;
        fVar7 = local_ac + local_8c * fVar5 +
                *pfVar3 * pfVar12[3] * *(float *)(iVar10 + 0x34) +
                *(float *)(iVar11 + 0x34) * *pfVar1 * pfVar12[-1] +
                local_b0 + local_90 * fVar5 +
                *(float *)(iVar10 + 0x30) * *pfVar2 * pfVar12[2] +
                *(float *)(iVar11 + 0x30) * *pfVar9 * pfVar12[-2] +
                local_a8 + local_88 * fVar5 +
                *(float *)(iVar10 + 0x38) * *pfVar4 * pfVar12[4] +
                *pfVar12 * fVar7 * *(float *)(iVar11 + 0x38);
        *local_1b8 = fVar7;
        *local_1b0 = fVar7;
        local_1ac = local_1ac + -1;
        local_1b8 = local_1b8 + 4;
        local_1b0 = local_1b0 + 1;
      } while (local_1ac != 0);
      local_1b4 = (float *)((int)local_1b4 + 1);
      pfVar12 = pfVar12 + 0xc;
      *local_1a8 = *local_1a8 + param_4;
      local_1a8 = local_1a8 + 5;
    } while ((int)local_1b4 < 3);
    local_140 = 0.0;
    local_13c = 0.0;
    local_138 = 0.0;
    local_134 = 0;
    local_130 = 0.0;
    local_12c = 0.0;
    local_128 = 0.0;
    local_124 = 0;
    local_120 = 0.0;
    local_11c = 0.0;
    local_118 = 0.0;
    local_114 = 0;
    if (local_168 < param_3 + -1) {
      iVar10 = *local_184 + param_6;
      local_1b4 = &local_140;
      pfVar8 = (float *)(local_16c + 0x28 + param_5);
      local_1b0 = (float *)0x3;
      do {
        local_1a8 = local_1b4;
        local_1ac = 3;
        pfVar9 = (float *)(local_16c + 0xa8 + param_5);
        do {
          local_80 = pfVar9[-6] * pfVar8[-10];
          local_1ac = local_1ac + -1;
          local_7c = pfVar9[-5] * pfVar8[-9];
          local_78 = pfVar9[-4] * pfVar8[-8];
          local_98 = *(float *)(iVar10 + 0x3c);
          local_a0 = local_98 * local_80;
          local_9c = local_7c * local_98;
          local_98 = local_98 * local_78;
          *local_1a8 = (pfVar9[-1] * pfVar8[-1] * *(float *)(iVar10 + 0x34) - local_9c) +
                       (pfVar9[-2] * pfVar8[-2] * *(float *)(iVar10 + 0x30) - local_a0) +
                       (*(float *)(iVar10 + 0x38) * *pfVar8 * *pfVar9 - local_98);
          pfVar9 = pfVar9 + 0xc;
          local_1a8 = local_1a8 + 4;
        } while (local_1ac != 0);
        local_1b4 = local_1b4 + 1;
        pfVar8 = pfVar8 + 0xc;
        local_1b0 = (float *)((int)local_1b0 + -1);
      } while (local_1b0 != (float *)0x0);
    }
    else {
      local_134 = 0;
      local_138 = 0.0;
      local_13c = 0.0;
      local_140 = 0.0;
      local_124 = 0;
      local_128 = 0.0;
      local_12c = 0.0;
      local_130 = 0.0;
      local_114 = 0;
      local_118 = 0.0;
      local_11c = 0.0;
      local_120 = 0.0;
    }
    pfVar13[-0x12] = local_110;
    pfVar13[-0xd] = local_fc;
    pfVar13[-8] = local_e8;
    pfVar13[-0xf] = 0.0;
    pfVar13[-0xb] = 0.0;
    pfVar13[-7] = 0.0;
    pfVar13[-0x11] = local_100;
    pfVar13[-0xe] = local_10c;
    pfVar13[-0x10] = local_f0;
    pfVar13[-10] = local_108;
    pfVar13[-0xc] = local_ec;
    pfVar13[-9] = local_f8;
    FUN_0064eef0(&local_40,pfVar13 + -0x12,&local_e0);
    pfVar8 = pfVar13 + -6;
    *pfVar8 = local_70;
    pfVar13[-5] = local_6c;
    pfVar13[-4] = local_68;
    pfVar13[-3] = local_64;
    pfVar13[-2] = local_60;
    pfVar13[-1] = local_5c;
    *pfVar13 = local_58;
    pfVar13[1] = local_54;
    pfVar13[2] = local_50;
    pfVar13[3] = local_4c;
    pfVar13[4] = local_48;
    pfVar13[5] = local_44;
    *pfVar8 = *pfVar8 - local_40;
    pfVar13[-5] = pfVar13[-5] - local_3c;
    pfVar13[-4] = pfVar13[-4] - local_38;
    pfVar13[-3] = pfVar13[-3] - local_34;
    pfVar13[-2] = pfVar13[-2] - local_30;
    pfVar13[-1] = pfVar13[-1] - local_2c;
    *pfVar13 = *pfVar13 - local_28;
    pfVar13[1] = pfVar13[1] - local_24;
    pfVar13[2] = pfVar13[2] - local_20;
    pfVar13[3] = pfVar13[3] - local_1c;
    pfVar13[4] = pfVar13[4] - local_18;
    pfVar13[5] = pfVar13[5] - local_14;
    local_1b8 = (float *)*pfVar8;
    if ((float)local_1b8 <= 1.1920929e-07) {
      local_1b8 = (float *)0x34000000;
    }
    *pfVar8 = (float)local_1b8;
    local_1b8 = (float *)pfVar13[-1];
    if ((float)local_1b8 <= 1.1920929e-07) {
      local_1b8 = (float *)0x34000000;
    }
    pfVar13[-1] = (float)local_1b8;
    fVar5 = pfVar13[4];
    if (fVar5 <= 1.1920929e-07) {
      fVar5 = 1.1920929e-07;
    }
    pfVar13[4] = fVar5;
    FUN_0064efe0(pfVar8);
    FUN_0064eef0(pfVar13 + 6,pfVar8,&local_140);
    local_110 = local_140;
    local_16c = local_16c + 0x90;
    local_10c = local_13c;
    local_168 = local_168 + 1;
    local_108 = local_138;
    local_100 = local_130;
    local_fc = local_12c;
    local_f8 = local_128;
    local_f0 = local_120;
    local_ec = local_11c;
    local_e8 = local_118;
    local_e0 = pfVar13[6];
    local_dc = pfVar13[7];
    local_d8 = pfVar13[8];
    local_d4 = pfVar13[9];
    local_d0 = pfVar13[10];
    local_cc = pfVar13[0xb];
    local_c8 = pfVar13[0xc];
    local_c4 = pfVar13[0xd];
    local_c0 = pfVar13[0xe];
    local_bc = pfVar13[0xf];
    local_b8 = pfVar13[0x10];
    local_b4 = pfVar13[0x11];
    pfVar13 = pfVar13 + 0x24;
    param_2 = local_184;
  } while (local_168 < param_3);
  return;
}

