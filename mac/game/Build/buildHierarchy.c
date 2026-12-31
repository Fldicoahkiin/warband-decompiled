// hkcdSimdTreeUtils::Build::buildHierarchy(hkcdSimdTree::BuildContext&, hkcdSimdTreeUtils::Build::Range const&, hkcdSimdTree::Node*, hkcdSimdTree::Node*&)  macOS 0x100880590

uint FUN_100880590(float *param_1,long param_2,int param_3,float *param_4,float *param_5,
                  undefined8 *param_6,uint param_7)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  long lVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  float *pfVar14;
  byte bVar15;
  float *pfVar16;
  float *pfVar17;
  ulong uVar18;
  byte bVar19;
  byte bVar20;
  float fVar21;
  float *pfVar22;
  int *piVar23;
  float *pfVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  int *piVar28;
  uint uVar29;
  uint uVar30;
  byte bVar31;
  byte bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  int iVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  int local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  int local_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  int local_58 [10];
  
  local_58[4] = 0;
  local_58[5] = 0;
  local_58[6] = 0;
  local_58[7] = 0;
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  local_68 = -1.0;
  fStack_64 = -1.0;
  fStack_60 = -1.0;
  fStack_5c = -1.0;
  local_78 = 2.0;
  fStack_74 = 2.0;
  fStack_70 = 2.0;
  fStack_6c = 2.0;
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  fVar44 = *param_5;
  iVar37 = param_3 + -4;
  local_88 = iVar37;
  iStack_84 = param_3 + -3;
  iStack_80 = param_3 + -2;
  iStack_7c = param_3 + -1;
  lVar10 = (long)iVar37 * 0x10;
  fVar5 = *(float *)(param_2 + lVar10);
  fVar21 = *(float *)(param_2 + 4 + lVar10);
  fVar6 = *(float *)(param_2 + 8 + lVar10);
  fVar45 = *(float *)(param_2 + 0xc + lVar10);
  lVar10 = (long)(param_3 + -3) * 0x10;
  fVar25 = *(float *)(param_2 + lVar10);
  fVar26 = *(float *)(param_2 + 4 + lVar10);
  fVar46 = *(float *)(param_2 + 8 + lVar10);
  fVar47 = *(float *)(param_2 + 0xc + lVar10);
  pfVar17 = (float *)(param_2 + 0x3c);
  local_88 = 0;
  lVar10 = (long)(param_3 + -2) * 0x10;
  fVar27 = *(float *)(param_2 + lVar10);
  fVar38 = *(float *)(param_2 + 4 + lVar10);
  fVar39 = *(float *)(param_2 + 8 + lVar10);
  fVar40 = *(float *)(param_2 + 0xc + lVar10);
  lVar10 = (long)(param_3 + -1) * 0x10;
  fVar7 = *(float *)(param_2 + lVar10);
  fVar41 = *(float *)(param_2 + 4 + lVar10);
  fVar48 = *(float *)(param_2 + 8 + lVar10);
  fVar49 = *(float *)(param_2 + 0xc + lVar10);
  fVar8 = *param_4;
  fVar42 = param_1[4] * fVar44 + fVar2;
  fVar43 = param_1[5] * fVar44 + fVar3;
  fVar44 = fVar44 * param_1[6] + fVar4;
  while( true ) {
    fVar33 = (fVar4 * fVar6 + fVar3 * fVar21 + fVar2 * fVar5 + fVar45 * 1.0) - fVar8;
    fVar34 = (fVar4 * fVar46 + fVar3 * fVar26 + fVar2 * fVar25 + fVar47 * 1.0) - fVar8;
    fVar35 = (fVar4 * fVar39 + fVar3 * fVar38 + fVar2 * fVar27 + fVar40 * 1.0) - fVar8;
    fVar36 = (fVar4 * fVar48 + fVar3 * fVar41 + fVar2 * fVar7 + fVar49 * 1.0) - fVar8;
    fVar45 = (fVar6 * fVar44 + fVar21 * fVar43 + fVar5 * fVar42 + fVar45 * 1.0) - fVar8;
    fVar46 = (fVar46 * fVar44 + fVar26 * fVar43 + fVar25 * fVar42 + fVar47 * 1.0) - fVar8;
    fVar47 = (fVar39 * fVar44 + fVar38 * fVar43 + fVar27 * fVar42 + fVar40 * 1.0) - fVar8;
    fVar48 = (fVar48 * fVar44 + fVar41 * fVar43 + fVar7 * fVar42 + fVar49 * 1.0) - fVar8;
    fVar38 = fVar33 - fVar45;
    fVar39 = fVar34 - fVar46;
    fVar40 = fVar35 - fVar47;
    fVar41 = fVar36 - fVar48;
    fVar25 = (float)((int)((int)fVar38 + 0x7f800000U ^ (uint)fVar38) >> 0x1f &
                    0x7f000000U - (int)fVar38);
    fVar26 = (float)((int)((int)fVar39 + 0x7f800000U ^ (uint)fVar39) >> 0x1f &
                    0x7f000000U - (int)fVar39);
    fVar27 = (float)((int)((int)fVar40 + 0x7f800000U ^ (uint)fVar40) >> 0x1f &
                    0x7f000000U - (int)fVar40);
    fVar21 = (float)((int)((int)fVar41 + 0x7f800000U ^ (uint)fVar41) >> 0x1f &
                    0x7f000000U - (int)fVar41);
    fVar25 = (2.0 - fVar38 * fVar25) * fVar25;
    fVar26 = (2.0 - fVar39 * fVar26) * fVar26;
    fVar27 = (2.0 - fVar40 * fVar27) * fVar27;
    fVar21 = (2.0 - fVar41 * fVar21) * fVar21;
    fVar25 = (2.0 - fVar38 * fVar25) * fVar25;
    fVar26 = (2.0 - fVar39 * fVar26) * fVar26;
    fVar27 = (2.0 - fVar40 * fVar27) * fVar27;
    fVar21 = (2.0 - fVar41 * fVar21) * fVar21;
    local_98 = (2.0 - fVar38 * fVar25) * fVar25 * fVar33;
    fStack_94 = (2.0 - fVar39 * fVar26) * fVar26 * fVar34;
    fStack_90 = (2.0 - fVar40 * fVar27) * fVar27 * fVar35;
    fStack_8c = (2.0 - fVar41 * fVar21) * fVar21 * fVar36;
    bVar32 = (0.0 <= fVar36) << 3 | (0.0 <= fVar35) << 2 | (0.0 <= fVar34) * '\x02' | 0.0 <= fVar33;
    bVar31 = (0.0 <= fVar48) << 3 | (0.0 <= fVar47) << 2 | (0.0 <= fVar46) * '\x02' | 0.0 <= fVar45;
    if ((bVar32 & bVar31) != 0) {
      return 0;
    }
    bVar15 = 2;
    if (fStack_94 <= fStack_64) {
      bVar15 = 0;
    }
    bVar19 = 4;
    if (fStack_90 <= fStack_60) {
      bVar19 = 0;
    }
    bVar20 = 8;
    if (fStack_8c <= fStack_5c) {
      bVar20 = 0;
    }
    bVar15 = (bVar31 ^ 0xf) & bVar32 & (bVar15 | local_68 < local_98 | bVar19 | bVar20);
    pfVar16 = &local_98;
    if ((bVar15 & 1) == 0) {
      pfVar16 = &local_68;
    }
    pfVar14 = &local_98;
    if ((bVar15 & 2) == 0) {
      pfVar14 = &local_68;
    }
    pfVar22 = &local_98;
    if ((bVar15 & 4) == 0) {
      pfVar22 = &local_68;
    }
    pfVar24 = &local_98;
    if ((bVar15 & 8) == 0) {
      pfVar24 = &local_68;
    }
    local_68 = *pfVar16;
    piVar13 = local_58 + 4;
    piVar12 = &local_88;
    if ((bVar15 & 1) == 0) {
      piVar12 = piVar13;
    }
    fStack_64 = *(float *)((ulong)pfVar14 | 4);
    piVar11 = &local_88;
    if ((bVar15 & 2) == 0) {
      piVar11 = piVar13;
    }
    fStack_60 = *(float *)((ulong)pfVar22 | 8);
    piVar23 = &local_88;
    if ((bVar15 & 4) == 0) {
      piVar23 = piVar13;
    }
    fStack_5c = *(float *)((ulong)pfVar24 | 0xc);
    local_58[5] = *(undefined4 *)((ulong)piVar11 | 4);
    local_58[4] = *piVar12;
    piVar12 = &local_88;
    if ((bVar15 & 8) == 0) {
      piVar12 = piVar13;
    }
    local_58[7] = *(undefined4 *)((ulong)piVar12 | 0xc);
    local_58[6] = *(undefined4 *)((ulong)piVar23 | 8);
    bVar15 = 2;
    if (fStack_74 <= fStack_94) {
      bVar15 = 0;
    }
    bVar19 = 4;
    if (fStack_70 <= fStack_90) {
      bVar19 = 0;
    }
    bVar20 = 8;
    if (fStack_6c <= fStack_8c) {
      bVar20 = 0;
    }
    bVar31 = bVar31 & (bVar32 ^ 0xf) & (bVar15 | local_98 < local_78 | bVar19 | bVar20);
    pfVar16 = &local_98;
    if ((bVar31 & 1) == 0) {
      pfVar16 = &local_78;
    }
    pfVar14 = &local_98;
    if ((bVar31 & 2) == 0) {
      pfVar14 = &local_78;
    }
    pfVar22 = &local_98;
    if ((bVar31 & 4) == 0) {
      pfVar22 = &local_78;
    }
    pfVar24 = &local_98;
    if ((bVar31 & 8) == 0) {
      pfVar24 = &local_78;
    }
    local_78 = *pfVar16;
    piVar13 = &local_88;
    if ((bVar31 & 1) == 0) {
      piVar13 = local_58;
    }
    fStack_74 = *(float *)((ulong)pfVar14 | 4);
    piVar12 = &local_88;
    if ((bVar31 & 2) == 0) {
      piVar12 = local_58;
    }
    fStack_70 = *(float *)((ulong)pfVar22 | 8);
    piVar11 = &local_88;
    if ((bVar31 & 4) == 0) {
      piVar11 = local_58;
    }
    fStack_6c = *(float *)((ulong)pfVar24 | 0xc);
    local_58[1] = *(undefined4 *)((ulong)piVar12 | 4);
    local_58[0] = *piVar13;
    piVar13 = &local_88;
    if ((bVar31 & 8) == 0) {
      piVar13 = local_58;
    }
    local_58[3] = *(undefined4 *)((ulong)piVar13 | 0xc);
    local_58[2] = *(undefined4 *)((ulong)piVar11 | 8);
    if (iVar37 <= local_88) break;
    fVar5 = pfVar17[-0xf];
    fVar21 = pfVar17[-0xe];
    fVar6 = pfVar17[-0xd];
    fVar45 = pfVar17[-0xc];
    fVar25 = pfVar17[-0xb];
    fVar26 = pfVar17[-10];
    fVar46 = pfVar17[-9];
    fVar47 = pfVar17[-8];
    fVar27 = pfVar17[-7];
    fVar38 = pfVar17[-6];
    fVar39 = pfVar17[-5];
    fVar40 = pfVar17[-4];
    fVar7 = pfVar17[-3];
    fVar41 = pfVar17[-2];
    fVar48 = pfVar17[-1];
    fVar49 = *pfVar17;
    iStack_84 = local_88 + 1;
    iStack_80 = local_88 + 2;
    iStack_7c = local_88 + 3;
    pfVar17 = pfVar17 + 0x10;
    local_88 = local_88 + 4;
  }
  if (local_68 <= fStack_64) {
    local_68 = fStack_64;
  }
  if (fStack_60 <= fStack_5c) {
    fStack_60 = fStack_5c;
  }
  if (local_68 <= fStack_60) {
    local_68 = fStack_60;
  }
  fVar2 = local_78;
  if (fStack_74 <= local_78) {
    fVar2 = fStack_74;
  }
  fVar3 = fStack_70;
  if (fStack_6c <= fStack_70) {
    fVar3 = fStack_6c;
  }
  if (fVar3 <= fVar2) {
    fVar2 = fVar3;
  }
  uVar29 = 0xf;
  uVar30 = 0;
  if (local_68 < 0.0) {
    uVar30 = 0xf;
  }
  uVar30 = uVar30 & -(param_7 & 4) >> 4;
  fVar3 = local_68;
  if (uVar30 != 0) {
    fVar3 = fVar2;
  }
  piVar13 = local_58 + 4;
  piVar12 = local_58;
  if ((uVar30 & 1) == 0) {
    piVar12 = piVar13;
  }
  piVar11 = local_58;
  if ((uVar30 & 2) == 0) {
    piVar11 = piVar13;
  }
  piVar23 = local_58;
  if ((uVar30 & 4) == 0) {
    piVar23 = piVar13;
  }
  piVar28 = local_58;
  if ((uVar30 & 8) == 0) {
    piVar28 = piVar13;
  }
  local_a8 = *piVar12;
  pfVar17 = &local_b8;
  if ((uVar30 & 1) == 0) {
    pfVar17 = &local_68;
  }
  local_a4 = *(undefined4 *)((ulong)piVar11 | 4);
  pfVar16 = &local_b8;
  if ((uVar30 & 2) == 0) {
    pfVar16 = &local_68;
  }
  local_a0 = *(undefined4 *)((ulong)piVar23 | 8);
  pfVar14 = &local_b8;
  if ((uVar30 & 4) == 0) {
    pfVar14 = &local_68;
  }
  local_9c = *(undefined4 *)((ulong)piVar28 | 0xc);
  *param_5 = fVar3 * *param_5;
  local_b8 = -local_78;
  fStack_b4 = -fStack_74;
  fStack_b0 = -fStack_70;
  fStack_ac = -fStack_6c;
  fVar3 = *pfVar17;
  fVar4 = *(float *)((ulong)pfVar16 | 4);
  fVar44 = *(float *)((ulong)pfVar14 | 8);
  pfVar17 = &local_b8;
  if ((uVar30 & 8) == 0) {
    pfVar17 = &local_68;
  }
  fVar21 = *(float *)((ulong)pfVar17 | 0xc);
  uVar18 = (ulong)(fVar44 <= fVar21) | 2;
  if ((float)(~-(uint)(fVar21 < fVar44) & (uint)fVar21 | (uint)fVar44 & -(uint)(fVar21 < fVar44)) <
      (float)(~-(uint)(fVar4 < fVar3) & (uint)fVar4 | (uint)fVar3 & -(uint)(fVar4 < fVar3))) {
    uVar18 = (ulong)(fVar3 <= fVar4);
  }
  puVar1 = (undefined8 *)(param_2 + (long)*(int *)((ulong)&local_a8 | uVar18 << 2) * 0x10);
  uVar9 = puVar1[1];
  *param_6 = *puVar1;
  param_6[1] = uVar9;
  if ((fVar2 == 2.0) && (!NAN(fVar2))) {
    uVar29 = 0;
  }
  return uVar29 & uVar30 & 4 |
         uVar29 & uVar30 & 2 |
         (uint)(local_68 <= fVar2) * 2 & (uVar30 ^ 2) & (uint)(0.0 <= local_68) * 2;
}

