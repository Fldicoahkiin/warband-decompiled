// FUN_0075d190  Windows 0x75d190

undefined4 FUN_0075d190(undefined4 param_1,int *param_2,float *param_3,float *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  byte bVar12;
  undefined4 *puVar13;
  int *piVar14;
  ushort *puVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  uint uVar19;
  uint *puVar20;
  byte bVar21;
  int iVar22;
  uint uVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  uint *puVar27;
  uint uVar28;
  byte bVar29;
  byte bVar30;
  uint uVar31;
  float10 fVar32;
  float fStack_1ec;
  undefined4 local_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float local_1d8;
  undefined4 *local_1d4;
  float local_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  float fStack_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_184;
  float local_180 [6];
  float local_168;
  uint *puStack_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  undefined1 uStack_131;
  float local_130 [7];
  undefined4 *local_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float local_f0 [4];
  float local_e0 [5];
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
  float fStack_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float fStack_68;
  float fStack_64;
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
  local_b0[0] = (float)param_2[0x10] - (float)param_2[0xc];
  local_130[0] = (float)param_2[0xc];
  local_130[1] = (float)param_2[0xd];
  local_b0[1] = (float)param_2[0x11] - (float)param_2[0xd];
  puVar20 = (uint *)*param_2;
  local_130[2] = (float)param_2[0xe];
  local_130[3] = (float)param_2[0xf];
  local_b0[2] = (float)param_2[0x12] - (float)param_2[0xe];
  local_b0[3] = (float)param_2[0x13] - (float)param_2[0xf];
  iVar22 = param_2[3];
  if (iVar22 < 1) {
    iVar22 = 0x80;
  }
  local_cc = puVar20[1];
  uVar31 = *puVar20;
  piVar14 = TlsGetValue(DAT_02dad240);
  local_114 = (undefined4 *)piVar14[8];
  if ((undefined4 *)piVar14[0xb] < local_114 + (iVar22 + 1) * 4) {
    local_114 = (undefined4 *)(**(code **)(*piVar14 + 0x14))((iVar22 + 1) * 0x10);
  }
  else {
    piVar14[8] = (int)(local_114 + (iVar22 + 1) * 4);
  }
  local_1d4 = local_114;
  fVar1 = *param_4;
  fVar2 = *param_3;
  fVar3 = param_4[1];
  fVar4 = param_3[1];
  fVar5 = param_4[2];
  fVar6 = param_3[2];
  fVar7 = param_4[3];
  fVar8 = param_3[3];
  fVar32 = (float10)FUN_00623ff0();
  local_1b4 = (float)fVar32;
  local_180[2] = param_3[2];
  local_180[0] = *param_3;
  local_180[1] = param_3[1];
  fVar9 = 1.0 / local_1b4;
  local_180[3] = param_3[3];
  local_14c = 1.0;
  local_150 = 1.0;
  local_148 = 1.0;
  local_144 = 1.0;
  fVar10 = fVar9 * (fVar1 - fVar2);
  fVar1 = (fVar3 - fVar4) * fVar9;
  fVar2 = (fVar5 - fVar6) * fVar9;
  fVar9 = fVar9 * (fVar7 - fVar8);
  local_1d8 = 0.0;
  if (fVar10 == 0.0) {
    local_160 = 1.0;
  }
  else {
    local_160 = fVar10;
  }
  local_15c = fVar1;
  if (fVar1 == 0.0) {
    local_15c = 1.0;
  }
  local_158 = fVar2;
  if (fVar2 == 0.0) {
    local_158 = 1.0;
  }
  local_160 = 1.0 / local_160;
  local_15c = 1.0 / local_15c;
  local_158 = 1.0 / local_158;
  if (fVar10 == 0.0) {
    local_160 = 0.0;
  }
  if (fVar1 == 0.0) {
    local_15c = 0.0;
  }
  if (fVar2 == 0.0) {
    local_158 = 0.0;
  }
  local_e0[0] = local_160 * local_b0[0] * 1.5259022e-05;
  local_e0[1] = local_15c * local_b0[1] * 1.5259022e-05;
  local_e0[2] = local_158 * local_b0[2] * 1.5259022e-05;
  local_e0[3] = local_b0[3] * 0.0 * 1.5259022e-05;
  local_f0[0] = (local_130[0] - local_180[0]) * local_160;
  local_f0[1] = (local_130[1] - local_180[1]) * local_15c;
  local_f0[2] = local_158 * (local_130[2] - local_180[2]);
  local_f0[3] = (local_130[3] - local_180[3]) * 0.0;
  local_168 = local_1b4;
  fVar32 = (float10)(**(code **)(*param_5 + 0xc))();
  fStack_1dc = (float)((float10)local_168 * fVar32);
  fVar4 = local_1b4;
  fVar3 = local_1d8;
  if ((float10)local_168 <= (float10)fStack_1dc) {
    fStack_1dc = local_168;
  }
joined_r0x0075d5f2:
  do {
    while (-1 < (int)uVar31) {
      if ((uVar31 != 0x7fffffff) && (fStack_1ec = 0.0, 0 < (int)local_cc)) {
        fVar3 = local_160;
        do {
          fStack_110 = local_b0[0] * DAT_0086b6c0;
          puVar15 = (ushort *)(((uVar31 & 0x7fffffff) + (int)fStack_1ec) * 0x10 + local_54);
          local_1e4 = CONCAT22(puVar15[7],puVar15[3]);
          fStack_10c = DAT_0086b6c4 * local_b0[1];
          fStack_108 = DAT_0086b6c8 * local_b0[2];
          fStack_104 = DAT_0086b6cc * local_b0[3];
          fStack_50 = (float)*puVar15;
          fStack_4c = (float)puVar15[1];
          fStack_48 = (float)puVar15[2];
          fStack_40 = (float)puVar15[4];
          fStack_3c = (float)puVar15[5];
          fStack_38 = (float)puVar15[6];
          fStack_80 = local_130[0] + fStack_110 * fStack_50;
          fStack_7c = local_130[1] + fStack_10c * fStack_4c;
          fStack_78 = local_130[2] + fStack_108 * fStack_48;
          fStack_74 = fStack_104 * 0.0 + local_130[3];
          fStack_70 = local_130[0] + fStack_40 * fStack_110;
          fStack_6c = local_130[1] + fStack_3c * fStack_10c;
          fStack_68 = fStack_108 * fStack_38 + local_130[2];
          fStack_100 = (fStack_80 - local_180[0]) * fVar3;
          fStack_fc = (fStack_7c - local_180[1]) * local_15c;
          fStack_f8 = (fStack_78 - local_180[2]) * local_158;
          fStack_c0 = (fStack_70 - local_180[0]) * fVar3;
          fStack_bc = (fStack_6c - local_180[1]) * local_15c;
          fStack_b8 = (fStack_68 - local_180[2]) * local_158;
          bVar11 = 0.0 < fVar3 == (fVar3 == 0.0);
          if (NAN(fVar3) || bVar11) {
            fStack_1b0 = fStack_c0;
          }
          else {
            fStack_1b0 = fStack_100;
          }
          if (local_15c < 0.0) {
            fStack_1ac = fStack_bc;
          }
          else {
            fStack_1ac = fStack_fc;
          }
          if (local_158 < 0.0) {
            fStack_1a8 = fStack_b8;
          }
          else {
            fStack_1a8 = fStack_f8;
          }
          if (NAN(fVar3) || bVar11) {
            fStack_1a0 = fStack_100;
          }
          else {
            fStack_1a0 = fStack_c0;
          }
          if (local_15c < 0.0) {
            fStack_19c = fStack_fc;
          }
          else {
            fStack_19c = fStack_bc;
          }
          fStack_198 = fStack_b8;
          if (local_158 < 0.0) {
            fStack_198 = fStack_f8;
          }
          local_144 = local_1d8;
          fStack_184 = fStack_1dc;
          if (fVar3 == 0.0) {
            bVar18 = 8;
          }
          else {
            bVar18 = 0;
          }
          if (local_15c == 0.0) {
            bVar26 = 4;
          }
          else {
            bVar26 = 0;
          }
          if (local_158 == 0.0) {
            bVar30 = 2;
          }
          else {
            bVar30 = 0;
          }
          bVar12 = bVar30 | bVar26 | bVar18;
          if (local_180[0] < fStack_80) {
            bVar24 = 0;
          }
          else {
            bVar24 = 8;
          }
          if (local_180[1] < fStack_7c) {
            bVar21 = 0;
          }
          else {
            bVar21 = 4;
          }
          if (local_180[2] < fStack_78) {
            bVar16 = 0;
          }
          else {
            bVar16 = 2;
          }
          if (fStack_70 < local_180[0]) {
            bVar29 = 0;
          }
          else {
            bVar29 = 8;
          }
          if ((NAN(local_180[1]) || NAN(fStack_6c)) ||
              local_180[1] < fStack_6c == (local_180[1] == fStack_6c)) {
            bVar25 = 0;
          }
          else {
            bVar25 = 4;
          }
          if (fStack_68 < local_180[2]) {
            bVar17 = 0;
          }
          else {
            bVar17 = 2;
          }
          if (bVar18 != 0) {
            fStack_1b0 = -3.40282e+38;
          }
          if (bVar26 != 0) {
            fStack_1ac = -3.40282e+38;
          }
          if (bVar30 != 0) {
            fStack_1a8 = -3.40282e+38;
          }
          if (fStack_1b0 <= fStack_1ac) {
            fStack_1b0 = fStack_1ac;
          }
          fStack_24 = fStack_1a8;
          if (fStack_1a8 < fStack_1b0) {
            fStack_1a8 = fStack_1b0;
          }
          if (bVar18 != 0) {
            fStack_1a0 = 3.40282e+38;
          }
          if (bVar26 != 0) {
            fStack_19c = 3.40282e+38;
          }
          if (bVar30 != 0) {
            fStack_198 = 3.40282e+38;
          }
          if (fStack_19c <= fStack_1a0) {
            fStack_1a0 = fStack_19c;
          }
          fStack_14 = fStack_198;
          if (fStack_1a0 < fStack_198) {
            fStack_198 = fStack_1a0;
          }
          if (local_1d8 <= fStack_1a8) {
            local_144 = fStack_1a8;
          }
          if (fStack_198 <= fStack_1dc) {
            fStack_184 = fStack_198;
          }
          if (fStack_184 <= local_144) {
            bVar30 = 0;
            bVar26 = 0;
            bVar18 = 0;
          }
          else {
            bVar30 = 8;
            bVar26 = 4;
            bVar18 = 2;
          }
          local_150 = local_144;
          local_14c = local_144;
          local_148 = local_144;
          fStack_a0 = fStack_1b0;
          fStack_9c = fStack_1b0;
          fStack_98 = fStack_1b0;
          fStack_94 = fStack_1b0;
          fStack_90 = fStack_1a0;
          fStack_8c = fStack_1a0;
          fStack_88 = fStack_1a0;
          fStack_84 = fStack_1a0;
          fStack_64 = fStack_74;
          if ((byte)((bVar18 | bVar26 | bVar30) & ~bVar12 |
                    (bVar16 | bVar21 | bVar24) & (bVar17 | bVar25 | bVar29) & bVar12) == 0xe) {
            (**(code **)(*param_5 + 4))(&uStack_131,local_1e4);
            fVar3 = local_160;
          }
          fStack_1ec = (float)((int)fStack_1ec + 1);
        } while ((int)fStack_1ec < (int)local_cc);
      }
LAB_0075e2b4:
      do {
        puVar13 = local_114;
        if (local_1d4 == local_114) {
          piVar14 = TlsGetValue(DAT_02dad240);
          piVar14[8] = (int)puVar13;
          if (puVar13 == (undefined4 *)piVar14[10]) {
            (**(code **)(*piVar14 + 0x18))(puVar13);
          }
          (**(code **)(*param_5 + 8))(param_1);
          return param_1;
        }
        puVar20 = (uint *)local_1d4[-4];
        local_1b4 = (float)local_1d4[-2];
        local_cc = puVar20[1];
        local_1d8 = (float)local_1d4[-3];
        uVar31 = *puVar20;
        local_1d4 = local_1d4 + -4;
        fVar32 = (float10)(**(code **)(*param_5 + 0xc))();
        if (local_1b4 <= (float)(fVar32 * (float10)local_168)) {
          fStack_1dc = local_1b4;
        }
        else {
          fStack_1dc = (float)(fVar32 * (float10)local_168);
        }
        fVar4 = local_1b4;
        fVar3 = local_1d8;
      } while (fStack_1dc <= local_1d8);
    }
    puVar27 = (uint *)((int)puVar20 + (*puVar20 & 0x7ffffffc));
    puStack_164 = puVar27 + 2;
    uVar31 = uVar31 & 3;
    fStack_1ec = 1.12104e-44;
    if (fVar10 != 0.0) {
      fStack_1ec = 0.0;
    }
    if (fVar1 == 0.0) {
      uVar23 = 4;
    }
    else {
      uVar23 = 0;
    }
    if (fVar2 == 0.0) {
      uVar28 = 2;
    }
    else {
      uVar28 = 0;
    }
    if (((fVar9 == 0.0 | uVar28 | uVar23 | (uint)fStack_1ec) & (&DAT_0084a724)[uVar31]) !=
        (&DAT_0084a724)[uVar31]) {
      fStack_1e0 = (float)(local_cc & 0xffff) * local_e0[uVar31] + local_f0[uVar31];
      fVar5 = (float)(local_cc >> 0x10) * local_e0[uVar31] + local_f0[uVar31];
      if (fVar10 <= 0.0) {
        uVar23 = 0;
      }
      else {
        uVar23 = 8;
      }
      if (fVar1 <= 0.0) {
        uVar28 = 0;
      }
      else {
        uVar28 = 4;
      }
      if (fVar2 <= 0.0) {
        uVar19 = 0;
      }
      else {
        uVar19 = 2;
      }
      if (((0.0 < fVar9 | uVar19 | uVar28 | uVar23) & (&DAT_0084a724)[uVar31]) ==
          (&DAT_0084a724)[uVar31]) {
        puVar20 = puVar27;
        puVar27 = puStack_164;
        fStack_1ec = fStack_1e0;
        fStack_1e0 = fVar5;
      }
      else {
        puVar20 = puStack_164;
        fStack_1ec = fVar5;
      }
      if (fVar3 <= fStack_1e0) {
        if (fStack_1ec <= fStack_1dc) {
          if (fVar3 < fStack_1ec) {
            fVar3 = fStack_1ec;
          }
          *local_1d4 = puVar27;
          local_1d4[1] = fVar3;
          local_1d4[2] = fVar4;
          if (fStack_1e0 < fVar4) {
            local_1b4 = fStack_1e0;
          }
          fVar32 = (float10)(**(code **)(*param_5 + 0xc))();
          fStack_1dc = (float)(fVar32 * (float10)local_168);
          if (local_1b4 <= fStack_1dc) {
            fStack_1dc = local_1b4;
          }
          uVar31 = *puVar20;
          local_cc = puVar20[1];
          local_1d4 = local_1d4 + 4;
          fVar4 = local_1b4;
          fVar3 = local_1d8;
        }
        else {
          uVar31 = *puVar20;
          local_cc = puVar20[1];
        }
      }
      else {
        uVar31 = *puVar27;
        local_cc = puVar27[1];
        puVar20 = puVar27;
      }
      goto joined_r0x0075d5f2;
    }
    fVar5 = local_180[uVar31];
    fVar6 = (((float)(local_cc & 0xffff) / 65535.0) * local_b0[uVar31] + local_130[uVar31]) - 0.0001
    ;
    bVar11 = fVar6 < fVar5 == (fVar6 == fVar5);
    if (((float)(local_cc >> 0x10) / 65535.0) * local_b0[uVar31] + local_130[uVar31] + 0.0001 <
        local_180[uVar31]) {
      if ((NAN(fVar6) || NAN(fVar5)) || bVar11) goto LAB_0075e2b4;
      puVar27 = puStack_164;
    }
    else if (!((NAN(fVar6) || NAN(fVar5)) || bVar11)) {
      local_1d4[1] = fVar3;
      *local_1d4 = puStack_164;
      local_1d4[2] = fVar4;
      local_1d4 = local_1d4 + 4;
    }
    uVar31 = *puVar27;
    local_cc = puVar27[1];
    puVar20 = puVar27;
  } while( true );
}

