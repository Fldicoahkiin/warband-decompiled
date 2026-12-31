// hkpConstraintProjectorInternal::update()  macOS 0x10079e460

void FUN_10079e460(long param_1)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  ulong local_148 [6];
  float local_118;
  float fStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  undefined1 local_f8 [48];
  undefined1 local_c8 [48];
  undefined1 local_98 [48];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  lVar8 = *(long *)(param_1 + 0x10);
  if (*(char *)(lVar8 + 0x80) == '\0') {
    bVar9 = *(char *)(*(long *)(param_1 + 0x18) + 0x80) == '\0';
    *(bool *)(param_1 + 0x168) = !bVar9;
    if (bVar9) {
      return;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x168) = 1;
  }
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  if (*(char *)(param_1 + 0x164) != '\0') {
    fVar16 = *(float *)(lVar8 + 0x3c);
    fVar17 = fVar16 * fVar16 - 0.5;
    fVar18 = *(float *)(param_1 + 0x20);
    fVar19 = *(float *)(param_1 + 0x24);
    fVar20 = *(float *)(param_1 + 0x28);
    fVar14 = *(float *)(lVar8 + 0x30);
    fVar13 = *(float *)(lVar8 + 0x34);
    fVar15 = *(float *)(lVar8 + 0x38);
    fVar10 = fVar20 * fVar15 + fVar19 * fVar13 + fVar18 * fVar14;
    fVar11 = fVar16 * (fVar20 * fVar13 - fVar19 * fVar15) + fVar14 * fVar10 + fVar17 * fVar18;
    fVar12 = fVar16 * (fVar15 * fVar18 - fVar20 * fVar14) +
             (float)((ulong)*(undefined8 *)(lVar8 + 0x30) >> 0x20) * fVar10 + fVar17 * fVar19;
    fVar13 = fVar16 * (fVar19 * fVar14 - fVar13 * fVar18) + fVar15 * fVar10 + fVar17 * fVar20;
    fVar15 = fVar16 * 0.0 + fVar16 * fVar10 + fVar17 * *(float *)(param_1 + 0x2c);
    fVar23 = *(float *)(lVar8 + 0x20) + fVar11 + fVar11;
    fVar16 = *(float *)(lVar8 + 0x28);
    fVar14 = *(float *)(lVar8 + 0x2c);
    *(ulong *)(param_1 + 0x40) = CONCAT44(fVar12 + fVar12 + *(float *)(lVar8 + 0x24),fVar23);
    *(ulong *)(param_1 + 0x48) = CONCAT44(fVar15 + fVar15 + fVar14,fVar13 + fVar13 + fVar16);
    lVar8 = *(long *)(param_1 + 0x18);
    fVar16 = *(float *)(lVar8 + 0x3c);
    fVar10 = fVar16 * fVar16 - 0.5;
    fVar18 = *(float *)(param_1 + 0x30);
    fVar19 = *(float *)(param_1 + 0x34);
    fVar20 = *(float *)(param_1 + 0x38);
    fVar14 = *(float *)(lVar8 + 0x30);
    fVar13 = *(float *)(lVar8 + 0x34);
    fVar15 = *(float *)(lVar8 + 0x38);
    fVar17 = fVar20 * fVar15 + fVar19 * fVar13 + fVar18 * fVar14;
    fVar11 = fVar16 * (fVar20 * fVar13 - fVar19 * fVar15) + fVar14 * fVar17 + fVar10 * fVar18;
    fVar12 = fVar16 * (fVar15 * fVar18 - fVar20 * fVar14) +
             (float)((ulong)*(undefined8 *)(lVar8 + 0x30) >> 0x20) * fVar17 + fVar10 * fVar19;
    fVar14 = fVar16 * (fVar19 * fVar14 - fVar13 * fVar18) + fVar15 * fVar17 + fVar10 * fVar20;
    fVar16 = fVar16 * 0.0 + fVar16 * fVar17 + fVar10 * *(float *)(param_1 + 0x3c);
    fVar18 = *(float *)(lVar8 + 0x20) + fVar11 + fVar11;
    fVar19 = fVar12 + fVar12 + *(float *)(lVar8 + 0x24);
    fVar15 = fVar14 + fVar14 + *(float *)(lVar8 + 0x28);
    fVar20 = fVar16 + fVar16 + *(float *)(lVar8 + 0x2c);
    *(ulong *)(param_1 + 0x50) = CONCAT44(fVar19,fVar18);
    *(ulong *)(param_1 + 0x58) = CONCAT44(fVar20,fVar15);
    lVar8 = *(long *)(param_1 + 0x10);
    *(float *)(param_1 + 0x60) = fVar23 - *(float *)(lVar8 + 0x20);
    fVar16 = *(float *)(param_1 + 0x44);
    *(float *)(param_1 + 100) = fVar16 - *(float *)(lVar8 + 0x24);
    fVar14 = *(float *)(param_1 + 0x48);
    *(float *)(param_1 + 0x68) = fVar14 - *(float *)(lVar8 + 0x28);
    fVar13 = *(float *)(param_1 + 0x4c);
    *(float *)(param_1 + 0x6c) = fVar13 - *(float *)(lVar8 + 0x2c);
    lVar6 = *(long *)(param_1 + 0x18);
    *(float *)(param_1 + 0x70) = *(float *)(param_1 + 0x40) - *(float *)(lVar6 + 0x20);
    *(float *)(param_1 + 0x74) = fVar16 - *(float *)(lVar6 + 0x24);
    *(float *)(param_1 + 0x78) = fVar14 - *(float *)(lVar6 + 0x28);
    *(float *)(param_1 + 0x7c) = fVar13 - *(float *)(lVar6 + 0x2c);
    *(float *)(param_1 + 0xd0) = fVar18 - *(float *)(param_1 + 0x40);
    *(float *)(param_1 + 0xd4) = fVar19 - fVar16;
    *(float *)(param_1 + 0xd8) = fVar15 - fVar14;
    *(float *)(param_1 + 0xdc) = fVar20 - fVar13;
  }
  if (*(char *)(param_1 + 0x165) != '\0') {
    pfVar1 = (float *)(param_1 + 0xe0);
    fVar16 = *(float *)(lVar8 + 0x3c);
    fVar11 = fVar16 * fVar16 - 0.5;
    fVar18 = *(float *)(param_1 + 0x80);
    fVar19 = *(float *)(param_1 + 0x84);
    fVar20 = *(float *)(param_1 + 0x88);
    fVar14 = *(float *)(lVar8 + 0x30);
    fVar13 = *(float *)(lVar8 + 0x34);
    fVar15 = *(float *)(lVar8 + 0x38);
    fVar10 = fVar20 * fVar15 + fVar19 * fVar13 + fVar18 * fVar14;
    fVar23 = fVar16 * (fVar20 * fVar13 - fVar19 * fVar15) + fVar14 * fVar10 + fVar11 * fVar18;
    fVar27 = fVar16 * (fVar15 * fVar18 - fVar20 * fVar14) +
             (float)((ulong)*(undefined8 *)(lVar8 + 0x30) >> 0x20) * fVar10 + fVar11 * fVar19;
    fVar28 = fVar16 * (fVar19 * fVar14 - fVar13 * fVar18) + fVar15 * fVar10 + fVar11 * fVar20;
    fVar23 = fVar23 + fVar23;
    fVar27 = fVar27 + fVar27;
    fVar28 = fVar28 + fVar28;
    lVar8 = *(long *)(param_1 + 0x18);
    fVar16 = *(float *)(lVar8 + 0x3c);
    fVar10 = fVar16 * fVar16 - 0.5;
    fVar18 = *(float *)(param_1 + 0x90);
    fVar19 = *(float *)(param_1 + 0x94);
    fVar20 = *(float *)(param_1 + 0x98);
    fVar14 = *(float *)(lVar8 + 0x30);
    fVar13 = *(float *)(lVar8 + 0x34);
    fVar15 = *(float *)(lVar8 + 0x38);
    fVar17 = fVar20 * fVar15 + fVar19 * fVar13 + fVar18 * fVar14;
    fVar11 = fVar16 * (fVar20 * fVar13 - fVar19 * fVar15) + fVar14 * fVar17 + fVar10 * fVar18;
    fVar12 = fVar16 * (fVar15 * fVar18 - fVar20 * fVar14) +
             (float)((ulong)*(undefined8 *)(lVar8 + 0x30) >> 0x20) * fVar17 + fVar10 * fVar19;
    fVar14 = fVar16 * (fVar19 * fVar14 - fVar13 * fVar18) + fVar15 * fVar17 + fVar10 * fVar20;
    fVar11 = fVar11 + fVar11;
    fVar12 = fVar12 + fVar12;
    fVar14 = fVar14 + fVar14;
    fVar15 = fVar27 * fVar14 - fVar28 * fVar12;
    fVar16 = fVar28 * fVar11 - fVar23 * fVar14;
    fVar13 = fVar23 * fVar12 - fVar27 * fVar11;
    *(float *)(param_1 + 0xe0) = fVar15;
    *(float *)(param_1 + 0xe4) = fVar16;
    *(float *)(param_1 + 0xe8) = fVar13;
    *(undefined4 *)(param_1 + 0xec) = 0;
    fVar16 = fVar13 * fVar13 + fVar16 * fVar16 + fVar15 * fVar15;
    if (fVar16 <= 0.0) {
      *(undefined8 *)(param_1 + 0xe8) = 0;
      pfVar1[0] = 0.0;
      pfVar1[1] = 0.0;
    }
    else {
      fVar14 = fVar28 * fVar14 + fVar27 * fVar12 + fVar23 * fVar11;
      if (1.0 <= ABS(fVar14)) {
        fVar14 = *(float *)(&DAT_100b47728 + (ulong)(0.0 < fVar14) * 4);
      }
      else {
        fVar14 = (float)_acosf();
      }
      fVar13 = fVar16 * 0.5;
      fVar16 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
      fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar13 * fVar16;
      fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar13 * fVar16;
      fVar14 = (fVar16 * 1.5 - fVar16 * fVar16 * fVar13 * fVar16) * fVar14;
      *pfVar1 = fVar14 * *pfVar1;
      *(float *)(param_1 + 0xe4) = fVar14 * *(float *)(param_1 + 0xe4);
      *(float *)(param_1 + 0xe8) = fVar14 * *(float *)(param_1 + 0xe8);
      *(float *)(param_1 + 0xec) = fVar14 * *(float *)(param_1 + 0xec);
    }
  }
  if (*(char *)(param_1 + 0x166) != '\0') {
    lVar8 = *(long *)(param_1 + 0x10);
    lVar6 = *(long *)(param_1 + 0x18);
    fVar16 = *(float *)(lVar8 + 0x3c);
    fVar11 = fVar16 * fVar16 - 0.5;
    auVar5 = *(undefined1 (*) [16])(param_1 + 0xa0);
    fVar18 = auVar5._0_4_;
    fVar19 = auVar5._4_4_;
    fVar20 = auVar5._8_4_;
    fVar14 = *(float *)(lVar8 + 0x30);
    fVar13 = *(float *)(lVar8 + 0x34);
    fVar15 = *(float *)(lVar8 + 0x38);
    fVar10 = fVar20 * fVar15 + fVar19 * fVar13 + fVar18 * fVar14;
    fVar24 = (fVar20 * fVar13 - fVar19 * fVar15) * fVar16 + fVar10 * fVar14 + fVar18 * fVar11;
    fVar25 = (fVar18 * fVar15 - fVar20 * fVar14) * fVar16 + fVar10 * fVar13 + fVar19 * fVar11;
    fVar26 = (fVar19 * fVar14 - fVar18 * fVar13) * fVar16 + fVar10 * fVar15 + fVar20 * fVar11;
    fVar18 = *(float *)(lVar6 + 0x3c);
    fVar22 = fVar18 * fVar18 - 0.5;
    auVar5 = *(undefined1 (*) [16])(param_1 + 0xb0);
    fVar19 = *(float *)(lVar6 + 0x30);
    fVar20 = *(float *)(lVar6 + 0x34);
    fVar12 = auVar5._0_4_;
    fVar27 = auVar5._4_4_;
    fVar28 = auVar5._8_4_;
    fVar10 = *(float *)(lVar6 + 0x38);
    fVar21 = fVar28 * fVar10 + fVar27 * fVar20 + fVar12 * fVar19;
    fVar17 = fVar18 * (fVar28 * fVar20 - fVar27 * fVar10) + fVar19 * fVar21 + fVar22 * fVar12;
    fVar23 = fVar18 * (fVar10 * fVar12 - fVar28 * fVar19) +
             (float)((ulong)*(undefined8 *)(lVar6 + 0x30) >> 0x20) * fVar21 + fVar22 * fVar27;
    fVar18 = fVar18 * (fVar27 * fVar19 - fVar20 * fVar12) + fVar10 * fVar21 + fVar22 * fVar28;
    fVar17 = fVar17 + fVar17;
    fVar23 = fVar23 + fVar23;
    fVar18 = fVar18 + fVar18;
    fVar24 = fVar24 + fVar24;
    fVar25 = fVar25 + fVar25;
    fVar26 = fVar26 + fVar26;
    if (*(char *)(param_1 + 0x167) == '\0') {
      auVar5 = *(undefined1 (*) [16])(param_1 + 0xc0);
      fVar19 = auVar5._0_4_;
      fVar20 = auVar5._4_4_;
      fVar10 = auVar5._8_4_;
      fVar12 = fVar15 * fVar10 + fVar13 * fVar20 + fVar14 * fVar19;
      local_108 = fVar16 * (fVar13 * fVar10 - fVar15 * fVar20) + fVar14 * fVar12 + fVar11 * fVar19;
      fStack_104 = fVar16 * (fVar15 * fVar19 - fVar10 * fVar14) + fVar13 * fVar12 + fVar11 * fVar20;
      fStack_100 = fVar16 * (fVar14 * fVar20 - fVar13 * fVar19) + fVar15 * fVar12 + fVar11 * fVar10;
      fStack_fc = fVar16 * 0.0 + fVar16 * fVar12 + fVar11 * auVar5._12_4_;
      local_108 = local_108 + local_108;
      fStack_104 = fStack_104 + fStack_104;
      fStack_100 = fStack_100 + fStack_100;
      fStack_fc = fStack_fc + fStack_fc;
      FUN_100817120(&local_118,&local_108);
      fVar16 = fStack_10c * fStack_10c - 0.5;
      fVar15 = fVar18 * fStack_110 + fVar23 * fStack_114 + fVar17 * local_118;
      fVar14 = fStack_10c * (fVar18 * fStack_114 - fVar23 * fStack_110) +
               fVar15 * local_118 + fVar16 * fVar17;
      fVar13 = fStack_10c * (fStack_110 * fVar17 - fVar18 * local_118) +
               fVar15 * fStack_114 + fVar16 * fVar23;
      fVar15 = fStack_10c * (fVar23 * local_118 - fStack_114 * fVar17) +
               fVar15 * fStack_110 + fVar16 * fVar18;
      fVar14 = fVar14 + fVar14;
      fVar13 = fVar13 + fVar13;
      fVar15 = fVar15 + fVar15;
      local_108 = fVar25 * fVar15 - fVar26 * fVar13;
      fStack_104 = fVar26 * fVar14 - fVar24 * fVar15;
      fStack_100 = fVar24 * fVar13 - fVar25 * fVar14;
      fStack_fc = 0.0;
      fVar16 = fStack_100 * fStack_100 + fStack_104 * fStack_104 + local_108 * local_108;
      if (0.0 < fVar16) {
        fVar14 = fVar26 * fVar15 + fVar25 * fVar13 + fVar24 * fVar14;
        if (1.0 <= ABS(fVar14)) {
          fVar14 = *(float *)(&DAT_100b47728 + (ulong)(0.0 < fVar14) * 4);
        }
        else {
          fVar14 = (float)_acosf();
        }
        fVar14 = fVar14 - *(float *)(param_1 + 0x158);
        fVar13 = 0.0;
        if (0.0 <= fVar14) {
          fVar13 = fVar14;
        }
        *(float *)(param_1 + 0x160) = fVar13;
        fVar14 = fVar16 * 0.5;
        fVar16 = (float)(0x5f375a86U - ((int)fVar16 >> 1) & (int)fVar16 + 0x7f800000 >> 0x1f);
        fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar14 * fVar16;
        fVar16 = fVar16 * 1.5 - fVar16 * fVar16 * fVar14 * fVar16;
        fVar13 = (fVar16 * 1.5 - fVar16 * fVar16 * fVar14 * fVar16) * fVar13;
        local_108 = fVar13 * local_108;
        fStack_104 = fVar13 * fStack_104;
        fStack_100 = fVar13 * fStack_100;
        fStack_fc = fVar13 * fStack_fc;
        *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xe0) + local_108;
        *(float *)(param_1 + 0xe4) = fStack_104 + *(float *)(param_1 + 0xe4);
        *(float *)(param_1 + 0xe8) = fStack_100 + *(float *)(param_1 + 0xe8);
        *(float *)(param_1 + 0xec) = fStack_fc + *(float *)(param_1 + 0xec);
      }
    }
    else {
      fVar15 = fVar25 * fVar18 - fVar26 * fVar23;
      fVar14 = fVar26 * fVar17 - fVar24 * fVar18;
      fVar16 = fVar24 * fVar23 - fVar25 * fVar17;
      fVar13 = fVar16 * fVar16 + fVar14 * fVar14 + fVar15 * fVar15;
      if (0.0 < fVar13) {
        fVar18 = fVar26 * fVar18 + fVar25 * fVar23 + fVar24 * fVar17;
        if (1.0 <= ABS(fVar18)) {
          fVar18 = *(float *)(&DAT_100b47728 + (ulong)(0.0 < fVar18) * 4);
        }
        else {
          fVar18 = (float)_acosf();
        }
        fVar18 = fVar18 - *(float *)(param_1 + 0x158);
        fVar19 = 0.0;
        if (0.0 <= fVar18) {
          fVar19 = fVar18;
        }
        *(float *)(param_1 + 0x160) = fVar19;
        fVar18 = fVar13 * 0.5;
        fVar13 = (float)(0x5f375a86U - ((int)fVar13 >> 1) & (int)fVar13 + 0x7f800000 >> 0x1f);
        fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar18 * fVar13;
        fVar13 = fVar13 * 1.5 - fVar13 * fVar13 * fVar18 * fVar13;
        fVar19 = (fVar13 * 1.5 - fVar13 * fVar13 * fVar18 * fVar13) * fVar19;
        *(float *)(param_1 + 0xe0) = *(float *)(param_1 + 0xe0) + fVar15 * fVar19;
        *(float *)(param_1 + 0xe4) = *(float *)(param_1 + 0xe4) + fVar14 * fVar19;
        *(float *)(param_1 + 0xe8) = *(float *)(param_1 + 0xe8) + fVar16 * fVar19;
        *(float *)(param_1 + 0xec) = *(float *)(param_1 + 0xec) + fVar19 * 0.0;
      }
    }
  }
  if (*(char *)(param_1 + 0x164) != '\0') {
    lVar8 = *(long *)(param_1 + 0x10);
    puVar2 = (undefined8 *)(param_1 + 0xf0);
    if (*(char *)(lVar8 + 0x80) == '\0') {
      *(undefined8 *)(param_1 + 0x118) = 0;
      *(undefined8 *)(param_1 + 0x110) = 0;
      *(undefined8 *)(param_1 + 0x108) = 0;
      *(undefined8 *)(param_1 + 0x100) = 0;
      *(undefined8 *)(param_1 + 0xf8) = 0;
      *puVar2 = 0;
    }
    else {
      (**(code **)(*(long *)(*(long *)(lVar8 + 0x78) + 0x150) + 0x68))
                (*(long *)(lVar8 + 0x78) + 0x150,local_98);
      FUN_100800220(local_c8,param_1 + 0x60);
      uVar3 = *(undefined4 *)(lVar8 + 0x70);
      *(undefined8 *)(param_1 + 0x118) = 0;
      *(undefined8 *)(param_1 + 0x110) = 0;
      *(undefined8 *)(param_1 + 0x108) = 0;
      *(undefined8 *)(param_1 + 0x100) = 0;
      *(undefined8 *)(param_1 + 0xf8) = 0;
      *puVar2 = 0;
      *(undefined4 *)(param_1 + 0xf0) = uVar3;
      *(undefined4 *)(param_1 + 0x104) = uVar3;
      *(undefined4 *)(param_1 + 0x118) = uVar3;
      FUN_1007ffe00(&local_68,local_98,local_c8);
      FUN_1007ffe00(local_f8,local_c8,&local_68);
      FUN_1008008c0(puVar2,local_f8);
    }
    lVar8 = *(long *)(param_1 + 0x18);
    if (*(char *)(lVar8 + 0x80) == '\0') {
      local_148[4] = 0;
      local_148[5] = 0;
      local_148[2] = 0;
      local_148[3] = 0;
      local_148[0] = 0;
      local_148[1] = 0;
    }
    else {
      (**(code **)(*(long *)(*(long *)(lVar8 + 0x78) + 0x150) + 0x68))
                (*(long *)(lVar8 + 0x78) + 0x150,local_98);
      FUN_100800220(local_c8,param_1 + 0x70);
      uVar4 = *(uint *)(lVar8 + 0x70);
      local_148[4] = 0;
      local_148[3] = 0;
      local_148[1] = 0;
      local_148[0] = (ulong)uVar4;
      local_148[2] = (ulong)uVar4 << 0x20;
      local_148[5] = (ulong)uVar4;
      FUN_1007ffe00(&local_68,local_98,local_c8);
      FUN_1007ffe00(local_f8,local_c8,&local_68);
      FUN_1008008c0(local_148,local_f8);
    }
    FUN_100800800(local_148,puVar2);
    FUN_100800540(puVar2,local_148);
  }
  if ((*(char *)(param_1 + 0x165) != '\0') || (*(char *)(param_1 + 0x166) != '\0')) {
    lVar8 = *(long *)(param_1 + 0x10);
    puVar2 = (undefined8 *)(param_1 + 0x120);
    if (*(char *)(lVar8 + 0x80) == '\0') {
      *(undefined8 *)(param_1 + 0x148) = 0;
      *(undefined8 *)(param_1 + 0x140) = 0;
      *(undefined8 *)(param_1 + 0x138) = 0;
      *(undefined8 *)(param_1 + 0x130) = 0;
      *(undefined8 *)(param_1 + 0x128) = 0;
      *puVar2 = 0;
    }
    else {
      uVar7 = *(undefined8 *)(lVar8 + 0x48);
      *puVar2 = *(undefined8 *)(lVar8 + 0x40);
      *(undefined8 *)(param_1 + 0x128) = uVar7;
      uVar7 = *(undefined8 *)(lVar8 + 0x58);
      *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(lVar8 + 0x50);
      *(undefined8 *)(param_1 + 0x138) = uVar7;
      uVar7 = *(undefined8 *)(lVar8 + 0x68);
      *(undefined8 *)(param_1 + 0x140) = *(undefined8 *)(lVar8 + 0x60);
      *(undefined8 *)(param_1 + 0x148) = uVar7;
    }
    lVar8 = *(long *)(param_1 + 0x18);
    if (*(char *)(lVar8 + 0x80) == '\0') {
      local_48 = 0;
      uStack_40 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_68 = 0;
      uStack_60 = 0;
    }
    else {
      local_68 = *(undefined8 *)(lVar8 + 0x40);
      uStack_60 = *(undefined8 *)(lVar8 + 0x48);
      local_58 = *(undefined8 *)(lVar8 + 0x50);
      uStack_50 = *(undefined8 *)(lVar8 + 0x58);
      local_48 = *(undefined8 *)(lVar8 + 0x60);
      uStack_40 = *(undefined8 *)(lVar8 + 0x68);
    }
    FUN_100800800(&local_68,puVar2);
    FUN_100800540(puVar2,&local_68);
  }
  return;
}

