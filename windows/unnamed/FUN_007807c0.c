// FUN_007807c0  Windows 0x7807c0

void FUN_007807c0(uint param_1,float param_2,float param_3,float param_4,undefined4 *param_5,
                 int param_6,undefined4 param_7,undefined4 param_8,int *param_9)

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
  int iVar13;
  float *pfVar14;
  float *local_1cc;
  float *local_1c8;
  float *local_1c4;
  float *local_1ac;
  int local_1a8;
  int local_18c;
  int local_188;
  float *local_184;
  float local_150;
  float local_14c;
  float local_148;
  undefined4 local_144;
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
  float local_110;
  float local_10c;
  float local_108;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float *local_b4;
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
  
  local_b4 = (float *)*param_9;
  *local_b4 = *local_b4 + 1.1920929e-07;
  local_b4[2] = param_2;
  local_b4[3] = param_3;
  local_b4[1] = (float)((param_1 & 0xffff) * 0x134 + 0x33 & 0xfffffff0);
  iVar13 = param_1 + 1;
  *(undefined1 *)local_b4 = 0x1e;
  *(short *)((int)local_b4 + 2) = (short)param_1;
  if (0 < iVar13) {
    iVar10 = (param_1 & 0xffff) * 0x130 - (int)param_5;
    do {
      *(undefined4 *)((undefined1 *)(iVar10 + 0x20 + (int)local_b4) + (int)param_5) = *param_5;
      param_5 = param_5 + 1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
  }
  local_120 = 0.0;
  local_11c = 0.0;
  local_118 = 0.0;
  local_110 = 0.0;
  local_10c = 0.0;
  local_108 = 0.0;
  local_100 = 0.0;
  local_fc = 0.0;
  local_f8 = 0.0;
  local_f0 = 0.0;
  local_ec = 0.0;
  local_e8 = 0.0;
  local_e4 = 0.0;
  local_e0 = 0.0;
  iVar13 = *param_9 + 0x10;
  local_dc = 0.0;
  local_d8 = 0.0;
  local_d4 = 0.0;
  local_d0 = 0.0;
  local_cc = 0.0;
  local_18c = 0;
  local_c8 = 0.0;
  local_c4 = 0.0;
  if ((int)param_1 < 1) {
    *param_9 = *param_9 + (int)local_b4[1];
    return;
  }
  local_184 = local_b4 + (uint)*(ushort *)((int)local_b4 + 2) * 0x4c + 9;
  local_188 = 0;
  pfVar12 = (float *)(*param_9 + 0x28);
  pfVar14 = local_b4 + (uint)*(ushort *)((int)local_b4 + 2) * 0x24 + 0x16;
  while( true ) {
    local_1c8 = (float *)0x0;
    local_1ac = &local_70;
    do {
      iVar11 = (int)local_184[-1] + param_6;
      iVar10 = (int)*local_184 + param_6;
      fVar5 = *(float *)(iVar11 + 0x3c);
      local_1a8 = 3 - (int)local_1c8;
      fVar6 = *(float *)(iVar10 + 0x3c);
      pfVar8 = pfVar12;
      local_1cc = local_1ac;
      local_1c4 = local_1ac;
      do {
        local_80 = pfVar8[-6] * pfVar12[-6];
        local_7c = pfVar8[-5] * pfVar12[-5];
        local_78 = pfVar8[-4] * pfVar12[-4];
        pfVar9 = pfVar8 + -2;
        pfVar1 = pfVar8 + -1;
        fVar7 = *pfVar8;
        pfVar2 = pfVar8 + 2;
        pfVar3 = pfVar8 + 3;
        pfVar4 = pfVar8 + 4;
        local_90 = fVar6 * local_80;
        local_8c = local_7c * fVar6;
        local_88 = local_78 * fVar6;
        pfVar8 = pfVar8 + 0xc;
        fVar7 = local_8c + local_7c * fVar5 +
                *pfVar3 * pfVar12[3] * *(float *)(iVar10 + 0x34) +
                *pfVar1 * pfVar12[-1] * *(float *)(iVar11 + 0x34) +
                local_90 + local_80 * fVar5 +
                *(float *)(iVar10 + 0x30) * *pfVar2 * pfVar12[2] +
                *(float *)(iVar11 + 0x30) * *pfVar9 * pfVar12[-2] +
                local_88 + local_78 * fVar5 +
                *pfVar4 * pfVar12[4] * *(float *)(iVar10 + 0x38) +
                *(float *)(iVar11 + 0x38) * fVar7 * *pfVar12;
        *local_1cc = fVar7;
        *local_1c4 = fVar7;
        local_1a8 = local_1a8 + -1;
        local_1cc = local_1cc + 4;
        local_1c4 = local_1c4 + 1;
      } while (local_1a8 != 0);
      local_1c8 = (float *)((int)local_1c8 + 1);
      pfVar12 = pfVar12 + 0xc;
      *local_1ac = *local_1ac + param_4;
      local_1ac = local_1ac + 5;
    } while ((int)local_1c8 < 3);
    local_150 = 0.0;
    local_14c = 0.0;
    local_148 = 0.0;
    local_144 = 0;
    local_140 = 0.0;
    local_13c = 0.0;
    local_138 = 0.0;
    local_134 = 0;
    local_130 = 0.0;
    local_12c = 0.0;
    local_128 = 0.0;
    local_124 = 0;
    if (local_18c < (int)(param_1 - 1)) {
      iVar10 = (int)*local_184 + param_6;
      local_1c8 = &local_150;
      pfVar8 = (float *)(local_188 + 0x28 + iVar13);
      local_1c4 = (float *)0x3;
      do {
        local_1ac = local_1c8;
        local_1a8 = 3;
        pfVar9 = (float *)(local_188 + 0xa8 + iVar13);
        do {
          local_b0 = pfVar9[-6] * pfVar8[-10];
          local_1a8 = local_1a8 + -1;
          local_ac = pfVar9[-5] * pfVar8[-9];
          local_a8 = pfVar9[-4] * pfVar8[-8];
          local_98 = *(float *)(iVar10 + 0x3c);
          local_a0 = local_98 * local_b0;
          local_9c = local_ac * local_98;
          local_98 = local_98 * local_a8;
          *local_1ac = (pfVar9[-1] * pfVar8[-1] * *(float *)(iVar10 + 0x34) - local_9c) +
                       (pfVar9[-2] * pfVar8[-2] * *(float *)(iVar10 + 0x30) - local_a0) +
                       (*pfVar9 * *pfVar8 * *(float *)(iVar10 + 0x38) - local_98);
          pfVar9 = pfVar9 + 0xc;
          local_1ac = local_1ac + 4;
        } while (local_1a8 != 0);
        local_1c8 = local_1c8 + 1;
        pfVar8 = pfVar8 + 0xc;
        local_1c4 = (float *)((int)local_1c4 + -1);
      } while (local_1c4 != (float *)0x0);
    }
    else {
      local_144 = 0;
      local_148 = 0.0;
      local_14c = 0.0;
      local_150 = 0.0;
      local_134 = 0;
      local_138 = 0.0;
      local_13c = 0.0;
      local_140 = 0.0;
      local_124 = 0;
      local_128 = 0.0;
      local_12c = 0.0;
      local_130 = 0.0;
    }
    pfVar14[-0x12] = local_120;
    pfVar14[-0xd] = local_10c;
    pfVar14[-8] = local_f8;
    pfVar14[-0xf] = 0.0;
    pfVar14[-0xb] = 0.0;
    pfVar14[-7] = 0.0;
    pfVar14[-0x11] = local_110;
    pfVar14[-0xe] = local_11c;
    pfVar14[-0x10] = local_100;
    pfVar14[-10] = local_118;
    pfVar14[-0xc] = local_fc;
    pfVar14[-9] = local_108;
    FUN_0064eef0(&local_40,pfVar14 + -0x12,&local_f0);
    pfVar8 = pfVar14 + -6;
    *pfVar8 = local_70;
    pfVar14[-5] = local_6c;
    pfVar14[-4] = local_68;
    pfVar14[-3] = local_64;
    pfVar14[-2] = local_60;
    pfVar14[-1] = local_5c;
    *pfVar14 = local_58;
    pfVar14[1] = local_54;
    pfVar14[2] = local_50;
    pfVar14[3] = local_4c;
    pfVar14[4] = local_48;
    pfVar14[5] = local_44;
    *pfVar8 = *pfVar8 - local_40;
    pfVar14[-5] = pfVar14[-5] - local_3c;
    pfVar14[-4] = pfVar14[-4] - local_38;
    pfVar14[-3] = pfVar14[-3] - local_34;
    pfVar14[-2] = pfVar14[-2] - local_30;
    pfVar14[-1] = pfVar14[-1] - local_2c;
    *pfVar14 = *pfVar14 - local_28;
    pfVar14[1] = pfVar14[1] - local_24;
    pfVar14[2] = pfVar14[2] - local_20;
    pfVar14[3] = pfVar14[3] - local_1c;
    pfVar14[4] = pfVar14[4] - local_18;
    pfVar14[5] = pfVar14[5] - local_14;
    local_1cc = (float *)*pfVar8;
    if ((float)local_1cc <= 1.1920929e-07) {
      local_1cc = (float *)0x34000000;
    }
    *pfVar8 = (float)local_1cc;
    local_1cc = (float *)pfVar14[-1];
    if ((float)local_1cc <= 1.1920929e-07) {
      local_1cc = (float *)0x34000000;
    }
    pfVar14[-1] = (float)local_1cc;
    fVar5 = pfVar14[4];
    if (fVar5 <= 1.1920929e-07) {
      fVar5 = 1.1920929e-07;
    }
    pfVar14[4] = fVar5;
    FUN_0064efe0(pfVar8);
    FUN_0064eef0(pfVar14 + 6,pfVar14 + -6,&local_150);
    local_120 = local_150;
    local_188 = local_188 + 0x90;
    local_11c = local_14c;
    local_18c = local_18c + 1;
    local_184 = local_184 + 1;
    local_118 = local_148;
    local_110 = local_140;
    local_10c = local_13c;
    local_108 = local_138;
    local_100 = local_130;
    local_fc = local_12c;
    local_f8 = local_128;
    local_f0 = pfVar14[6];
    local_ec = pfVar14[7];
    local_e8 = pfVar14[8];
    local_e4 = pfVar14[9];
    local_e0 = pfVar14[10];
    local_dc = pfVar14[0xb];
    local_d8 = pfVar14[0xc];
    local_d4 = pfVar14[0xd];
    local_d0 = pfVar14[0xe];
    local_cc = pfVar14[0xf];
    local_c8 = pfVar14[0x10];
    local_c4 = pfVar14[0x11];
    if ((int)param_1 <= local_18c) break;
    pfVar14 = pfVar14 + 0x24;
  }
  *param_9 = *param_9 + (int)local_b4[1];
  return;
}

