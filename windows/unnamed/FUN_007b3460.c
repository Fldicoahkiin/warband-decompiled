// FUN_007b3460  Windows 0x7b3460

undefined4 FUN_007b3460(undefined4 param_1,int *param_2,float *param_3,int *param_4,float param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  bool bVar8;
  byte bVar9;
  undefined4 *puVar10;
  float fVar11;
  int *piVar12;
  ushort *puVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  uint *puVar17;
  byte bVar18;
  uint uVar19;
  int iVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  uint *puVar24;
  uint uVar25;
  byte bVar26;
  byte bVar27;
  uint uVar28;
  uint uVar29;
  float10 fVar30;
  float10 fVar31;
  float fStack_1e8;
  float fStack_1e0;
  undefined4 local_1dc;
  float fStack_1d8;
  float local_1d4;
  float local_1c4;
  undefined4 *local_1b4;
  float local_194;
  float local_190 [8];
  float fStack_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  uint *puStack_158;
  float local_154;
  float local_150 [4];
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  float local_110 [6];
  undefined1 uStack_f5;
  undefined4 *local_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e0;
  float fStack_dc;
  float fStack_d8;
  float fStack_d4;
  uint local_cc;
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float local_b0 [4];
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80 [4];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  int local_54;
  float fStack_50;
  float fStack_4c;
  float fStack_48;
  float fStack_40;
  float fStack_3c;
  float fStack_38;
  float fStack_24;
  float fStack_14;
  
  local_54 = param_2[7];
  local_80[0] = (float)param_2[0x10] - (float)param_2[0xc];
  local_b0[0] = (float)param_2[0xc];
  local_b0[1] = (float)param_2[0xd];
  local_80[1] = (float)param_2[0x11] - (float)param_2[0xd];
  puVar17 = (uint *)*param_2;
  local_b0[2] = (float)param_2[0xe];
  local_b0[3] = (float)param_2[0xf];
  local_80[2] = (float)param_2[0x12] - (float)param_2[0xe];
  local_80[3] = (float)param_2[0x13] - (float)param_2[0xf];
  iVar20 = param_2[3];
  if (iVar20 < 1) {
    iVar20 = 0x80;
  }
  local_cc = puVar17[1];
  uVar28 = *puVar17;
  piVar12 = TlsGetValue(DAT_02dad240);
  local_f4 = (undefined4 *)piVar12[8];
  if ((undefined4 *)piVar12[0xb] < local_f4 + (iVar20 + 1) * 4) {
    local_f4 = (undefined4 *)(**(code **)(*piVar12 + 0x14))((iVar20 + 1) * 0x10);
  }
  else {
    piVar12[8] = (int)(local_f4 + (iVar20 + 1) * 4);
  }
  local_1b4 = local_f4;
  local_150[0] = param_3[4];
  local_150[3] = param_3[7];
  fVar2 = local_150[0] - *param_3;
  local_150[1] = param_3[5];
  fVar3 = local_150[1] - param_3[1];
  local_150[2] = param_3[6];
  fVar4 = local_150[2] - param_3[2];
  fVar5 = local_150[3] - param_3[3];
  fVar30 = (float10)FUN_00623ff0();
  local_194 = (float)fVar30;
  local_150[0] = param_3[8];
  local_150[1] = param_3[9];
  local_150[2] = param_3[10];
  local_150[3] = param_3[0xb];
  fVar6 = 1.0 / local_194;
  fVar2 = fVar6 * fVar2;
  fVar3 = fVar3 * fVar6;
  fVar4 = fVar4 * fVar6;
  fVar6 = fVar6 * fVar5;
  local_70 = param_5 + local_150[0];
  local_110[2] = param_3[2];
  local_6c = local_150[1] + param_5;
  local_110[0] = *param_3;
  local_110[1] = param_3[1];
  local_68 = local_150[2] + param_5;
  local_110[3] = param_3[3];
  local_13c = 1.0;
  local_64 = param_5 + local_150[3];
  local_140 = 1.0;
  local_138 = 1.0;
  local_134 = 1.0;
  local_1d4 = 0.0;
  if (fVar2 == 0.0) {
    local_190[0] = 1.0;
  }
  else {
    local_190[0] = fVar2;
  }
  local_190[1] = fVar3;
  if (fVar3 == 0.0) {
    local_190[1] = 1.0;
  }
  local_190[2] = fVar4;
  if (fVar4 == 0.0) {
    local_190[2] = 1.0;
  }
  local_190[0] = 1.0 / local_190[0];
  local_190[1] = 1.0 / local_190[1];
  local_190[2] = 1.0 / local_190[2];
  if (fVar2 == 0.0) {
    local_190[0] = 0.0;
  }
  if (fVar3 == 0.0) {
    local_190[1] = 0.0;
  }
  if (fVar4 == 0.0) {
    local_190[2] = 0.0;
  }
  local_190[3] = 0.0;
  local_154 = local_194;
  fVar31 = (float10)(**(code **)(*param_4 + 0xc))();
  fVar30 = (float10)local_154;
  if ((float10)(float)(fVar30 * fVar31) < fVar30) {
    fVar30 = (float10)(float)(fVar30 * fVar31);
  }
  fStack_1d8 = (float)fVar30;
  fVar11 = local_194;
  fVar5 = local_190[0];
joined_r0x007b3840:
  do {
    while (-1 < (int)uVar28) {
      if ((uVar28 != 0x7fffffff) && (fStack_1e8 = 0.0, 0 < (int)local_cc)) {
        do {
          fStack_e0 = local_80[0] * DAT_0086baa0;
          puVar13 = (ushort *)(((uVar28 & 0x7fffffff) + (int)fStack_1e8) * 0x10 + local_54);
          local_1dc = CONCAT22(puVar13[7],puVar13[3]);
          fStack_dc = DAT_0086baa4 * local_80[1];
          fStack_d8 = DAT_0086baa8 * local_80[2];
          fStack_d4 = DAT_0086baac * local_80[3];
          fStack_50 = (float)*puVar13;
          fStack_4c = (float)puVar13[1];
          fStack_48 = (float)puVar13[2];
          fStack_40 = (float)puVar13[4];
          fStack_3c = (float)puVar13[5];
          fStack_38 = (float)puVar13[6];
          fStack_124 = fStack_d4 * 0.0 + local_b0[3];
          fStack_120 = local_70 + local_b0[0] + fStack_40 * fStack_e0;
          fStack_11c = local_6c + fStack_3c * fStack_dc + local_b0[1];
          fStack_118 = local_68 + fStack_d8 * fStack_38 + local_b0[2];
          fStack_114 = local_64 + fStack_124;
          fStack_130 = (local_b0[0] + fStack_e0 * fStack_50) - local_70;
          fStack_12c = (local_b0[1] + fStack_dc * fStack_4c) - local_6c;
          fStack_128 = (local_b0[2] + fStack_d8 * fStack_48) - local_68;
          fStack_124 = fStack_124 - local_64;
          fStack_f0 = (fStack_130 - local_110[0]) * fVar5;
          fStack_ec = (fStack_12c - local_110[1]) * local_190[1];
          fStack_e8 = (fStack_128 - local_110[2]) * local_190[2];
          fStack_c0 = (fStack_120 - local_110[0]) * fVar5;
          fStack_bc = (fStack_11c - local_110[1]) * local_190[1];
          fStack_b8 = (fStack_118 - local_110[2]) * local_190[2];
          bVar8 = 0.0 < fVar5 == (fVar5 == 0.0);
          if (NAN(fVar5) || bVar8) {
            fStack_170 = fStack_c0;
          }
          else {
            fStack_170 = fStack_f0;
          }
          if (local_190[1] < 0.0) {
            fStack_16c = fStack_bc;
          }
          else {
            fStack_16c = fStack_ec;
          }
          if (local_190[2] < 0.0) {
            fStack_168 = fStack_b8;
          }
          else {
            fStack_168 = fStack_e8;
          }
          if (NAN(fVar5) || bVar8) {
            local_190[4] = fStack_f0;
          }
          else {
            local_190[4] = fStack_c0;
          }
          if (local_190[1] < 0.0) {
            local_190[5] = fStack_ec;
          }
          else {
            local_190[5] = fStack_bc;
          }
          local_190[6] = fStack_b8;
          if (local_190[2] < 0.0) {
            local_190[6] = fStack_e8;
          }
          local_134 = local_1d4;
          local_1c4 = fStack_1d8;
          if (fVar5 == 0.0) {
            bVar16 = 8;
          }
          else {
            bVar16 = 0;
          }
          if (local_190[1] == 0.0) {
            bVar23 = 4;
          }
          else {
            bVar23 = 0;
          }
          if (local_190[2] == 0.0) {
            bVar27 = 2;
          }
          else {
            bVar27 = 0;
          }
          bVar9 = bVar27 | bVar23 | bVar16;
          if (local_110[0] < fStack_130) {
            bVar21 = 0;
          }
          else {
            bVar21 = 8;
          }
          if (local_110[1] < fStack_12c) {
            bVar18 = 0;
          }
          else {
            bVar18 = 4;
          }
          if (local_110[2] < fStack_128) {
            bVar14 = 0;
          }
          else {
            bVar14 = 2;
          }
          if ((NAN(local_110[0]) || NAN(fStack_120)) ||
              local_110[0] < fStack_120 == (local_110[0] == fStack_120)) {
            bVar26 = 0;
          }
          else {
            bVar26 = 8;
          }
          if ((NAN(local_110[1]) || NAN(fStack_11c)) ||
              local_110[1] < fStack_11c == (local_110[1] == fStack_11c)) {
            bVar22 = 0;
          }
          else {
            bVar22 = 4;
          }
          if (fStack_118 < local_110[2]) {
            bVar15 = 0;
          }
          else {
            bVar15 = 2;
          }
          if (bVar16 != 0) {
            fStack_170 = -3.40282e+38;
          }
          if (bVar23 != 0) {
            fStack_16c = -3.40282e+38;
          }
          if (bVar27 != 0) {
            fStack_168 = -3.40282e+38;
          }
          if (fStack_170 <= fStack_16c) {
            fStack_170 = fStack_16c;
          }
          fStack_14 = fStack_168;
          fStack_16c = fStack_168;
          if (fStack_168 < fStack_170) {
            fStack_16c = fStack_170;
          }
          if (bVar16 != 0) {
            local_190[4] = 3.40282e+38;
          }
          if (bVar23 != 0) {
            local_190[5] = 3.40282e+38;
          }
          if (bVar27 != 0) {
            local_190[6] = 3.40282e+38;
          }
          if (local_190[5] <= local_190[4]) {
            local_190[4] = local_190[5];
          }
          fStack_24 = local_190[6];
          local_190[5] = local_190[6];
          if (local_190[4] < local_190[6]) {
            local_190[5] = local_190[4];
          }
          if (local_1d4 <= fStack_16c) {
            local_134 = fStack_16c;
          }
          if (local_190[5] <= fStack_1d8) {
            local_1c4 = local_190[5];
          }
          if (local_1c4 <= local_134) {
            bVar27 = 0;
            bVar23 = 0;
            bVar16 = 0;
          }
          else {
            bVar27 = 8;
            bVar23 = 4;
            bVar16 = 2;
          }
          fVar11 = local_190[5];
          local_190[6] = local_190[5];
          local_190[7] = local_190[5];
          fVar1 = fStack_16c;
          fStack_168 = fStack_16c;
          fStack_164 = fStack_16c;
          local_140 = local_134;
          local_13c = local_134;
          local_138 = local_134;
          fStack_a0 = fStack_170;
          fStack_9c = fStack_170;
          fStack_98 = fStack_170;
          fStack_94 = fStack_170;
          fStack_90 = local_190[4];
          fStack_8c = local_190[4];
          fStack_88 = local_190[4];
          fStack_84 = local_190[4];
          if ((byte)((bVar16 | bVar23 | bVar27) & ~bVar9 |
                    (bVar14 | bVar18 | bVar21) & (bVar15 | bVar22 | bVar26) & bVar9) == 0xe) {
            local_190[4] = local_190[5];
            fStack_170 = fStack_16c;
            fStack_9c = fStack_a0;
            fStack_98 = fStack_a0;
            fStack_94 = fStack_a0;
            fStack_8c = fStack_90;
            fStack_88 = fStack_90;
            fStack_84 = fStack_90;
            (**(code **)(*param_4 + 4))(&uStack_f5,local_1dc);
            fVar5 = local_190[0];
            fVar11 = local_190[4];
            fVar1 = fStack_170;
          }
          fStack_170 = fVar1;
          local_190[4] = fVar11;
          fStack_1e8 = (float)((int)fStack_1e8 + 1);
        } while ((int)fStack_1e8 < (int)local_cc);
      }
LAB_007b4640:
      do {
        puVar10 = local_f4;
        if (local_1b4 == local_f4) {
          piVar12 = TlsGetValue(DAT_02dad240);
          piVar12[8] = (int)puVar10;
          if (puVar10 == (undefined4 *)piVar12[10]) {
            (**(code **)(*piVar12 + 0x18))(puVar10);
          }
          (**(code **)(*param_4 + 8))(param_1);
          return param_1;
        }
        puVar17 = (uint *)local_1b4[-4];
        local_194 = (float)local_1b4[-2];
        local_cc = puVar17[1];
        local_1d4 = (float)local_1b4[-3];
        uVar28 = *puVar17;
        local_1b4 = local_1b4 + -4;
        fVar30 = (float10)(**(code **)(*param_4 + 0xc))();
        if (local_194 <= (float)(fVar30 * (float10)local_154)) {
          fStack_1d8 = local_194;
        }
        else {
          fStack_1d8 = (float)(fVar30 * (float10)local_154);
        }
        fVar11 = local_194;
        fVar5 = local_190[0];
      } while (fStack_1d8 <= local_1d4);
    }
    puVar24 = (uint *)((int)puVar17 + (*puVar17 & 0x7ffffffc));
    puStack_158 = puVar24 + 2;
    uVar28 = uVar28 & 3;
    fStack_1e8 = 1.12104e-44;
    if (fVar2 != 0.0) {
      fStack_1e8 = 0.0;
    }
    if (fVar3 == 0.0) {
      uVar25 = 4;
    }
    else {
      uVar25 = 0;
    }
    if (fVar4 == 0.0) {
      uVar29 = 2;
    }
    else {
      uVar29 = 0;
    }
    if (((fVar6 == 0.0 | uVar29 | uVar25 | (uint)fStack_1e8) & (&DAT_0084a724)[uVar28]) !=
        (&DAT_0084a724)[uVar28]) {
      fStack_1e0 = (((((float)(local_cc & 0xffff) / 65535.0) * local_80[uVar28] + local_b0[uVar28])
                    - local_150[uVar28]) - local_110[uVar28]) * local_190[uVar28];
      fVar1 = ((((float)(local_cc >> 0x10) / 65535.0) * local_80[uVar28] + local_b0[uVar28] +
               local_150[uVar28]) - local_110[uVar28]) * local_190[uVar28];
      if (fVar2 <= 0.0) {
        uVar25 = 0;
      }
      else {
        uVar25 = 8;
      }
      if (fVar3 <= 0.0) {
        uVar29 = 0;
      }
      else {
        uVar29 = 4;
      }
      if (fVar4 <= 0.0) {
        uVar19 = 0;
      }
      else {
        uVar19 = 2;
      }
      if (((0.0 < fVar6 | uVar19 | uVar29 | uVar25) & (&DAT_0084a724)[uVar28]) ==
          (&DAT_0084a724)[uVar28]) {
        puVar17 = puVar24;
        puVar24 = puStack_158;
        fStack_1e8 = fStack_1e0;
        fStack_1e0 = fVar1;
      }
      else {
        puVar17 = puStack_158;
        fStack_1e8 = fVar1;
      }
      if (local_1d4 <= fStack_1e0) {
        if (fStack_1e8 <= fStack_1d8) {
          if (fStack_1e8 <= local_1d4) {
            fStack_1e8 = local_1d4;
          }
          *local_1b4 = puVar24;
          local_1b4[1] = fStack_1e8;
          local_1b4[2] = fVar11;
          if (fStack_1e0 < fVar11) {
            local_194 = fStack_1e0;
          }
          fVar30 = (float10)(**(code **)(*param_4 + 0xc))();
          fStack_1d8 = (float)(fVar30 * (float10)local_154);
          if (local_194 <= fStack_1d8) {
            fStack_1d8 = local_194;
          }
          uVar28 = *puVar17;
          local_cc = puVar17[1];
          local_1b4 = local_1b4 + 4;
          fVar11 = local_194;
          fVar5 = local_190[0];
        }
        else {
          uVar28 = *puVar17;
          local_cc = puVar17[1];
        }
      }
      else {
        uVar28 = *puVar24;
        local_cc = puVar24[1];
        puVar17 = puVar24;
      }
      goto joined_r0x007b3840;
    }
    fVar1 = local_110[uVar28];
    fVar7 = ((((float)(local_cc & 0xffff) / 65535.0) * local_80[uVar28] + local_b0[uVar28]) -
            local_150[uVar28]) - 0.0001;
    bVar8 = fVar7 < fVar1 == (fVar7 == fVar1);
    if (((float)(local_cc >> 0x10) / 65535.0) * local_80[uVar28] + local_b0[uVar28] +
        local_150[uVar28] + 0.0001 < local_110[uVar28]) {
      if ((NAN(fVar7) || NAN(fVar1)) || bVar8) goto LAB_007b4640;
      puVar24 = puStack_158;
    }
    else if (!((NAN(fVar7) || NAN(fVar1)) || bVar8)) {
      local_1b4[1] = local_1d4;
      *local_1b4 = puStack_158;
      local_1b4[2] = fVar11;
      local_1b4 = local_1b4 + 4;
    }
    uVar28 = *puVar24;
    local_cc = puVar24[1];
    puVar17 = puVar24;
  } while( true );
}

