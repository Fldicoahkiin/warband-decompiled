// FUN_012ced90  Linux 0x12ced90

void FUN_012ced90(hkpMoppDefaultAssembler *param_1,hkpMoppTreeNode *param_2)

{
  hkpMoppTreeNode *phVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  long lVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  long *plVar19;
  int iVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 local_188;
  undefined4 local_180;
  int local_17c;
  undefined8 local_178;
  int local_170;
  int local_16c;
  int local_148 [4];
  int local_138;
  int iStack_134;
  int local_130;
  int iStack_12c;
  int local_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  int local_110;
  uint local_10c;
  undefined8 local_108;
  int aiStack_100 [2];
  undefined8 local_f8;
  undefined8 local_f0;
  int local_e8;
  int iStack_e4;
  int local_e0;
  int iStack_dc;
  int local_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined8 local_c8;
  int local_c0;
  uint local_bc;
  undefined8 local_b8;
  int aiStack_b0 [6];
  undefined8 local_98;
  int local_90;
  int iStack_8c;
  int local_88;
  int iStack_84;
  int local_80;
  int iStack_7c;
  int local_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined8 local_68;
  int local_60;
  uint local_5c;
  undefined8 local_58;
  int aiStack_50 [8];
  
  (**(code **)(*(long *)param_1 + 0x40))(param_1,param_2,param_1 + 0x50);
  *(undefined4 *)(param_1 + 0x30) = 0;
  uVar11 = *(uint *)(param_2 + 0x2c);
  if (uVar11 == 0) {
    iVar13 = 0;
    iVar20 = 0;
  }
  else {
    iVar13 = 1;
    do {
      iVar20 = iVar13;
      uVar11 = uVar11 >> 1;
      iVar13 = iVar20 + 1;
    } while (uVar11 != 0);
    iVar13 = iVar20 >> 1;
  }
  iVar16 = *(int *)(param_1 + 0x90);
  *(int *)(param_1 + 0x34) = iVar13;
  fVar27 = *(float *)(param_1 + 0x5c);
  local_148[1] = local_148[1] & 0xffffff00;
  uStack_124 = 0x10;
  local_148[0] = -1;
  local_118 = 0;
  uStack_11c = 0;
  local_120 = 0;
  uStack_114 = 0;
  *(int *)(param_1 + 0x30) = (iVar20 / iVar16) * iVar16 + -1 + iVar16 * 2;
  fVar23 = *(float *)(param_2 + 0x10);
  fVar28 = *(float *)(param_2 + 0x14);
  fVar29 = *(float *)(param_2 + 0x18);
  uVar11 = *(uint *)(param_2 + 0x30);
  fVar24 = (fVar23 - *(float *)(param_1 + 0x50)) * fVar27;
  iVar20 = *(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28);
  fVar22 = ((fVar24 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  local_148[3] = (int)(float)((uint)fVar24 & -(uint)(8388608.0 < ABS(fVar24)) |
                             ~-(uint)(8388608.0 < ABS(fVar24)) &
                             (uint)((float)(int)-(uint)(fVar24 < fVar22) + fVar22));
  fVar24 = (fVar28 - *(float *)(param_1 + 0x50)) * fVar27;
  fVar22 = ((fVar24 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  local_138 = (int)(float)((uint)fVar24 & -(uint)(8388608.0 < ABS(fVar24)) |
                          ~-(uint)(8388608.0 < ABS(fVar24)) &
                          (uint)((float)(int)-(uint)(fVar24 < fVar22) + fVar22)) + 1;
  fVar25 = (fVar29 - *(float *)(param_1 + 0x54)) * fVar27;
  fVar24 = ((fVar25 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  fVar22 = *(float *)(param_2 + 0x1c);
  iStack_134 = (int)(float)((uint)fVar25 & -(uint)(8388608.0 < ABS(fVar25)) |
                           ~-(uint)(8388608.0 < ABS(fVar25)) &
                           (uint)((float)(int)-(uint)(fVar25 < fVar24) + fVar24));
  fVar26 = (fVar22 - *(float *)(param_1 + 0x54)) * fVar27;
  fVar25 = ((fVar26 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  fVar24 = *(float *)(param_2 + 0x20);
  local_130 = (int)(float)((uint)fVar26 & -(uint)(8388608.0 < ABS(fVar26)) |
                          ~-(uint)(8388608.0 < ABS(fVar26)) &
                          (uint)((float)(int)-(uint)(fVar26 < fVar25) + fVar25)) + 1;
  fVar26 = (fVar24 - *(float *)(param_1 + 0x58)) * fVar27;
  fVar25 = ((fVar26 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iStack_12c = (int)(float)((uint)fVar26 & -(uint)(8388608.0 < ABS(fVar26)) |
                           ~-(uint)(8388608.0 < ABS(fVar26)) &
                           (uint)((float)(int)-(uint)(fVar26 < fVar25) + fVar25));
  fVar25 = *(float *)(param_2 + 0x24);
  fVar31 = (fVar25 - *(float *)(param_1 + 0x58)) * fVar27;
  fVar26 = ((fVar31 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  local_128 = (int)(float)((uint)fVar31 & -(uint)(8388608.0 < ABS(fVar31)) |
                          ~-(uint)(8388608.0 < ABS(fVar31)) &
                          (uint)((float)(int)-(uint)(fVar31 < fVar26) + fVar26)) + 1;
  local_110 = iVar20;
  local_10c = uVar11;
  if (0 < (int)uVar11) {
    uVar8 = uVar11 >> 2;
    uVar18 = uVar8 * 4;
    if ((uVar8 == 0) || (uVar11 < 4)) {
      uVar18 = 0;
    }
    else {
      lVar9 = 0;
      uVar15 = 0;
      do {
        phVar1 = param_2 + lVar9 + 0x34;
        iVar13 = *(int *)phVar1;
        iVar16 = *(int *)(phVar1 + 4);
        iVar17 = *(int *)(phVar1 + 8);
        iVar14 = *(int *)(phVar1 + 0xc);
        uVar15 = uVar15 + 1;
        phVar1 = param_2 + lVar9 + 0x38;
        iVar3 = *(int *)phVar1;
        iVar4 = *(int *)(phVar1 + 4);
        iVar5 = *(int *)(phVar1 + 8);
        iVar6 = *(int *)(phVar1 + 0xc);
        *(int *)((long)aiStack_100 + lVar9 + -8) = iVar13;
        *(int *)((long)aiStack_100 + lVar9 + -4) = iVar16;
        *(int *)((long)aiStack_100 + lVar9) = iVar17;
        *(int *)((long)aiStack_100 + lVar9 + 4) = iVar14;
        *(int *)((long)aiStack_100 + lVar9 + -4) = iVar3 - iVar13;
        *(int *)((long)aiStack_100 + lVar9) = iVar4 - iVar16;
        *(int *)((long)aiStack_100 + lVar9 + 4) = iVar5 - iVar17;
        *(int *)((long)aiStack_100 + lVar9 + 8) = iVar6 - iVar14;
        lVar9 = lVar9 + 0x10;
      } while (uVar15 < uVar8);
      if (uVar11 == uVar18) goto LAB_012cf0d6;
    }
    do {
      lVar9 = (long)(int)uVar18;
      uVar18 = uVar18 + 1;
      iVar13 = *(int *)(param_2 + (lVar9 + 0xc) * 4 + 4);
      iVar16 = *(int *)(param_2 + (lVar9 + 0xc) * 4 + 8);
      local_148[lVar9 + 0x10] = iVar13;
      local_148[lVar9 + 0x11] = iVar16 - iVar13;
    } while ((int)uVar18 < (int)uVar11);
  }
LAB_012cf0d6:
  uVar18 = local_130 - iStack_134;
  if (local_130 - iStack_134 < local_138 - local_148[3]) {
    uVar18 = local_138 - local_148[3];
  }
  if ((int)uVar18 < local_128 - iStack_12c) {
    uVar18 = local_128 - iStack_12c;
  }
  iVar13 = 0;
  uVar8 = uVar18;
  cVar7 = '\0';
  if (uVar18 != 0) {
    do {
      cVar10 = cVar7;
      uVar8 = uVar8 >> 1;
      cVar7 = cVar10 + '\x01';
    } while (uVar8 != 0);
    iVar13 = 1 << (cVar10 - 3U & 0x1f);
  }
  iVar17 = 3;
  iVar16 = -1;
  do {
    while (iVar13 + uVar18 != 0) {
      iVar14 = 0;
      uVar8 = iVar13 + uVar18;
      do {
        iVar14 = iVar14 + 1;
        uVar8 = uVar8 >> 1;
      } while (uVar8 != 0);
      if (iVar16 < iVar14) {
        iVar16 = iVar14;
      }
      iVar17 = iVar17 + -1;
      if (iVar17 == 0) goto LAB_012cf151;
    }
    if (iVar16 < 0) {
      iVar16 = 0;
    }
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
LAB_012cf151:
  local_148[2] = 0x18;
  if (iVar16 < 0x19) {
    local_148[2] = iVar16;
  }
  local_98 = CONCAT44(local_148[1],local_148[0]);
  uStack_74 = uStack_124;
  local_70 = CONCAT44(uStack_11c,local_120);
  local_68 = CONCAT44(uStack_114,local_118);
  local_58 = local_108;
  local_60 = iVar20;
  local_5c = uVar11;
  if (0 < (int)uVar11) {
    uVar8 = uVar11 >> 2;
    uVar18 = uVar8 * 4;
    if ((uVar8 == 0) || (uVar11 < 4)) {
      uVar18 = 0;
    }
    else {
      lVar9 = 0;
      uVar15 = 0;
      do {
        phVar1 = param_2 + lVar9 + 0x34;
        iVar20 = *(int *)phVar1;
        iVar13 = *(int *)(phVar1 + 4);
        iVar16 = *(int *)(phVar1 + 8);
        iVar17 = *(int *)(phVar1 + 0xc);
        uVar15 = uVar15 + 1;
        phVar1 = param_2 + lVar9 + 0x38;
        iVar14 = *(int *)phVar1;
        iVar3 = *(int *)(phVar1 + 4);
        iVar4 = *(int *)(phVar1 + 8);
        iVar5 = *(int *)(phVar1 + 0xc);
        *(int *)((long)aiStack_50 + lVar9 + -8) = iVar20;
        *(int *)((long)aiStack_50 + lVar9 + -4) = iVar13;
        *(int *)((long)aiStack_50 + lVar9) = iVar16;
        *(int *)((long)aiStack_50 + lVar9 + 4) = iVar17;
        *(int *)((long)aiStack_50 + lVar9 + -4) = iVar14 - iVar20;
        *(int *)((long)aiStack_50 + lVar9) = iVar3 - iVar13;
        *(int *)((long)aiStack_50 + lVar9 + 4) = iVar4 - iVar16;
        *(int *)((long)aiStack_50 + lVar9 + 8) = iVar5 - iVar17;
        lVar9 = lVar9 + 0x10;
      } while (uVar15 < uVar8);
      if (uVar11 == uVar18) goto LAB_012cf273;
    }
    do {
      lVar9 = (long)(int)uVar18;
      uVar18 = uVar18 + 1;
      iVar20 = *(int *)(param_2 + (lVar9 + 0xc) * 4 + 4);
      iVar13 = *(int *)(param_2 + (lVar9 + 0xc) * 4 + 8);
      aiStack_b0[lVar9 + 0x16] = iVar20;
      aiStack_b0[lVar9 + 0x17] = iVar13 - iVar20;
    } while ((int)uVar18 < (int)uVar11);
  }
LAB_012cf273:
  local_98 = local_98 & 0xffffff0000000000;
  fVar30 = (fVar23 - *(float *)(param_1 + 0x50)) * fVar27;
  fVar31 = (fVar28 - *(float *)(param_1 + 0x50)) * fVar27;
  fVar26 = (fVar29 - *(float *)(param_1 + 0x54)) * fVar27;
  fVar29 = (fVar22 - *(float *)(param_1 + 0x54)) * fVar27;
  fVar28 = (fVar24 - *(float *)(param_1 + 0x58)) * fVar27;
  fVar27 = (fVar25 - *(float *)(param_1 + 0x58)) * fVar27;
  fVar23 = ((fVar30 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar16 = (int)(float)((uint)fVar30 & -(uint)(8388608.0 < ABS(fVar30)) |
                       ~-(uint)(8388608.0 < ABS(fVar30)) &
                       (uint)((float)(int)-(uint)(fVar30 < fVar23) + fVar23));
  fVar23 = ((fVar31 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar20 = (int)(float)((uint)fVar31 & -(uint)(8388608.0 < ABS(fVar31)) |
                       ~-(uint)(8388608.0 < ABS(fVar31)) &
                       (uint)((float)(int)-(uint)(fVar31 < fVar23) + fVar23)) + 1;
  uVar18 = iVar20 - iVar16;
  fVar23 = ((fVar26 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar13 = (int)(float)((uint)fVar26 & -(uint)(8388608.0 < ABS(fVar26)) |
                       ~-(uint)(8388608.0 < ABS(fVar26)) &
                       (uint)((float)(int)-(uint)(fVar26 < fVar23) + fVar23));
  _local_88 = CONCAT44(iVar13,iVar20);
  fVar23 = ((fVar29 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar20 = (int)(float)((uint)fVar29 & -(uint)(8388608.0 < ABS(fVar29)) |
                       ~-(uint)(8388608.0 < ABS(fVar29)) &
                       (uint)((float)(int)-(uint)(fVar29 < fVar23) + fVar23)) + 1;
  uVar11 = iVar20 - iVar13;
  fVar23 = ((fVar28 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar13 = (int)(float)((uint)fVar28 & -(uint)(8388608.0 < ABS(fVar28)) |
                       ~-(uint)(8388608.0 < ABS(fVar28)) &
                       (uint)((float)(int)-(uint)(fVar28 < fVar23) + fVar23));
  _local_80 = CONCAT44(iVar13,iVar20);
  fVar23 = ((fVar27 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar20 = (int)(float)((uint)fVar27 & -(uint)(8388608.0 < ABS(fVar27)) |
                       ~-(uint)(8388608.0 < ABS(fVar27)) &
                       (uint)((float)(int)-(uint)(fVar27 < fVar23) + fVar23)) + 1;
  if ((int)uVar11 < (int)uVar18) {
    uVar11 = uVar18;
  }
  _local_78 = CONCAT44(uStack_74,iVar20);
  uVar18 = iVar20 - iVar13;
  if ((int)uVar18 <= (int)uVar11) {
    uVar18 = uVar11;
  }
  iVar20 = 0;
  uVar11 = uVar18;
  cVar7 = '\0';
  if (uVar18 != 0) {
    do {
      cVar10 = cVar7;
      uVar11 = uVar11 >> 1;
      cVar7 = cVar10 + '\x01';
    } while (uVar11 != 0);
    iVar20 = 1 << (cVar10 - 3U & 0x1f);
  }
  iVar17 = 3;
  iVar13 = -1;
  do {
    while (iVar20 + uVar18 != 0) {
      iVar14 = 0;
      uVar11 = iVar20 + uVar18;
      do {
        iVar14 = iVar14 + 1;
        uVar11 = uVar11 >> 1;
      } while (uVar11 != 0);
      if (iVar13 < iVar14) {
        iVar13 = iVar14;
      }
      iVar17 = iVar17 + -1;
      if (iVar17 == 0) goto LAB_012cf531;
    }
    if (iVar13 < 0) {
      iVar13 = 0;
    }
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
LAB_012cf531:
  iVar20 = 0x18;
  if (iVar13 < 0x19) {
    iVar20 = iVar13;
  }
  _local_90 = CONCAT44(iVar16,iVar20);
  hkpMoppDefaultAssembler::preCalcScale
            (param_1,param_2,(hkpMoppAssemblerNodeInfo *)local_148,
             (hkpMoppAssemblerNodeInfo *)&local_98);
  fVar27 = *(float *)(param_2 + 0x10);
  fVar23 = *(float *)(param_1 + 0x5c);
  local_f8._4_4_ = local_f8._4_4_ & 0xffffff00;
  fVar28 = *(float *)(param_2 + 0x14);
  fVar29 = *(float *)(param_2 + 0x18);
  fVar24 = (fVar27 - *(float *)(param_1 + 0x50)) * fVar23;
  local_d0 = 0;
  uVar11 = *(uint *)(param_2 + 0x30);
  local_f8 = CONCAT44(local_f8._4_4_,0xffffffff);
  local_c8 = 0;
  iVar20 = *(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28);
  fVar22 = ((fVar24 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  uVar18 = (uint)(float)((uint)fVar24 & -(uint)(8388608.0 < ABS(fVar24)) |
                        ~-(uint)(8388608.0 < ABS(fVar24)) &
                        (uint)((float)(int)-(uint)(fVar24 < fVar22) + fVar22));
  local_f0 = (ulong)uVar18 << 0x20;
  fVar24 = (fVar28 - *(float *)(param_1 + 0x50)) * fVar23;
  fVar22 = ((fVar24 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  local_e8 = (int)(float)((uint)fVar24 & -(uint)(8388608.0 < ABS(fVar24)) |
                         ~-(uint)(8388608.0 < ABS(fVar24)) &
                         (uint)((float)(int)-(uint)(fVar24 < fVar22) + fVar22)) + 1;
  fVar25 = (fVar29 - *(float *)(param_1 + 0x54)) * fVar23;
  fVar24 = ((fVar25 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  fVar22 = *(float *)(param_2 + 0x1c);
  iStack_e4 = (int)(float)((uint)fVar25 & -(uint)(8388608.0 < ABS(fVar25)) |
                          ~-(uint)(8388608.0 < ABS(fVar25)) &
                          (uint)((float)(int)-(uint)(fVar25 < fVar24) + fVar24));
  fVar26 = (fVar22 - *(float *)(param_1 + 0x54)) * fVar23;
  fVar25 = ((fVar26 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  fVar24 = *(float *)(param_2 + 0x20);
  local_e0 = (int)(float)((uint)fVar26 & -(uint)(8388608.0 < ABS(fVar26)) |
                         ~-(uint)(8388608.0 < ABS(fVar26)) &
                         (uint)((float)(int)-(uint)(fVar26 < fVar25) + fVar25)) + 1;
  fVar26 = (fVar24 - *(float *)(param_1 + 0x58)) * fVar23;
  fVar25 = ((fVar26 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iStack_dc = (int)(float)((uint)fVar26 & -(uint)(8388608.0 < ABS(fVar26)) |
                          ~-(uint)(8388608.0 < ABS(fVar26)) &
                          (uint)((float)(int)-(uint)(fVar26 < fVar25) + fVar25));
  fVar25 = *(float *)(param_2 + 0x24);
  fVar31 = (fVar25 - *(float *)(param_1 + 0x58)) * fVar23;
  fVar26 = ((fVar31 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  local_d8 = (int)(float)((uint)fVar31 & -(uint)(8388608.0 < ABS(fVar31)) |
                         ~-(uint)(8388608.0 < ABS(fVar31)) &
                         (uint)((float)(int)-(uint)(fVar31 < fVar26) + fVar26)) + 1;
  uStack_d4 = 0x10;
  local_c0 = iVar20;
  local_bc = uVar11;
  if (0 < (int)uVar11) {
    uVar8 = uVar11 >> 2;
    uVar15 = uVar8 * 4;
    if ((uVar8 == 0) || (uVar11 < 4)) {
      uVar15 = 0;
    }
    else {
      lVar9 = 0;
      uVar12 = 0;
      do {
        phVar1 = param_2 + lVar9 + 0x34;
        iVar13 = *(int *)phVar1;
        iVar16 = *(int *)(phVar1 + 4);
        iVar17 = *(int *)(phVar1 + 8);
        iVar14 = *(int *)(phVar1 + 0xc);
        uVar12 = uVar12 + 1;
        phVar1 = param_2 + lVar9 + 0x38;
        iVar3 = *(int *)phVar1;
        iVar4 = *(int *)(phVar1 + 4);
        iVar5 = *(int *)(phVar1 + 8);
        iVar6 = *(int *)(phVar1 + 0xc);
        *(int *)((long)aiStack_b0 + lVar9 + -8) = iVar13;
        *(int *)((long)aiStack_b0 + lVar9 + -4) = iVar16;
        *(int *)((long)aiStack_b0 + lVar9) = iVar17;
        *(int *)((long)aiStack_b0 + lVar9 + 4) = iVar14;
        *(int *)((long)aiStack_b0 + lVar9 + -4) = iVar3 - iVar13;
        *(int *)((long)aiStack_b0 + lVar9) = iVar4 - iVar16;
        *(int *)((long)aiStack_b0 + lVar9 + 4) = iVar5 - iVar17;
        *(int *)((long)aiStack_b0 + lVar9 + 8) = iVar6 - iVar14;
        lVar9 = lVar9 + 0x10;
      } while (uVar12 < uVar8);
      if (uVar11 == uVar15) goto LAB_012cf849;
    }
    do {
      lVar9 = (long)(int)uVar15;
      uVar15 = uVar15 + 1;
      iVar13 = *(int *)(param_2 + (lVar9 + 0xc) * 4 + 4);
      iVar16 = *(int *)(param_2 + (lVar9 + 0xc) * 4 + 8);
      aiStack_100[lVar9 + 0x12] = iVar13;
      aiStack_100[lVar9 + 0x13] = iVar16 - iVar13;
      uVar18 = local_f0._4_4_;
    } while ((int)uVar15 < (int)uVar11);
  }
LAB_012cf849:
  local_f0._4_4_ = uVar18;
  uVar18 = local_e0 - iStack_e4;
  if (local_e0 - iStack_e4 < (int)(local_e8 - local_f0._4_4_)) {
    uVar18 = local_e8 - local_f0._4_4_;
  }
  if ((int)uVar18 < local_d8 - iStack_dc) {
    uVar18 = local_d8 - iStack_dc;
  }
  iVar13 = 0;
  uVar8 = uVar18;
  cVar7 = '\0';
  if (uVar18 != 0) {
    do {
      cVar10 = cVar7;
      uVar8 = uVar8 >> 1;
      cVar7 = cVar10 + '\x01';
    } while (uVar8 != 0);
    iVar13 = 1 << (cVar10 - 3U & 0x1f);
  }
  iVar17 = 3;
  iVar16 = -1;
  do {
    while (iVar13 + uVar18 != 0) {
      iVar14 = 0;
      uVar8 = iVar13 + uVar18;
      do {
        iVar14 = iVar14 + 1;
        uVar8 = uVar8 >> 1;
      } while (uVar8 != 0);
      if (iVar16 < iVar14) {
        iVar16 = iVar14;
      }
      iVar17 = iVar17 + -1;
      if (iVar17 == 0) goto LAB_012cf8d1;
    }
    if (iVar16 < 0) {
      iVar16 = 0;
    }
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
LAB_012cf8d1:
  iVar13 = 0x18;
  if (iVar16 < 0x19) {
    iVar13 = iVar16;
  }
  local_f0 = CONCAT44(local_f0._4_4_,iVar13);
  local_98 = local_f8;
  uStack_74 = uStack_d4;
  uStack_74 = uStack_d4;
  local_70 = local_d0;
  local_68 = local_c8;
  local_58 = local_b8;
  local_60 = iVar20;
  local_5c = uVar11;
  if (0 < (int)uVar11) {
    uVar8 = uVar11 >> 2;
    uVar18 = uVar8 * 4;
    if ((uVar8 == 0) || (uVar11 < 4)) {
      uVar18 = 0;
    }
    else {
      lVar9 = 0;
      uVar15 = 0;
      do {
        phVar1 = param_2 + lVar9 + 0x34;
        iVar20 = *(int *)phVar1;
        iVar13 = *(int *)(phVar1 + 4);
        iVar16 = *(int *)(phVar1 + 8);
        iVar17 = *(int *)(phVar1 + 0xc);
        uVar15 = uVar15 + 1;
        phVar1 = param_2 + lVar9 + 0x38;
        iVar14 = *(int *)phVar1;
        iVar3 = *(int *)(phVar1 + 4);
        iVar4 = *(int *)(phVar1 + 8);
        iVar5 = *(int *)(phVar1 + 0xc);
        *(int *)((long)aiStack_50 + lVar9 + -8) = iVar20;
        *(int *)((long)aiStack_50 + lVar9 + -4) = iVar13;
        *(int *)((long)aiStack_50 + lVar9) = iVar16;
        *(int *)((long)aiStack_50 + lVar9 + 4) = iVar17;
        *(int *)((long)aiStack_50 + lVar9 + -4) = iVar14 - iVar20;
        *(int *)((long)aiStack_50 + lVar9) = iVar3 - iVar13;
        *(int *)((long)aiStack_50 + lVar9 + 4) = iVar4 - iVar16;
        *(int *)((long)aiStack_50 + lVar9 + 8) = iVar5 - iVar17;
        lVar9 = lVar9 + 0x10;
      } while (uVar15 < uVar8);
      if (uVar11 == uVar18) goto LAB_012cf9fa;
    }
    do {
      lVar9 = (long)(int)uVar18;
      uVar18 = uVar18 + 1;
      iVar20 = *(int *)(param_2 + (lVar9 + 0xc) * 4 + 4);
      iVar13 = *(int *)(param_2 + (lVar9 + 0xc) * 4 + 8);
      aiStack_b0[lVar9 + 0x16] = iVar20;
      aiStack_b0[lVar9 + 0x17] = iVar13 - iVar20;
    } while ((int)uVar18 < (int)uVar11);
  }
LAB_012cf9fa:
  local_98 = local_98 & 0xffffff0000000000;
  fVar30 = (fVar27 - *(float *)(param_1 + 0x50)) * fVar23;
  fVar31 = (fVar28 - *(float *)(param_1 + 0x50)) * fVar23;
  fVar26 = (fVar29 - *(float *)(param_1 + 0x54)) * fVar23;
  fVar29 = (fVar22 - *(float *)(param_1 + 0x54)) * fVar23;
  fVar28 = (fVar24 - *(float *)(param_1 + 0x58)) * fVar23;
  fVar23 = (fVar25 - *(float *)(param_1 + 0x58)) * fVar23;
  fVar27 = ((fVar30 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar13 = (int)(float)((uint)fVar30 & -(uint)(8388608.0 < ABS(fVar30)) |
                       ~-(uint)(8388608.0 < ABS(fVar30)) &
                       (uint)((float)(int)-(uint)(fVar30 < fVar27) + fVar27));
  fVar27 = ((fVar31 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar20 = (int)(float)((uint)fVar31 & -(uint)(8388608.0 < ABS(fVar31)) |
                       ~-(uint)(8388608.0 < ABS(fVar31)) &
                       (uint)((float)(int)-(uint)(fVar31 < fVar27) + fVar27)) + 1;
  uVar11 = iVar20 - iVar13;
  fVar27 = ((fVar26 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar16 = (int)(float)((uint)fVar26 & -(uint)(8388608.0 < ABS(fVar26)) |
                       ~-(uint)(8388608.0 < ABS(fVar26)) &
                       (uint)((float)(int)-(uint)(fVar26 < fVar27) + fVar27));
  _local_88 = CONCAT44(iVar16,iVar20);
  fVar27 = ((fVar29 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar20 = (int)(float)((uint)fVar29 & -(uint)(8388608.0 < ABS(fVar29)) |
                       ~-(uint)(8388608.0 < ABS(fVar29)) &
                       (uint)((float)(int)-(uint)(fVar29 < fVar27) + fVar27)) + 1;
  uVar18 = iVar20 - iVar16;
  fVar27 = ((fVar28 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar16 = (int)(float)((uint)fVar28 & -(uint)(8388608.0 < ABS(fVar28)) |
                       ~-(uint)(8388608.0 < ABS(fVar28)) &
                       (uint)((float)(int)-(uint)(fVar28 < fVar27) + fVar27));
  _local_80 = CONCAT44(iVar16,iVar20);
  fVar27 = ((fVar23 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar20 = (int)(float)((uint)fVar23 & -(uint)(8388608.0 < ABS(fVar23)) |
                       ~-(uint)(8388608.0 < ABS(fVar23)) &
                       (uint)((float)(int)-(uint)(fVar23 < fVar27) + fVar27)) + 1;
  if ((int)uVar11 <= (int)uVar18) {
    uVar11 = uVar18;
  }
  _local_78 = CONCAT44(uStack_74,iVar20);
  uVar18 = iVar20 - iVar16;
  if ((int)uVar18 <= (int)uVar11) {
    uVar18 = uVar11;
  }
  iVar20 = 0;
  uVar11 = uVar18;
  cVar7 = '\0';
  if (uVar18 != 0) {
    do {
      cVar10 = cVar7;
      uVar11 = uVar11 >> 1;
      cVar7 = cVar10 + '\x01';
    } while (uVar11 != 0);
    iVar20 = 1 << (cVar10 - 3U & 0x1f);
  }
  iVar17 = 3;
  iVar16 = -1;
  do {
    while (iVar20 + uVar18 != 0) {
      iVar14 = 0;
      uVar11 = iVar20 + uVar18;
      do {
        iVar14 = iVar14 + 1;
        uVar11 = uVar11 >> 1;
      } while (uVar11 != 0);
      if (iVar16 < iVar14) {
        iVar16 = iVar14;
      }
      iVar17 = iVar17 + -1;
      if (iVar17 == 0) goto LAB_012cfcb9;
    }
    if (iVar16 < 0) {
      iVar16 = 0;
    }
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
LAB_012cfcb9:
  iVar20 = 0x18;
  if (iVar16 < 0x19) {
    iVar20 = iVar16;
  }
  _local_90 = CONCAT44(iVar13,iVar20);
  hkpMoppDefaultAssembler::preCalcCutPositions
            (param_1,param_2,(hkpMoppAssemblerCutInfo *)&local_f8,
             (hkpMoppAssemblerCutInfo *)&local_98);
  local_f8._4_4_ = local_148[1];
  uVar11 = *(uint *)(param_2 + 0x30);
  uStack_d4 = uStack_124;
  local_d0 = CONCAT44(uStack_11c,local_120);
  local_c8 = CONCAT44(uStack_114,local_118);
  local_b8 = local_108;
  local_c0 = *(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28);
  local_bc = uVar11;
  if (0 < (int)uVar11) {
    uVar8 = uVar11 >> 2;
    uVar18 = uVar8 * 4;
    if ((uVar8 == 0) || (uVar11 < 4)) {
      uVar18 = 0;
    }
    else {
      lVar9 = 0;
      uVar15 = 0;
      do {
        phVar1 = param_2 + lVar9 + 0x34;
        iVar20 = *(int *)phVar1;
        iVar13 = *(int *)(phVar1 + 4);
        iVar16 = *(int *)(phVar1 + 8);
        iVar17 = *(int *)(phVar1 + 0xc);
        uVar15 = uVar15 + 1;
        phVar1 = param_2 + lVar9 + 0x38;
        iVar14 = *(int *)phVar1;
        iVar3 = *(int *)(phVar1 + 4);
        iVar4 = *(int *)(phVar1 + 8);
        iVar5 = *(int *)(phVar1 + 0xc);
        *(int *)((long)aiStack_b0 + lVar9 + -8) = iVar20;
        *(int *)((long)aiStack_b0 + lVar9 + -4) = iVar13;
        *(int *)((long)aiStack_b0 + lVar9) = iVar16;
        *(int *)((long)aiStack_b0 + lVar9 + 4) = iVar17;
        *(int *)((long)aiStack_b0 + lVar9 + -4) = iVar14 - iVar20;
        *(int *)((long)aiStack_b0 + lVar9) = iVar3 - iVar13;
        *(int *)((long)aiStack_b0 + lVar9 + 4) = iVar4 - iVar16;
        *(int *)((long)aiStack_b0 + lVar9 + 8) = iVar5 - iVar17;
        lVar9 = lVar9 + 0x10;
      } while (uVar15 < uVar8);
      if (uVar18 == uVar11) goto LAB_012cfdf9;
    }
    do {
      lVar9 = (long)(int)uVar18;
      uVar18 = uVar18 + 1;
      iVar20 = *(int *)(param_2 + (lVar9 + 0xc) * 4 + 4);
      iVar13 = *(int *)(param_2 + (lVar9 + 0xc) * 4 + 8);
      aiStack_100[lVar9 + 0x12] = iVar20;
      aiStack_100[lVar9 + 0x13] = iVar13 - iVar20;
    } while ((int)uVar18 < (int)uVar11);
  }
LAB_012cfdf9:
  fVar27 = *(float *)(param_1 + 0x5c);
  fVar23 = (*(float *)(param_2 + 0x10) - *(float *)(param_1 + 0x50)) * fVar27;
  uVar8 = local_148[0] + 1;
  local_f8 = CONCAT44(local_f8._4_4_,uVar8) & 0xffffff00ffffffff;
  fVar28 = ((fVar23 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar16 = (int)(float)((uint)fVar23 & -(uint)(8388608.0 < ABS(fVar23)) |
                       ~-(uint)(8388608.0 < ABS(fVar23)) &
                       (uint)((float)(int)-(uint)(fVar23 < fVar28) + fVar28));
  fVar23 = (*(float *)(param_2 + 0x14) - *(float *)(param_1 + 0x50)) * fVar27;
  fVar28 = ((fVar23 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar20 = (int)(float)((uint)fVar23 & -(uint)(8388608.0 < ABS(fVar23)) |
                       ~-(uint)(8388608.0 < ABS(fVar23)) &
                       (uint)((float)(int)-(uint)(fVar23 < fVar28) + fVar28)) + 1;
  fVar23 = (*(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x54)) * fVar27;
  uVar18 = iVar20 - iVar16;
  fVar28 = ((fVar23 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar13 = (int)(float)((uint)fVar23 & -(uint)(8388608.0 < ABS(fVar23)) |
                       ~-(uint)(8388608.0 < ABS(fVar23)) &
                       (uint)((float)(int)-(uint)(fVar23 < fVar28) + fVar28));
  _local_e8 = CONCAT44(iVar13,iVar20);
  fVar23 = (*(float *)(param_2 + 0x1c) - *(float *)(param_1 + 0x54)) * fVar27;
  fVar28 = ((fVar23 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar20 = (int)(float)((uint)fVar23 & -(uint)(8388608.0 < ABS(fVar23)) |
                       ~-(uint)(8388608.0 < ABS(fVar23)) &
                       (uint)((float)(int)-(uint)(fVar23 < fVar28) + fVar28)) + 1;
  fVar23 = (*(float *)(param_2 + 0x20) - *(float *)(param_1 + 0x58)) * fVar27;
  uVar11 = iVar20 - iVar13;
  fVar28 = ((fVar23 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar13 = (int)(float)((uint)fVar23 & -(uint)(8388608.0 < ABS(fVar23)) |
                       ~-(uint)(8388608.0 < ABS(fVar23)) &
                       (uint)((float)(int)-(uint)(fVar23 < fVar28) + fVar28));
  _local_e0 = CONCAT44(iVar13,iVar20);
  fVar27 = (*(float *)(param_2 + 0x24) - *(float *)(param_1 + 0x58)) * fVar27;
  fVar23 = ((fVar27 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar20 = (int)(float)((uint)fVar27 & -(uint)(8388608.0 < ABS(fVar27)) |
                       ~-(uint)(8388608.0 < ABS(fVar27)) &
                       (uint)((float)(int)-(uint)(fVar27 < fVar23) + fVar23)) + 1;
  if ((int)uVar11 < (int)uVar18) {
    uVar11 = uVar18;
  }
  _local_d8 = CONCAT44(uStack_d4,iVar20);
  uVar18 = iVar20 - iVar13;
  if ((int)uVar18 <= (int)uVar11) {
    uVar18 = uVar11;
  }
  iVar20 = 0;
  uVar11 = uVar18;
  cVar7 = '\0';
  if (uVar18 != 0) {
    do {
      cVar10 = cVar7;
      uVar11 = uVar11 >> 1;
      cVar7 = cVar10 + '\x01';
    } while (uVar11 != 0);
    iVar20 = 1 << (cVar10 - 3U & 0x1f);
  }
  iVar17 = 3;
  iVar13 = -1;
  do {
    while (iVar20 + uVar18 != 0) {
      iVar14 = 0;
      uVar11 = iVar20 + uVar18;
      do {
        iVar14 = iVar14 + 1;
        uVar11 = uVar11 >> 1;
      } while (uVar11 != 0);
      if (iVar13 < iVar14) {
        iVar13 = iVar14;
      }
      iVar17 = iVar17 + -1;
      if (iVar17 == 0) goto LAB_012d00c1;
    }
    if (iVar13 < 0) {
      iVar13 = 0;
    }
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
LAB_012d00c1:
  iVar20 = 0x18;
  if (iVar13 < 0x19) {
    iVar20 = iVar13;
  }
  local_f0 = CONCAT44(iVar16,iVar20);
  if (*(long *)(param_1 + 0x28) == 0) {
    hkpMoppDefaultAssembler::assemblesubNode
              (param_1,param_2,(hkpMoppAssemblerNodeInfo *)local_148,
               (hkpMoppAssemblerNodeInfo *)&local_f8);
    return;
  }
  *(undefined4 *)(param_2 + 0x44) = 0;
  lVar9 = *(long *)(param_1 + 0x28);
  uVar11 = *(uint *)(lVar9 + 0x20);
  if (uVar11 == (*(uint *)(lVar9 + 0x24) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(void *)(lVar9 + 0x18),0x10);
    uVar11 = *(uint *)(lVar9 + 0x20);
    uVar8 = local_148[0] + 1;
  }
  *(uint *)(lVar9 + 0x20) = uVar11 + 1;
  uVar2 = *(undefined8 *)(param_1 + 0x20);
  uVar11 = *(uint *)(param_2 + 0x30);
  local_98._4_4_ = local_148[1];
  uStack_74 = uStack_124;
  local_70 = CONCAT44(uStack_11c,local_120);
  local_68 = CONCAT44(uStack_114,local_118);
  local_58 = local_108;
  local_60 = *(int *)(param_2 + 0x2c) - *(int *)(param_2 + 0x28);
  local_5c = uVar11;
  if (0 < (int)uVar11) {
    uVar15 = uVar11 >> 2;
    uVar18 = uVar15 * 4;
    if ((uVar15 == 0) || (uVar11 < 4)) {
      uVar18 = 0;
    }
    else {
      lVar9 = 0;
      uVar12 = 0;
      do {
        phVar1 = param_2 + lVar9 + 0x34;
        iVar20 = *(int *)phVar1;
        iVar13 = *(int *)(phVar1 + 4);
        iVar16 = *(int *)(phVar1 + 8);
        iVar17 = *(int *)(phVar1 + 0xc);
        uVar12 = uVar12 + 1;
        phVar1 = param_2 + lVar9 + 0x38;
        iVar14 = *(int *)phVar1;
        iVar3 = *(int *)(phVar1 + 4);
        iVar4 = *(int *)(phVar1 + 8);
        iVar5 = *(int *)(phVar1 + 0xc);
        *(int *)((long)aiStack_50 + lVar9 + -8) = iVar20;
        *(int *)((long)aiStack_50 + lVar9 + -4) = iVar13;
        *(int *)((long)aiStack_50 + lVar9) = iVar16;
        *(int *)((long)aiStack_50 + lVar9 + 4) = iVar17;
        *(int *)((long)aiStack_50 + lVar9 + -4) = iVar14 - iVar20;
        *(int *)((long)aiStack_50 + lVar9) = iVar3 - iVar13;
        *(int *)((long)aiStack_50 + lVar9 + 4) = iVar4 - iVar16;
        *(int *)((long)aiStack_50 + lVar9 + 8) = iVar5 - iVar17;
        lVar9 = lVar9 + 0x10;
      } while (uVar12 < uVar15);
      if (uVar18 == uVar11) goto LAB_012d0224;
    }
    do {
      lVar9 = (long)(int)uVar18;
      uVar18 = uVar18 + 1;
      iVar20 = *(int *)(param_2 + (lVar9 + 0xc) * 4 + 4);
      iVar13 = *(int *)(param_2 + (lVar9 + 0xc) * 4 + 8);
      aiStack_b0[lVar9 + 0x16] = iVar20;
      aiStack_b0[lVar9 + 0x17] = iVar13 - iVar20;
    } while ((int)uVar18 < (int)uVar11);
  }
LAB_012d0224:
  fVar27 = *(float *)(param_1 + 0x5c);
  local_98._0_5_ = (uint5)uVar8;
  fVar23 = (*(float *)(param_2 + 0x10) - *(float *)(param_1 + 0x50)) * fVar27;
  fVar28 = ((fVar23 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar16 = (int)(float)((uint)fVar23 & -(uint)(8388608.0 < ABS(fVar23)) |
                       ~-(uint)(8388608.0 < ABS(fVar23)) &
                       (uint)((float)(int)-(uint)(fVar23 < fVar28) + fVar28));
  fVar23 = (*(float *)(param_2 + 0x14) - *(float *)(param_1 + 0x50)) * fVar27;
  fVar28 = ((fVar23 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar20 = (int)(float)((uint)fVar23 & -(uint)(8388608.0 < ABS(fVar23)) |
                       ~-(uint)(8388608.0 < ABS(fVar23)) &
                       (uint)((float)(int)-(uint)(fVar23 < fVar28) + fVar28)) + 1;
  fVar23 = (*(float *)(param_2 + 0x18) - *(float *)(param_1 + 0x54)) * fVar27;
  uVar18 = iVar20 - iVar16;
  fVar28 = ((fVar23 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar13 = (int)(float)((uint)fVar23 & -(uint)(8388608.0 < ABS(fVar23)) |
                       ~-(uint)(8388608.0 < ABS(fVar23)) &
                       (uint)((float)(int)-(uint)(fVar23 < fVar28) + fVar28));
  _local_88 = CONCAT44(iVar13,iVar20);
  fVar23 = (*(float *)(param_2 + 0x1c) - *(float *)(param_1 + 0x54)) * fVar27;
  fVar28 = ((fVar23 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar20 = (int)(float)((uint)fVar23 & -(uint)(8388608.0 < ABS(fVar23)) |
                       ~-(uint)(8388608.0 < ABS(fVar23)) &
                       (uint)((float)(int)-(uint)(fVar23 < fVar28) + fVar28)) + 1;
  fVar23 = (*(float *)(param_2 + 0x20) - *(float *)(param_1 + 0x58)) * fVar27;
  uVar11 = iVar20 - iVar13;
  fVar28 = ((fVar23 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar13 = (int)(float)((uint)fVar23 & -(uint)(8388608.0 < ABS(fVar23)) |
                       ~-(uint)(8388608.0 < ABS(fVar23)) &
                       (uint)((float)(int)-(uint)(fVar23 < fVar28) + fVar28));
  _local_80 = CONCAT44(iVar13,iVar20);
  fVar27 = (*(float *)(param_2 + 0x24) - *(float *)(param_1 + 0x58)) * fVar27;
  fVar23 = ((fVar27 - 8388608.0) + 8388608.0 + 8388608.0) - 8388608.0;
  iVar20 = (int)(float)((uint)fVar27 & -(uint)(8388608.0 < ABS(fVar27)) |
                       ~-(uint)(8388608.0 < ABS(fVar27)) &
                       (uint)((float)(int)-(uint)(fVar27 < fVar23) + fVar23)) + 1;
  if ((int)uVar11 < (int)uVar18) {
    uVar11 = uVar18;
  }
  _local_78 = CONCAT44(uStack_74,iVar20);
  uVar18 = iVar20 - iVar13;
  if ((int)uVar18 <= (int)uVar11) {
    uVar18 = uVar11;
  }
  iVar20 = 0;
  uVar11 = uVar18;
  cVar7 = '\0';
  if (uVar18 != 0) {
    do {
      cVar10 = cVar7;
      uVar11 = uVar11 >> 1;
      cVar7 = cVar10 + '\x01';
    } while (uVar11 != 0);
    iVar20 = 1 << (cVar10 - 3U & 0x1f);
  }
  iVar17 = 3;
  iVar13 = -1;
  do {
    while (iVar20 + uVar18 != 0) {
      iVar14 = 0;
      uVar11 = iVar20 + uVar18;
      do {
        iVar14 = iVar14 + 1;
        uVar11 = uVar11 >> 1;
      } while (uVar11 != 0);
      if (iVar13 < iVar14) {
        iVar13 = iVar14;
      }
      iVar17 = iVar17 + -1;
      if (iVar17 == 0) goto LAB_012d04d9;
    }
    if (iVar13 < 0) {
      iVar13 = 0;
    }
    iVar17 = iVar17 + -1;
  } while (iVar17 != 0);
LAB_012d04d9:
  iVar20 = 0x18;
  if (iVar13 < 0x19) {
    iVar20 = iVar13;
  }
  local_188 = 0;
  local_180 = 0;
  _local_90 = CONCAT44(iVar16,iVar20);
  local_17c = -0x80000000;
  hkpMoppCodeGenerator::hkpMoppCodeGenerator((hkpMoppCodeGenerator *)&local_178,0x100000);
  *(hkpMoppCodeGenerator **)(param_1 + 0x20) = (hkpMoppCodeGenerator *)&local_178;
  hkpMoppDefaultAssembler::calcChunkPoints
            (param_1,param_2,(hkpMoppAssemblerNodeInfo *)local_148,
             (hkpMoppAssemblerNodeInfo *)&local_98,(hkArray *)&local_188);
  hkpMoppDefaultAssembler::calcTerminalIdsForChunks(param_1,param_2,*(int *)(param_2 + 0x44),0);
  hkpMoppCodeGenerator::~hkpMoppCodeGenerator((hkpMoppCodeGenerator *)&local_178);
  local_180 = 0;
  if (-1 < local_17c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_188,local_17c << 2);
  }
  local_170 = 0;
  local_178 = 0;
  local_16c = -0x80000000;
  hkpMoppCodeGenerator::hkpMoppCodeGenerator((hkpMoppCodeGenerator *)&local_98,0x100000);
  *(hkpMoppAssemblerNodeInfo **)(param_1 + 0x20) = (hkpMoppAssemblerNodeInfo *)&local_98;
  hkpMoppDefaultAssembler::assembleSubNodeIntoChunks
            (param_1,param_2,(hkpMoppAssemblerNodeInfo *)local_148,
             (hkpMoppAssemblerNodeInfo *)&local_f8,*(int *)(param_2 + 0x44),(hkArray *)&local_178);
  lVar9 = *(long *)(param_1 + 0x28);
  if (*(long *)(lVar9 + 0x28) != 0) {
    iVar20 = *(int *)(*(long *)(param_1 + 0x20) + 0x10) + 5;
    hkpMoppDefaultAssembler::addDataOffset(param_1,iVar20 + (-iVar20 & 3U),local_170);
    lVar9 = *(long *)(param_1 + 0x28);
  }
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  FUN_012c89a0(lVar9 + 0x28,uVar2,(hkpMoppAssemblerNodeInfo *)&local_98,
               (hkpMoppCodeGenerator *)&local_178);
  lVar9 = *(long *)(param_1 + 0x20);
  plVar19 = (long *)((long)*(int *)(param_2 + 0x44) * 0x10 +
                    *(long *)(*(long *)(param_1 + 0x28) + 0x18));
  *plVar19 = lVar9;
  if (*(short *)(lVar9 + 10) != 0) {
    do {
      uVar11 = *(uint *)(lVar9 + 8);
      LOCK();
      bVar21 = uVar11 == *(uint *)(lVar9 + 8);
      if (bVar21) {
        *(uint *)(lVar9 + 8) = uVar11 + 1 & 0xffff | uVar11 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar21);
  }
  *(undefined4 *)(plVar19 + 1) = *(undefined4 *)(*(long *)(param_1 + 0x20) + 0x10);
  hkpMoppCodeGenerator::~hkpMoppCodeGenerator((hkpMoppCodeGenerator *)&local_98);
  local_170 = 0;
  if (-1 < local_16c) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_178,local_16c << 2);
  }
  return;
}

