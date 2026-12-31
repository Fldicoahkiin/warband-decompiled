// FUN_0075c450  Windows 0x75c450

void FUN_0075c450(undefined4 param_1,uint *param_2,int param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,float param_8,float param_9,float param_10,
                 int *param_11)

{
  uint uVar1;
  float fVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  byte bVar7;
  ushort *puVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  undefined4 unaff_EBX;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  uint uVar18;
  byte bVar19;
  byte bVar20;
  uint uVar21;
  uint *puVar22;
  float10 fVar23;
  float local_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  uint *local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e0;
  float local_dc;
  float local_d8;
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
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  uint local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_24;
  float local_14;
  
  local_54 = param_2[1];
  uVar12 = *param_2;
  uVar13 = (uint)uStack_12c;
  do {
    uStack_12c = (float)uVar13;
    if (-1 < (int)uVar12) {
      if ((uVar12 == 0x7fffffff) || (local_128 = (uint *)0x0, (int)local_54 < 1)) {
        return;
      }
      local_124 = (float)(uVar12 & 0x7fffffff);
      do {
        local_100 = DAT_0086b6c0 * *param_4;
        puVar8 = (ushort *)(((int)local_124 + (int)local_128) * 0x10 + param_3);
        local_130 = (float)CONCAT22(puVar8[7],puVar8[3]);
        local_fc = DAT_0086b6c4 * param_4[1];
        local_f8 = param_4[2] * DAT_0086b6c8;
        local_f4 = DAT_0086b6cc * param_4[3];
        local_50 = (float)*puVar8;
        local_4c = (float)puVar8[1];
        local_48 = (float)puVar8[2];
        local_40 = (float)puVar8[4];
        local_3c = (float)puVar8[5];
        local_38 = (float)puVar8[6];
        local_80 = *param_5 + local_100 * local_50;
        local_7c = param_5[1] + local_fc * local_4c;
        local_78 = param_5[2] + local_f8 * local_48;
        local_74 = local_f4 * 0.0 + param_5[3];
        local_70 = *param_5 + local_40 * local_100;
        local_6c = param_5[1] + local_3c * local_fc;
        local_68 = local_f8 * local_38 + param_5[2];
        local_d0 = 1.0 / *param_7;
        local_cc = 1.0 / param_7[1];
        local_c8 = 1.0 / param_7[2];
        local_c4 = 0x3f800000;
        if (*param_7 == 0.0) {
          local_d0 = 0.0;
        }
        if (param_7[1] == 0.0) {
          local_cc = 0.0;
        }
        if (param_7[2] == 0.0) {
          local_c8 = 0.0;
        }
        if (param_7[3] == 0.0) {
          local_c4 = 0;
        }
        local_f0 = local_d0 * (local_80 - *param_6);
        local_ec = local_cc * (local_7c - param_6[1]);
        local_e8 = local_c8 * (local_78 - param_6[2]);
        local_e0 = (local_70 - *param_6) * local_d0;
        local_dc = (local_6c - param_6[1]) * local_cc;
        local_d8 = (local_68 - param_6[2]) * local_c8;
        bVar4 = 0.0 < local_d0 == (local_d0 == 0.0);
        bVar5 = 0.0 < local_cc == (local_cc == 0.0);
        bVar6 = 0.0 < local_c8 == (local_c8 == 0.0);
        if (NAN(local_d0) || bVar4) {
          local_120 = local_e0;
        }
        else {
          local_120 = local_f0;
        }
        if (NAN(local_cc) || bVar5) {
          local_11c = local_dc;
        }
        else {
          local_11c = local_ec;
        }
        if (NAN(local_c8) || bVar6) {
          local_118 = local_d8;
        }
        else {
          local_118 = local_e8;
        }
        if (NAN(local_d0) || bVar4) {
          local_110 = local_f0;
        }
        else {
          local_110 = local_e0;
        }
        if (NAN(local_cc) || bVar5) {
          local_10c = local_ec;
        }
        else {
          local_10c = local_dc;
        }
        if (NAN(local_c8) || bVar6) {
          local_108 = local_e8;
        }
        else {
          local_108 = local_d8;
        }
        local_b4 = param_8;
        local_94 = param_9;
        if (local_d0 == 0.0) {
          bVar11 = 8;
        }
        else {
          bVar11 = 0;
        }
        if (local_cc == 0.0) {
          bVar17 = 4;
        }
        else {
          bVar17 = 0;
        }
        if (local_c8 == 0.0) {
          bVar20 = 2;
        }
        else {
          bVar20 = 0;
        }
        bVar7 = bVar20 | bVar17 | bVar11;
        if (*param_6 < local_80) {
          bVar15 = 0;
        }
        else {
          bVar15 = 8;
        }
        if (param_6[1] < local_7c) {
          bVar14 = 0;
        }
        else {
          bVar14 = 4;
        }
        if (param_6[2] < local_78) {
          bVar9 = 0;
        }
        else {
          bVar9 = 2;
        }
        if (local_70 < *param_6) {
          bVar19 = 0;
        }
        else {
          bVar19 = 8;
        }
        if (local_6c < param_6[1]) {
          bVar16 = 0;
        }
        else {
          bVar16 = 4;
        }
        if (local_68 < param_6[2]) {
          bVar10 = 0;
        }
        else {
          bVar10 = 2;
        }
        if (bVar11 != 0) {
          local_120 = -3.40282e+38;
        }
        if (bVar17 != 0) {
          local_11c = -3.40282e+38;
        }
        if (bVar20 != 0) {
          local_118 = -3.40282e+38;
        }
        if (local_120 <= local_11c) {
          local_120 = local_11c;
        }
        local_14 = local_118;
        local_11c = local_118;
        if (local_118 < local_120) {
          local_11c = local_120;
        }
        if (bVar11 != 0) {
          local_110 = 3.40282e+38;
        }
        if (bVar17 != 0) {
          local_10c = 3.40282e+38;
        }
        if (bVar20 != 0) {
          local_108 = 3.40282e+38;
        }
        if (local_10c <= local_110) {
          local_110 = local_10c;
        }
        local_24 = local_108;
        local_10c = local_108;
        if (local_110 < local_108) {
          local_10c = local_110;
        }
        if (param_8 <= local_11c) {
          local_b4 = local_11c;
        }
        if (local_10c <= param_9) {
          local_94 = local_10c;
        }
        if (local_94 <= local_b4) {
          bVar20 = 0;
          bVar17 = 0;
          bVar11 = 0;
        }
        else {
          bVar20 = 8;
          bVar17 = 4;
          bVar11 = 2;
        }
        if ((byte)((bVar11 | bVar17 | bVar20) & ~bVar7 |
                  (bVar9 | bVar14 | bVar15) & (bVar10 | bVar16 | bVar19) & bVar7) == 0xe) {
          local_90 = local_120;
          local_120 = local_11c;
          local_118 = local_11c;
          local_114 = local_11c;
          local_b0 = local_110;
          local_110 = local_10c;
          local_108 = local_10c;
          local_104 = local_10c;
          local_c0 = local_b4;
          local_bc = local_b4;
          local_b8 = local_b4;
          local_ac = local_b0;
          local_a8 = local_b0;
          local_a4 = local_b0;
          local_a0 = local_94;
          local_9c = local_94;
          local_98 = local_94;
          local_8c = local_90;
          local_88 = local_90;
          local_84 = local_90;
          local_64 = local_74;
          (**(code **)(*param_11 + 4))((int)&uStack_12c + 3,local_130);
        }
        local_128 = (uint *)((int)local_128 + 1);
      } while ((int)local_128 < (int)local_54);
      return;
    }
    puVar22 = (uint *)((*param_2 & 0x7ffffffc) + (int)param_2);
    local_128 = puVar22 + 2;
    uVar12 = uVar12 & 3;
    local_124 = 1.12104e-44;
    fVar2 = ((float)(local_54 & 0xffff) / 65535.0) * param_4[uVar12] + param_5[uVar12];
    fVar3 = param_5[uVar12] + param_4[uVar12] * ((float)(local_54 >> 0x10) / 65535.0);
    if (*param_7 != 0.0) {
      local_124 = 0.0;
    }
    if (param_7[1] == 0.0) {
      uVar21 = 4;
    }
    else {
      uVar21 = 0;
    }
    if (param_7[2] == 0.0) {
      uVar18 = 2;
    }
    else {
      uVar18 = 0;
    }
    uVar1 = (&DAT_0084a724)[uVar12];
    if (((param_7[3] == 0.0 | uVar18 | uVar21 | (uint)local_124) & uVar1) == uVar1) {
      uStack_12c = (float)CONCAT13(1,(int3)uVar13);
      if (param_6[uVar12] < fVar2 - 0.25) {
        uStack_12c = (float)(uVar13 & 0xffffff);
      }
      if (param_6[uVar12] <= fVar3 + 0.25) {
        FUN_0075c450(param_1,puVar22,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     param_10,param_11);
      }
      if (uStack_12c._3_1_ == '\0') {
        return;
      }
      param_2 = local_128;
    }
    else {
      local_124 = (fVar2 - param_6[uVar12]) / param_7[uVar12];
      local_130 = 1.12104e-44;
      fVar2 = (fVar3 - param_6[uVar12]) / param_7[uVar12];
      if (*param_7 <= 0.0) {
        local_130 = 0.0;
      }
      if (param_7[1] <= 0.0) {
        uVar12 = 0;
      }
      else {
        uVar12 = 4;
      }
      if (param_7[2] <= 0.0) {
        uVar13 = 0;
      }
      else {
        uVar13 = 2;
      }
      if (((0.0 < param_7[3] | uVar13 | uVar12 | (uint)local_130) & uVar1) == uVar1) {
        param_2 = puVar22;
        puVar22 = local_128;
        local_134 = local_124;
        local_124 = fVar2;
      }
      else {
        param_2 = local_128;
        local_134 = fVar2;
      }
      fVar23 = (float10)(**(code **)(*param_11 + 0xc))();
      local_130 = (float)(fVar23 * (float10)param_10);
      if (param_9 <= local_130) {
        local_130 = param_9;
      }
      if (param_8 <= local_124) {
        if (local_134 <= local_130) {
          (**(code **)(*param_11 + 8))((int)&uStack_12c + 3);
          fVar23 = (float10)FUN_0064e0d0(unaff_EBX,param_8);
          uStack_12c = (float)fVar23;
          fVar23 = (float10)FUN_00669f10(param_9,local_128,param_10,param_11);
          FUN_0075c450(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(float)fVar23
                      );
          fVar23 = (float10)(**(code **)(*param_11 + 0xc))(param_9);
          fVar23 = (float10)FUN_00669f10((float)(fVar23 * (float10)param_10));
          if ((float10)uStack_12c < fVar23) {
            FUN_0075c450(param_1,puVar22,param_3,param_4,param_5,param_6,param_7,uStack_12c,param_9,
                         param_10,param_11);
            return;
          }
          return;
        }
      }
      else {
        param_2 = puVar22;
      }
    }
    local_54 = param_2[1];
    uVar12 = *param_2;
    uVar13 = (uint)uStack_12c;
  } while( true );
}

