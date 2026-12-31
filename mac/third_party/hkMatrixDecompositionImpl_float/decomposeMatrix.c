// hkMatrixDecompositionImpl<float>::decomposeMatrix(hkMatrix4f const&, hkMatrixDecompositionImpl<float>::Decomposition&)  macOS 0x1007fec00

/* hkMatrixDecompositionImpl<float>::decomposeMatrix(hkMatrix4f const&,
   hkMatrixDecompositionImpl<float>::Decomposition&) */

void hkMatrixDecompositionImpl<float>::decomposeMatrix(hkMatrix4f *param_1,Decomposition *param_2)

{
  Decomposition *pDVar1;
  float fVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  ulong uVar15;
  undefined4 local_1b0 [2];
  undefined8 local_1a8;
  ulong uStack_1a0;
  undefined8 local_198;
  ulong uStack_190;
  undefined8 local_188;
  ulong uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  ulong uStack_150;
  undefined8 local_148;
  ulong uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  float fStack_118;
  float fStack_114;
  undefined8 uStack_110;
  undefined8 local_108;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float local_f0;
  float local_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  uint local_d0;
  undefined8 local_c8;
  float local_c0;
  undefined8 local_b8;
  float local_b0;
  undefined8 local_a8;
  ulong uStack_a0;
  undefined8 local_98;
  ulong uStack_90;
  undefined8 local_88;
  ulong uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulong uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_38 = *(long *)PTR____stack_chk_guard_100c10798;
  local_1a8 = *(undefined8 *)param_1;
  local_198 = *(undefined8 *)(param_1 + 0x10);
  local_188 = *(undefined8 *)(param_1 + 0x20);
  local_178 = *(undefined8 *)(param_1 + 0x30);
  uStack_160 = *(ulong *)(param_1 + 8) & 0xffffffff;
  uStack_150 = *(ulong *)(param_1 + 0x18) & 0xffffffff;
  uStack_140 = *(ulong *)(param_1 + 0x28) & 0xffffffff;
  uStack_130 = CONCAT44(0x3f800000,(int)*(undefined8 *)(param_1 + 0x38));
  uStack_1a0 = uStack_160;
  uStack_190 = uStack_150;
  uStack_180 = uStack_140;
  uStack_170 = uStack_130;
  *(undefined8 *)param_2 = local_178;
  *(undefined8 *)(param_2 + 8) = uStack_130;
  uStack_a0 = uStack_160;
  uStack_90 = uStack_150;
  uStack_80 = uStack_140;
  iVar5 = 0;
  local_168 = local_1a8;
  local_158 = local_198;
  local_148 = local_188;
  local_138 = local_178;
  local_a8 = local_1a8;
  local_98 = local_198;
  local_88 = local_188;
  do {
    local_128 = (float)local_a8;
    fStack_124 = (float)((ulong)local_a8 >> 0x20);
    fStack_120 = (float)uStack_a0;
    fStack_11c = (float)(uStack_a0 >> 0x20);
    fStack_118 = (float)local_98;
    fStack_114 = (float)((ulong)local_98 >> 0x20);
    uStack_110 = uStack_90;
    local_108 = local_88;
    fStack_100 = (float)uStack_80;
    fStack_fc = (float)(uStack_80 >> 0x20);
    FUN_100800540(&local_e8,&local_128);
    FUN_1007ff970(&local_e8);
    local_68 = CONCAT44(fStack_124,local_128);
    uStack_60 = CONCAT44(fStack_11c,fStack_120);
    local_58 = CONCAT44(fStack_114,fStack_118);
    uStack_50 = uStack_110;
    uStack_40 = CONCAT44(fStack_fc,fStack_100);
    local_48 = local_108;
    FUN_100800800(&local_68,&local_e8);
    local_1b0[0] = 0x3f000000;
    FUN_100800290(&local_a8,local_1b0,&local_68);
    iVar5 = iVar5 + 1;
    if (0x1d < iVar5) break;
    cVar3 = FUN_100800430(&local_a8,&local_128);
  } while (cVar3 == '\0');
  *(undefined8 *)(param_2 + 0xb0) = local_a8;
  *(ulong *)(param_2 + 0xb8) = uStack_a0;
  *(undefined8 *)(param_2 + 0xc0) = local_98;
  *(ulong *)(param_2 + 200) = uStack_90;
  *(undefined8 *)(param_2 + 0xd0) = local_88;
  *(ulong *)(param_2 + 0xd8) = uStack_80;
  local_128 = *(float *)(param_2 + 0xb0);
  fStack_124 = *(float *)(param_2 + 0xb4);
  fStack_120 = *(float *)(param_2 + 0xb8);
  fVar10 = fStack_120 * fStack_120 + fStack_124 * fStack_124 + local_128 * local_128;
  fVar7 = 0.0;
  fVar6 = 0.0;
  if (0.0 < fVar10) {
    fVar11 = fVar10 * 0.5;
    fVar6 = (float)(0x5f375a86U - ((int)fVar10 >> 1) & (int)fVar10 + 0x7f800000 >> 0x1f);
    fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar11 * fVar6;
    fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar11 * fVar6;
    fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar11 * fVar6;
  }
  fStack_118 = *(float *)(param_2 + 0xc0);
  fStack_114 = *(float *)(param_2 + 0xc4);
  fVar10 = *(float *)(param_2 + 200);
  fVar11 = fVar10 * fVar10 + fStack_114 * fStack_114 + fStack_118 * fStack_118;
  if (0.0 < fVar11) {
    fVar14 = fVar11 * 0.5;
    fVar7 = (float)(0x5f375a86U - ((int)fVar11 >> 1) & (int)fVar11 + 0x7f800000 >> 0x1f);
    fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar14 * fVar7;
    fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar14 * fVar7;
    fVar7 = fVar7 * 1.5 - fVar7 * fVar7 * fVar14 * fVar7;
  }
  local_128 = local_128 * fVar6;
  fStack_124 = fStack_124 * fVar6;
  fStack_120 = fStack_120 * fVar6;
  fVar6 = *(float *)(param_2 + 0xbc) * fVar6;
  fStack_118 = fStack_118 * fVar7;
  fStack_114 = fStack_114 * fVar7;
  fVar10 = fVar10 * fVar7;
  fVar11 = *(float *)(param_2 + 0xd0);
  fVar14 = *(float *)(param_2 + 0xd4);
  fStack_100 = *(float *)(param_2 + 0xd8);
  fVar12 = fStack_100 * fStack_100 + fVar14 * fVar14 + fVar11 * fVar11;
  fStack_fc = 0.0;
  if (0.0 < fVar12) {
    fVar13 = fVar12 * 0.5;
    fVar12 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
    fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar13 * fVar12;
    fVar12 = fVar12 * 1.5 - fVar12 * fVar12 * fVar13 * fVar12;
    fStack_fc = fVar12 * 1.5 - fVar12 * fVar12 * fVar13 * fVar12;
  }
  fVar11 = fVar11 * fStack_fc;
  fVar14 = fVar14 * fStack_fc;
  fStack_100 = fStack_100 * fStack_fc;
  fStack_fc = *(float *)(param_2 + 0xdc) * fStack_fc;
  uVar15 = CONCAT44(local_128,fStack_124);
  fVar12 = (fVar14 * fStack_118 - fStack_114 * fVar11) * fStack_120 +
           (fVar10 * fVar11 - fStack_100 * fStack_118) * fStack_124 +
           (fStack_114 * fStack_100 - fVar10 * fVar14) * local_128;
  fStack_11c = fVar6;
  if (fVar12 < 0.0) {
    local_128 = -local_128;
    fStack_124 = -fStack_124;
    uVar15 = (ulong)(uint)fStack_124;
    fStack_120 = -fStack_120;
    fStack_11c = -fVar6;
  }
  auVar8._0_8_ = uVar15 << 0x20;
  auVar8._8_4_ = fStack_120;
  auVar8._12_4_ = fVar6;
  auVar9._4_12_ = auVar8._4_12_;
  auVar9._0_4_ = fStack_11c;
  param_2[0xe2] = (Decomposition)(fVar12 < 0.0);
  uStack_110 = CONCAT44(*(float *)(param_2 + 0xcc) * fVar7,fVar10);
  local_108 = CONCAT44(fVar14,fVar11);
  FUN_1008171d0(auVar9._0_8_,param_2 + 0x10,&local_128);
  fVar6 = *(float *)(param_2 + 0x1c) * *(float *)(param_2 + 0x1c) +
          *(float *)(param_2 + 0x18) * *(float *)(param_2 + 0x18) +
          *(float *)(param_2 + 0x14) * *(float *)(param_2 + 0x14) +
          *(float *)(param_2 + 0x10) * *(float *)(param_2 + 0x10);
  fVar10 = fVar6 * 0.5;
  fVar6 = (float)(0x5f375a86U - ((int)fVar6 >> 1) & (int)fVar6 + 0x7f800000 >> 0x1f);
  fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar10 * fVar6;
  fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar10 * fVar6;
  fVar6 = fVar6 * 1.5 - fVar6 * fVar6 * fVar10 * fVar6;
  *(float *)(param_2 + 0x10) = fVar6 * *(float *)(param_2 + 0x10);
  *(float *)(param_2 + 0x14) = fVar6 * *(float *)(param_2 + 0x14);
  *(float *)(param_2 + 0x18) = fVar6 * *(float *)(param_2 + 0x18);
  *(float *)(param_2 + 0x1c) = fVar6 * *(float *)(param_2 + 0x1c);
  FUN_1008061a0(&local_a8,param_2 + 0x10);
  local_78 = *(undefined8 *)param_2;
  uStack_70 = *(undefined8 *)(param_2 + 8);
  FUN_100804610(&local_e8,&local_a8);
  fStack_120 = (float)uStack_e0;
  local_128 = (float)local_e8;
  fStack_124 = (float)((ulong)local_e8 >> 0x20);
  fStack_11c = 0.0;
  fStack_118 = (float)local_d8;
  fStack_114 = (float)((ulong)local_d8 >> 0x20);
  uStack_110 = (ulong)local_d0;
  fStack_100 = local_c0;
  local_108 = local_c8;
  fStack_fc = 0.0;
  local_f0 = local_b0;
  fStack_f8 = (float)local_b8;
  fStack_f4 = (float)((ulong)local_b8 >> 0x20);
  local_ec = 1.0;
  FUN_100811f30(&local_128);
  lVar4 = 0;
  do {
    fVar6 = *(float *)((long)&local_168 + lVar4);
    fVar10 = *(float *)((long)&local_168 + lVar4 + 4);
    fVar7 = *(float *)((long)&uStack_160 + lVar4);
    fVar11 = *(float *)((long)&uStack_160 + lVar4 + 4);
    pDVar1 = param_2 + lVar4 + 0x30;
    *(float *)pDVar1 =
         fVar11 * fStack_11c + fVar7 * fStack_120 + fVar10 * fStack_124 + fVar6 * local_128;
    *(float *)(pDVar1 + 4) =
         fVar11 * uStack_110._4_4_ +
         fVar7 * (float)uStack_110 + fVar10 * fStack_114 + fVar6 * fStack_118;
    *(float *)(pDVar1 + 8) =
         fVar11 * fStack_fc +
         fVar7 * fStack_100 + fVar10 * local_108._4_4_ + fVar6 * (float)local_108;
    *(float *)(pDVar1 + 0xc) =
         fVar11 * local_ec + fVar7 * local_f0 + fVar10 * fStack_f4 + fVar6 * fStack_f8;
    lVar4 = lVar4 + 0x10;
  } while (lVar4 != 0x40);
  fVar6 = *(float *)(param_2 + 0x30);
  fVar10 = *(float *)(param_2 + 0x44);
  fVar7 = *(float *)(param_2 + 0x58);
  *(float *)(param_2 + 0x20) = fVar6;
  *(float *)(param_2 + 0x24) = fVar10;
  *(float *)(param_2 + 0x28) = fVar7;
  *(undefined4 *)(param_2 + 0x2c) = 0x3f800000;
  param_2[0xe0] =
       (Decomposition)
       ((byte)((ABS(fVar7 - 1.0) <= 0.001) << 2 |
               (ABS(fVar10 - 1.0) <= 0.001) * '\x02' | ABS(fVar6 - 1.0) <= 0.001 | 8U) != 0xf);
  local_128 = (float)((int)((int)fVar6 + 0x7f800000U ^ (uint)fVar6) >> 0x1f &
                     0x7f000000U - (int)fVar6);
  local_128 = (2.0 - fVar6 * local_128) * local_128;
  local_128 = (2.0 - fVar6 * local_128) * local_128;
  local_128 = (2.0 - fVar6 * local_128) * local_128;
  fStack_114 = (float)((int)((int)fVar10 + 0x7f800000U ^ (uint)fVar10) >> 0x1f &
                      0x7f000000U - (int)fVar10);
  fStack_114 = (2.0 - fVar10 * fStack_114) * fStack_114;
  fStack_114 = (2.0 - fVar10 * fStack_114) * fStack_114;
  fStack_114 = (2.0 - fVar10 * fStack_114) * fStack_114;
  fStack_100 = (float)((int)((int)fVar7 + 0x7f800000U ^ (uint)fVar7) >> 0x1f &
                      0x7f000000U - (int)fVar7);
  fStack_100 = (2.0 - fVar7 * fStack_100) * fStack_100;
  fStack_100 = (2.0 - fVar7 * fStack_100) * fStack_100;
  fStack_100 = (2.0 - fVar7 * fStack_100) * fStack_100;
  local_a8 = 0;
  uStack_a0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_68 = 0;
  uStack_60 = 0;
  fStack_11c = 0.0;
  fStack_118 = 0.0;
  fStack_124 = 0.0;
  fStack_120 = 0.0;
  local_108 = 0;
  uStack_110 = 0;
  fStack_f4 = 0.0;
  local_f0 = 0.0;
  fStack_fc = 0.0;
  fStack_f8 = 0.0;
  local_ec = 1.0;
  FUN_100811f30(&local_128);
  lVar4 = -0x40;
  do {
    fVar6 = *(float *)(param_2 + lVar4 + 0x70);
    fVar10 = *(float *)(param_2 + lVar4 + 0x74);
    fVar7 = *(float *)(param_2 + lVar4 + 0x78);
    fVar11 = *(float *)(param_2 + lVar4 + 0x7c);
    pDVar1 = param_2 + lVar4 + 0xb0;
    *(float *)pDVar1 =
         fVar11 * fStack_11c + fVar7 * fStack_120 + fVar10 * fStack_124 + fVar6 * local_128;
    *(float *)(pDVar1 + 4) =
         fVar11 * uStack_110._4_4_ +
         fVar7 * (float)uStack_110 + fVar10 * fStack_114 + fVar6 * fStack_118;
    *(float *)(pDVar1 + 8) =
         fVar11 * fStack_fc +
         fVar7 * fStack_100 + fVar10 * local_108._4_4_ + fVar6 * (float)local_108;
    *(float *)(pDVar1 + 0xc) =
         fVar11 * local_ec + fVar7 * local_f0 + fVar10 * fStack_f4 + fVar6 * fStack_f8;
    lVar4 = lVar4 + 0x10;
  } while (lVar4 != 0);
  fVar6 = ABS(*(float *)(param_2 + 0x70) - 1.0);
  if (ABS(*(float *)(param_2 + 0x70) - 1.0) <= ABS(*(float *)(param_2 + 0x80) - 0.0)) {
    fVar6 = ABS(*(float *)(param_2 + 0x80) - 0.0);
  }
  fVar10 = ABS(*(float *)(param_2 + 0x74) - 0.0);
  if (ABS(*(float *)(param_2 + 0x74) - 0.0) <= ABS(*(float *)(param_2 + 0x84) - 1.0)) {
    fVar10 = ABS(*(float *)(param_2 + 0x84) - 1.0);
  }
  fVar7 = ABS(*(float *)(param_2 + 0x78) - 0.0);
  if (ABS(*(float *)(param_2 + 0x78) - 0.0) <= ABS(*(float *)(param_2 + 0x88) - 0.0)) {
    fVar7 = ABS(*(float *)(param_2 + 0x88) - 0.0);
  }
  fVar11 = ABS(*(float *)(param_2 + 0x7c) - 0.0);
  if (ABS(*(float *)(param_2 + 0x7c) - 0.0) <= ABS(*(float *)(param_2 + 0x8c) - 0.0)) {
    fVar11 = ABS(*(float *)(param_2 + 0x8c) - 0.0);
  }
  fVar14 = ABS(*(float *)(param_2 + 0x90) - 0.0);
  if (ABS(*(float *)(param_2 + 0x90) - 0.0) <= ABS(*(float *)(param_2 + 0xa0) - 0.0)) {
    fVar14 = ABS(*(float *)(param_2 + 0xa0) - 0.0);
  }
  fVar12 = ABS(*(float *)(param_2 + 0x94) - 0.0);
  if (ABS(*(float *)(param_2 + 0x94) - 0.0) <= ABS(*(float *)(param_2 + 0xa4) - 0.0)) {
    fVar12 = ABS(*(float *)(param_2 + 0xa4) - 0.0);
  }
  fVar13 = ABS(*(float *)(param_2 + 0x98) - 1.0);
  if (ABS(*(float *)(param_2 + 0x98) - 1.0) <= ABS(*(float *)(param_2 + 0xa8) - 0.0)) {
    fVar13 = ABS(*(float *)(param_2 + 0xa8) - 0.0);
  }
  fVar2 = ABS(*(float *)(param_2 + 0x9c) - 0.0);
  if (ABS(*(float *)(param_2 + 0x9c) - 0.0) <= ABS(*(float *)(param_2 + 0xac) - 1.0)) {
    fVar2 = ABS(*(float *)(param_2 + 0xac) - 1.0);
  }
  if (fVar6 <= fVar14) {
    fVar6 = fVar14;
  }
  if (fVar10 <= fVar12) {
    fVar10 = fVar12;
  }
  if (fVar7 <= fVar13) {
    fVar7 = fVar13;
  }
  if (fVar11 <= fVar2) {
    fVar11 = fVar2;
  }
  param_2[0xe1] =
       (Decomposition)
       ((byte)((fVar11 <= 0.001) << 3 |
              (fVar7 <= 0.001) << 2 | (fVar10 <= 0.001) * '\x02' | fVar6 <= 0.001) != 0xf);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_38) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

