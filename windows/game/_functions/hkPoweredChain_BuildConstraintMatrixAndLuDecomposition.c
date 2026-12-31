// _hkPoweredChain_BuildConstraintMatrixAndLuDecomposition  Windows 0x78f170

void FUN_0078f170(int param_1,float *param_2,int param_3,int param_4,int param_5,int *param_6,
                 int param_7,int param_8)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float *local_210;
  float *local_20c;
  int local_208;
  float *local_204;
  float *local_1fc;
  float *local_1f4;
  float *local_1e0;
  int *local_1dc;
  float *local_1d8;
  undefined4 *local_1d4;
  int local_194;
  undefined4 *local_11c;
  float local_118;
  int local_114;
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
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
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
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_d0 = 0;
  local_cc = 0;
  local_c8 = 0;
  local_11c = &local_d0;
  local_c4 = 0;
  local_c0 = 0;
  local_bc = 0;
  local_194 = 0;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_a0 = 0;
  local_9c = 0;
  local_98 = 0;
  local_94 = 0;
  local_90 = 0;
  local_8c = 0;
  local_88 = 0;
  local_84 = 0;
  local_80 = 0;
  local_7c = 0;
  local_78 = 0;
  local_74 = 0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  if (0 < param_1) {
    local_1fc = (float *)(param_4 + 0xa8);
    local_1f4 = (float *)(param_5 + 0x68);
    local_114 = -0x68 - param_5;
    local_1d4 = (undefined4 *)(param_8 + 0x348);
    while( true ) {
      local_1dc = param_6 + 1;
      local_204 = local_1f4 + -0x14;
      pfVar5 = local_1fc + -0x24;
      local_20c = (float *)0x0;
      local_210 = (float *)(local_1d4 + -0x42);
      do {
        iVar7 = *param_6 + param_7;
        iVar8 = *local_1dc + param_7;
        local_208 = 3 - (int)local_20c;
        pfVar4 = pfVar5;
        pfVar6 = local_204;
        local_1e0 = local_210;
        local_1d8 = local_210 + 0x24;
        do {
          local_110 = pfVar4[-6] * pfVar5[-6];
          local_10c = pfVar4[-5] * pfVar5[-5];
          local_108 = pfVar4[-4] * pfVar5[-4];
          local_118 = *(float *)(iVar7 + 0x3c);
          local_d8 = *(float *)(iVar8 + 0x3c);
          local_e0 = local_d8 * local_110;
          local_dc = local_10c * local_d8;
          local_d8 = local_d8 * local_108;
          fVar3 = local_dc + local_10c * local_118 +
                  *(float *)(iVar8 + 0x34) * pfVar4[3] * pfVar5[3] +
                  *(float *)(iVar7 + 0x34) * pfVar4[-1] * pfVar5[-1] +
                  local_e0 + local_110 * local_118 +
                  pfVar4[2] * pfVar5[2] * *(float *)(iVar8 + 0x30) +
                  pfVar4[-2] * pfVar5[-2] * *(float *)(iVar7 + 0x30) +
                  local_d8 + local_108 * local_118 +
                  *(float *)(iVar8 + 0x38) * pfVar4[4] * pfVar5[4] +
                  *(float *)(iVar7 + 0x38) * *pfVar4 * *pfVar5;
          *local_1e0 = fVar3;
          local_1d8[-0x24] = fVar3;
          fVar3 = pfVar6[-1] * local_204[-1] * *(float *)(iVar8 + 0x34) +
                  pfVar6[-5] * local_204[-5] * *(float *)(iVar7 + 0x34) +
                  pfVar6[-2] * local_204[-2] * *(float *)(iVar8 + 0x30) +
                  pfVar6[-6] * local_204[-6] * *(float *)(iVar7 + 0x30) +
                  *pfVar6 * *local_204 * *(float *)(iVar8 + 0x38) +
                  pfVar6[-4] * local_204[-4] * *(float *)(iVar7 + 0x38);
          local_1e0[0x24] = fVar3;
          *local_1d8 = fVar3;
          pfVar4 = pfVar4 + 0xc;
          pfVar6 = pfVar6 + 8;
          local_208 = local_208 + -1;
          local_1e0 = local_1e0 + 4;
          local_1d8 = local_1d8 + 1;
        } while (local_208 != 0);
        local_20c = (float *)((int)local_20c + 1);
        local_204 = local_204 + 8;
        *local_210 = param_2[1] * *local_210;
        pfVar5 = pfVar5 + 0xc;
        local_210[0x24] = param_2[3] * local_210[0x24];
        *local_210 = *local_210 + *param_2;
        local_210[0x24] = param_2[2] + local_210[0x24];
        local_210 = local_210 + 5;
      } while ((int)local_20c < 3);
      pfVar5 = (float *)(*param_6 + 0x30 + param_7);
      iVar7 = param_7 + *local_1dc;
      pfVar4 = local_1f4 + -0x14;
      local_208 = 3;
      local_210 = (float *)(local_1d4 + -0x2a);
      do {
        iVar8 = 3;
        pfVar6 = local_1fc + -0x20;
        pfVar9 = local_210;
        do {
          iVar8 = iVar8 + -1;
          *pfVar9 = pfVar6[-1] * pfVar4[-1] * *(float *)(iVar7 + 0x34) +
                    pfVar6[-5] * pfVar4[-5] * pfVar5[1] +
                    *(float *)(iVar7 + 0x30) * pfVar6[-2] * pfVar4[-2] +
                    pfVar6[-6] * pfVar4[-6] * *pfVar5 +
                    *pfVar6 * *pfVar4 * *(float *)(iVar7 + 0x38) +
                    pfVar6[-4] * pfVar4[-4] * pfVar5[2];
          pfVar6 = pfVar6 + 0xc;
          pfVar9 = pfVar9 + 4;
        } while (iVar8 != 0);
        local_210 = local_210 + 1;
        pfVar4 = pfVar4 + 8;
        local_208 = local_208 + -1;
      } while (local_208 != 0);
      local_1d4[-0x36] = local_1d4[-0x2a];
      local_1d4[-0x31] = local_1d4[-0x25];
      local_1d4[-0x2c] = local_1d4[-0x20];
      local_1d4[-0x33] = 0;
      local_1d4[-0x2f] = 0;
      local_1d4[-0x2b] = 0;
      local_1d4[-0x35] = local_1d4[-0x26];
      local_1d4[-0x32] = local_1d4[-0x29];
      local_1d4[-0x34] = local_1d4[-0x22];
      local_1d4[-0x2e] = local_1d4[-0x28];
      local_1d4[-0x30] = local_1d4[-0x21];
      local_1d4[-0x2d] = local_1d4[-0x24];
      if (local_194 < param_1 + -1) {
        local_20c = (float *)(local_1d4 + -6);
        pfVar4 = local_1f4 + -0x16;
        pfVar5 = local_1fc + -0x20;
        local_204 = (float *)0x3;
        do {
          local_210 = local_20c;
          local_208 = 3;
          pfVar6 = local_1fc;
          pfVar9 = local_1f4;
          do {
            local_100 = pfVar6[-6] * pfVar5[-10];
            local_fc = pfVar5[-9] * pfVar6[-5];
            local_f8 = pfVar5[-8] * pfVar6[-4];
            local_e8 = *(float *)(iVar7 + 0x3c);
            local_f0 = local_e8 * local_100;
            local_ec = local_fc * local_e8;
            local_e8 = local_e8 * local_f8;
            local_210[-0xc] =
                 (*(float *)(iVar7 + 0x34) * pfVar5[-1] * pfVar6[-1] - local_ec) +
                 (pfVar5[-2] * pfVar6[-2] * *(float *)(iVar7 + 0x30) - local_f0) +
                 (*(float *)(iVar7 + 0x38) * *pfVar5 * *pfVar6 - local_e8);
            local_210[0x18] =
                 *(float *)(iVar7 + 0x34) * pfVar4[1] * pfVar9[-1] +
                 *pfVar4 * pfVar9[-2] * *(float *)(iVar7 + 0x30) +
                 *(float *)(iVar7 + 0x38) * pfVar4[2] * *pfVar9;
            pfVar1 = pfVar9 + -2;
            pfVar2 = pfVar9 + -1;
            fVar3 = *pfVar9;
            pfVar9 = pfVar9 + 8;
            local_208 = local_208 + -1;
            *local_210 = *(float *)(iVar7 + 0x34) * *pfVar2 * pfVar5[-1] +
                         pfVar5[-2] * *pfVar1 * *(float *)(iVar7 + 0x30) +
                         *(float *)(iVar7 + 0x38) * fVar3 * *pfVar5;
            local_210[0xc] =
                 pfVar6[-1] * pfVar4[1] * *(float *)(iVar7 + 0x34) +
                 *pfVar4 * pfVar6[-2] * *(float *)(iVar7 + 0x30) +
                 pfVar4[2] * *pfVar6 * *(float *)(iVar7 + 0x38);
            pfVar6 = pfVar6 + 0xc;
            local_210 = local_210 + 4;
          } while (local_208 != 0);
          local_20c = local_20c + 1;
          pfVar5 = pfVar5 + 0xc;
          pfVar4 = pfVar4 + 8;
          local_204 = (float *)((int)local_204 + -1);
        } while (local_204 != (float *)0x0);
      }
      else {
        local_1d4[-0x12] = 0;
        local_1d4[-0x11] = 0;
        local_1d4[-0x10] = 0;
        local_1d4[-0xf] = 0;
        local_1d4[-0xe] = 0;
        local_1d4[-0xd] = 0;
        local_1d4[-0xc] = 0;
        local_1d4[-0xb] = 0;
        local_1d4[-10] = 0;
        local_1d4[-9] = 0;
        local_1d4[-8] = 0;
        local_1d4[-7] = 0;
        local_1d4[-6] = 0;
        local_1d4[-5] = 0;
        local_1d4[-4] = 0;
        local_1d4[-3] = 0;
        local_1d4[-2] = 0;
        local_1d4[-1] = 0;
        *local_1d4 = 0;
        local_1d4[1] = 0;
        local_1d4[2] = 0;
        local_1d4[3] = 0;
        local_1d4[4] = 0;
        local_1d4[5] = 0;
        local_1d4[6] = 0;
        local_1d4[7] = 0;
        local_1d4[8] = 0;
        local_1d4[9] = 0;
        local_1d4[10] = 0;
        local_1d4[0xb] = 0;
        local_1d4[0xc] = 0;
        local_1d4[0xd] = 0;
        local_1d4[0xe] = 0;
        local_1d4[0xf] = 0;
        local_1d4[0x10] = 0;
        local_1d4[0x11] = 0;
        local_1d4[0x12] = 0;
        local_1d4[0x13] = 0;
        local_1d4[0x14] = 0;
        local_1d4[0x15] = 0;
        local_1d4[0x16] = 0;
        local_1d4[0x17] = 0;
        local_1d4[0x18] = 0;
        local_1d4[0x19] = 0;
        local_1d4[0x1a] = 0;
        local_1d4[0x1b] = 0;
        local_1d4[0x1c] = 0;
        local_1d4[0x1d] = 0;
      }
      local_1f4 = local_1f4 + 0x18;
      local_1fc = local_1fc + 0x24;
      local_194 = local_194 + 1;
      local_1d4 = local_1d4 + 0xf0;
      if (param_1 <= local_194) break;
      param_6 = local_1dc;
    }
  }
  if (0 < param_1) {
    local_210 = (float *)param_1;
    do {
      param_1 = param_1 + -1;
      FUN_0078cd40(param_1 != 0,param_8,param_3,&local_d0,&local_11c);
      param_3 = param_3 + 0x40;
      param_8 = param_8 + 0x3c0;
      local_210 = (float *)((int)local_210 + -1);
    } while (local_210 != (float *)0x0);
  }
  return;
}

