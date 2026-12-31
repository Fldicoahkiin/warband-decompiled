// hkcdGsk::getClosestPoint(void const*, hkcdVertex const*, int, void const*, hkcdVertex const*, int, hkcdGsk::GetClosestPointInput const&, hkcdGsk::Cache*, hkcdGsk::GetClosestPointOutput&)  Linux 0x1398ae0

/* hkcdGsk::getClosestPoint(void const*, hkcdVertex const*, int, void const*, hkcdVertex const*,
   int, hkcdGsk::GetClosestPointInput const&, hkcdGsk::Cache*, hkcdGsk::GetClosestPointOutput&) */

undefined4
hkcdGsk::getClosestPoint
          (void *param_1,hkcdVertex *param_2,int param_3,void *param_4,hkcdVertex *param_5,
          int param_6,GetClosestPointInput *param_7,Cache *param_8,GetClosestPointOutput *param_9)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined4 uVar12;
  Cache *pCVar13;
  Cache *pCVar14;
  long lVar15;
  uint uVar16;
  float *pfVar17;
  int iVar18;
  undefined4 extraout_EDX;
  int iVar19;
  Cache CVar20;
  byte bVar21;
  undefined8 *in_FS_OFFSET;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar39;
  float fVar40;
  undefined1 auVar38 [16];
  float fVar41;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  int local_1b8 [4];
  uint local_1a8 [4];
  undefined **local_198 [2];
  hkcdVertex *local_188;
  int local_180;
  hkcdVertex *local_178;
  int local_170;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  hkcdVertex local_138 [12];
  float fStack_12c;
  hkVector4f local_128 [16];
  float local_118 [2];
  undefined8 uStack_110;
  undefined4 uStack_fc;
  undefined4 uStack_ec;
  hkcdGskBase local_e8 [4];
  float afStack_e4 [7];
  float local_c8;
  float fStack_c4;
  float fStack_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  Cache CStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  Cache CStack_9c;
  float local_88 [7];
  undefined4 uStack_6c;
  float local_68;
  float fStack_64;
  float fStack_60;
  undefined4 uStack_5c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  auVar11 = hkMath::hkSse_floatThree;
  local_198[0] = &PTR__hkcdGsk_Vector4ShapeInterface_019d9c70;
  bVar21 = (byte)param_8[4] & 3;
  local_1b8[0] = (int)(uint)(byte)param_8[4] >> 6;
  pCVar13 = param_8;
  pfVar17 = &local_c8;
  do {
    CVar20 = *pCVar13;
    pCVar13 = pCVar13 + 1;
    uVar2 = *(undefined8 *)(param_2 + (ulong)(byte)CVar20 * 0x10 + 8);
    *(undefined8 *)pfVar17 = *(undefined8 *)(param_2 + (ulong)(byte)CVar20 * 0x10);
    *(undefined8 *)(pfVar17 + 2) = uVar2;
    pfVar17 = pfVar17 + 4;
  } while (pCVar13 != param_8 + (ulong)(local_1b8[0] - 1) + 1);
  pCVar14 = param_8 + local_1b8[0];
  pCVar13 = pCVar14 + (ulong)(bVar21 - 1) + 1;
  pfVar17 = local_118;
  do {
    CVar20 = *pCVar14;
    pCVar14 = pCVar14 + 1;
    uVar2 = *(undefined8 *)(param_5 + (ulong)(byte)CVar20 * 0x10 + 8);
    *(undefined8 *)pfVar17 = *(undefined8 *)(param_5 + (ulong)(byte)CVar20 * 0x10);
    *(undefined8 *)(pfVar17 + 2) = uVar2;
    pfVar17 = pfVar17 + 4;
  } while (pCVar14 != pCVar13);
  iVar18 = bVar21 - 1;
  fVar30 = *(float *)param_7;
  fVar31 = *(float *)(param_7 + 4);
  fVar32 = *(float *)(param_7 + 8);
  fVar33 = *(float *)(param_7 + 0xc);
  fVar26 = *(float *)(param_7 + 0x10);
  fVar27 = *(float *)(param_7 + 0x14);
  fVar28 = *(float *)(param_7 + 0x18);
  fVar29 = *(float *)(param_7 + 0x1c);
  fVar34 = *(float *)(param_7 + 0x20);
  fVar35 = *(float *)(param_7 + 0x24);
  fVar36 = *(float *)(param_7 + 0x28);
  fVar37 = *(float *)(param_7 + 0x2c);
  local_1a8[0] = (uint)bVar21;
  lVar15 = (long)iVar18 << 4;
  fVar39 = *(float *)(param_7 + 0x30);
  fVar40 = *(float *)(param_7 + 0x34);
  fVar41 = *(float *)(param_7 + 0x38);
  fVar7 = *(float *)(param_7 + 0x3c);
  local_168 = 0.0;
  fStack_164 = 0.0;
  fStack_160 = 0.0;
  fStack_15c = 0.0;
  do {
    fVar8 = *(float *)((long)local_118 + lVar15);
    fVar9 = *(float *)((long)local_118 + lVar15 + 4);
    fVar10 = *(float *)((long)local_118 + lVar15 + 8);
    *(float *)((long)local_88 + lVar15) = fVar8 * fVar30 + fVar9 * fVar26 + fVar10 * fVar34 + fVar39
    ;
    *(float *)((long)local_88 + lVar15 + 4) =
         fVar8 * fVar31 + fVar9 * fVar27 + fVar10 * fVar35 + fVar40;
    *(float *)((long)local_88 + lVar15 + 8) =
         fVar8 * fVar32 + fVar9 * fVar28 + fVar10 * fVar36 + fVar41;
    *(float *)((long)local_88 + lVar15 + 0xc) =
         fVar8 * fVar33 + fVar9 * fVar29 + fVar10 * fVar37 + fVar7;
    lVar15 = lVar15 + -0x10;
    iVar18 = iVar18 + -1;
  } while (-1 < iVar18);
  local_88[3] = uStack_110._4_4_;
  uStack_6c = uStack_fc;
  uStack_5c = uStack_ec;
  fVar30 = 1e-05;
  fVar31 = 1e-05;
  fVar32 = 1e-05;
  fVar33 = 1e-05;
  auVar38 = hkMath::hkSse_floatThree;
  local_188 = param_2;
  local_180 = param_3;
  local_178 = param_5;
  local_170 = param_6;
  while( true ) {
    fVar26 = *(float *)(param_7 + 0x60);
    fVar30 = fVar30 * fVar26;
    fVar31 = fVar31 * fVar26;
    fVar32 = fVar32 * fVar26;
    fVar33 = fVar33 * fVar26;
    iVar18 = hkcdGskBase::reduceDimension
                       (local_e8,(hkPadSpu *)local_1b8,(hkPadSpu *)local_1a8,
                        (hkVector4f *)&local_168,true);
    local_1c8 = auVar11._0_4_;
    fStack_1c4 = auVar11._4_4_;
    fStack_1c0 = auVar11._8_4_;
    fStack_1bc = auVar11._12_4_;
    fVar26 = local_168 * local_168;
    fVar27 = fStack_164 * fStack_164;
    fVar28 = fStack_160 * fStack_160;
    fVar34 = fVar28 + fVar27 + fVar26;
    fVar35 = fVar28 + fVar27 + fVar26;
    fVar36 = fVar28 + fVar27 + fVar26;
    fVar28 = fVar28 + fVar27 + fVar26;
    auVar3._4_4_ = fVar35;
    auVar3._0_4_ = fVar34;
    auVar3._8_4_ = fVar36;
    auVar3._12_4_ = fVar28;
    auVar38 = rsqrtps(auVar38,auVar3);
    fVar26 = auVar38._0_4_;
    fVar39 = auVar38._4_4_;
    fVar40 = auVar38._8_4_;
    fVar41 = auVar38._12_4_;
    fVar37 = (float)(~-(uint)(fVar34 <= 0.0) &
                    (uint)(fVar26 * 0.5 * (local_1c8 - fVar34 * fVar26 * fVar26)));
    fVar26 = (local_c8 - local_88[0]) * local_168;
    fVar27 = (fStack_c4 - local_88[1]) * fStack_164;
    fVar29 = (fStack_c0 - local_88[2]) * fStack_160;
    local_168 = local_168 * fVar37;
    fStack_164 = fStack_164 *
                 (float)(~-(uint)(fVar35 <= 0.0) &
                        (uint)(fVar39 * 0.5 * (fStack_1c4 - fVar35 * fVar39 * fVar39)));
    fStack_160 = fStack_160 *
                 (float)(~-(uint)(fVar36 <= 0.0) &
                        (uint)(fVar40 * 0.5 * (fStack_1c0 - fVar36 * fVar40 * fVar40)));
    fStack_15c = fStack_15c *
                 (float)(~-(uint)(fVar28 <= 0.0) &
                        (uint)(fVar41 * 0.5 * (fStack_1bc - fVar28 * fVar41 * fVar41)));
    if (((iVar18 != 0) || ((fVar29 + fVar27 + fVar26) * fVar37 < fVar30)) ||
       (fVar34 < fVar30 * fVar30 * fVar30 * fVar30)) break;
    local_158 = -local_168;
    fStack_154 = -fStack_164;
    fStack_150 = -fStack_160;
    fStack_14c = -fStack_15c;
    iVar18 = local_170;
    iVar19 = local_180;
    hkcdSupportingVertexPoints2
              (local_188,local_180,local_178,local_170,(hkVector4f *)&local_158,
               (hkTransformf *)param_7,(hkcdVertex *)&local_148,local_138,local_128);
    auVar38._0_12_ = local_128._0_12_;
    auVar38._12_4_ = fStack_12c;
    fVar35 = local_128._0_4_;
    fVar36 = local_128._4_4_;
    fVar37 = local_128._8_4_;
    fVar29 = (fVar36 - local_88[1]) * fStack_164;
    fVar34 = (fStack_12c - local_88[3]) * fStack_15c;
    fVar26 = (fStack_144 - fVar36) * fStack_164 + (local_148 - fVar35) * local_168 +
             (fStack_140 - fVar37) * fStack_160;
    fVar27 = (fStack_144 - fStack_c4) * fStack_154 + (local_148 - local_c8) * local_158 +
             (fStack_140 - fStack_c0) * fStack_150;
    fVar28 = fVar29 + (fVar35 - local_88[0]) * local_168 + (fVar37 - local_88[2]) * fStack_160;
    auVar6._4_4_ = -(uint)(fVar30 < fVar27);
    auVar6._0_4_ = -(uint)(*(float *)(param_7 + 0x50) < fVar26);
    auVar6._8_4_ = -(uint)(fVar30 < fVar28);
    auVar6._12_4_ = -(uint)(fVar30 < fVar34 + fVar29 + fVar34);
    uVar16 = movmskps(extraout_EDX,auVar6);
    iVar22 = -(uint)((local_148 - local_b8) * local_158 + (fStack_144 - fStack_b4) * fStack_154 +
                     (fStack_140 - fStack_b0) * fStack_150 < fVar30);
    iVar23 = -(uint)((local_148 - local_a8) * local_158 + (fStack_144 - fStack_a4) * fStack_154 +
                     (fStack_140 - fStack_a0) * fStack_150 < fVar31);
    iVar24 = -(uint)((fVar35 - local_88[4]) * local_168 + (fVar36 - local_88[5]) * fStack_164 +
                     (fVar37 - local_88[6]) * fStack_160 < fVar32);
    iVar25 = -(uint)((fVar35 - local_68) * local_168 + (fVar36 - fStack_64) * fStack_164 +
                     (fVar37 - fStack_60) * fStack_160 < fVar33);
    local_128 = (hkVector4f  [16])auVar38;
    switch(uVar16 & 7) {
    case 0:
      goto LAB_01399060;
    default:
      *(float *)(param_9 + 0x10) = local_168;
      *(float *)(param_9 + 0x14) = fStack_164;
      *(float *)(param_9 + 0x18) = fStack_160;
      *(float *)(param_9 + 0x1c) = fStack_15c;
      *(float *)param_9 = fVar26;
      *(float *)(param_9 + 4) = fVar26;
      *(float *)(param_9 + 8) = fVar26;
      *(float *)(param_9 + 0xc) = fVar26;
      uVar12 = 5;
      uVar16 = local_1b8[0] + 2U & 3;
      iVar18 = local_1b8[0] + 1;
      CVar20 = (Cache)((byte)(local_1b8[0] << 6) | (byte)local_1a8[0] | 0x14);
      lVar15 = (long)local_1b8[0];
      goto LAB_013990b5;
    case 4:
switchD_01399029_caseD_4:
      auVar4._4_4_ = iVar23;
      auVar4._0_4_ = iVar22;
      auVar4._8_4_ = iVar24;
      auVar4._12_4_ = iVar25;
      uVar16 = movmskps(iVar18,auVar4);
      lVar15 = (long)(int)local_1a8[0];
      if ((*(uint *)(hkcdGskBase::dimToMaskZ + lVar15 * 4) & uVar16) != 0) goto LAB_01399060;
      local_1a8[0] = local_1a8[0] + 1;
      *(undefined1 (*) [16])(local_e8 + (lVar15 + 6) * 0x10) = auVar38;
      break;
    case 6:
      if (fVar27 < fVar28) goto switchD_01399029_caseD_4;
    case 2:
      auVar5._4_4_ = iVar23;
      auVar5._0_4_ = iVar22;
      auVar5._8_4_ = iVar24;
      auVar5._12_4_ = iVar25;
      uVar16 = movmskps(iVar19,auVar5);
      if ((*(uint *)(hkcdGskBase::dimToMaskY + (long)local_1b8[0] * 4) & uVar16) != 0) {
LAB_01399060:
        lVar15 = (long)local_1b8[0];
        *(float *)(param_9 + 0x10) = local_168;
        *(float *)(param_9 + 0x14) = fStack_164;
        *(float *)(param_9 + 0x18) = fStack_160;
        *(float *)(param_9 + 0x1c) = fStack_15c;
        fVar30 = (local_c8 - local_88[0]) * local_168;
        fVar32 = (fStack_c4 - local_88[1]) * fStack_164;
        fVar26 = (fStack_c0 - local_88[2]) * fStack_160;
        fVar31 = fVar26 + fVar32 + fVar30;
        fVar33 = fVar26 + fVar32 + fVar30;
        fVar27 = fVar26 + fVar32 + fVar30;
        fVar26 = fVar26 + fVar32 + fVar30;
        *(float *)param_9 = fVar31;
        *(float *)(param_9 + 4) = fVar33;
        *(float *)(param_9 + 8) = fVar27;
        *(float *)(param_9 + 0xc) = fVar26;
        fVar30 = fStack_bc;
        if ((local_1b8[0] != 1) &&
           (local_c8 = local_38, fStack_c4 = fStack_34, fStack_c0 = fStack_30, fVar30 = fStack_2c,
           local_1a8[0] == 1)) {
          local_c8 = fVar31 * local_168 + local_88[0];
          fStack_c4 = fVar33 * fStack_164 + local_88[1];
          fStack_c0 = fVar27 * fStack_160 + local_88[2];
          fVar30 = fVar26 * fStack_15c + local_88[3];
        }
        *(float *)(param_9 + 0x20) = local_c8;
        *(float *)(param_9 + 0x24) = fStack_c4;
        *(float *)(param_9 + 0x28) = fStack_c0;
        *(float *)(param_9 + 0x2c) = fVar30;
        iVar18 = local_1b8[0] + 1;
        uVar16 = local_1b8[0] + 2U & 3;
        CVar20 = (Cache)((byte)(local_1b8[0] << 6) | (byte)local_1a8[0]);
        uVar12 = 0;
        goto LAB_013990b5;
      }
      lVar15 = (long)local_1b8[0] + 2;
      local_1b8[0] = local_1b8[0] + 1;
      *(float *)(local_e8 + lVar15 * 0x10) = local_148;
      afStack_e4[lVar15 * 4] = fStack_144;
      afStack_e4[lVar15 * 4 + 1] = fStack_140;
      afStack_e4[lVar15 * 4 + 2] = fStack_13c;
    }
  }
  if (*(int *)(param_7 + 0x40) == 0) {
    if ((int)(local_1b8[0] + local_1a8[0]) < 5) {
      uVar16 = local_1b8[0] + 2U & 3;
      iVar18 = local_1b8[0] + 1;
      CVar20 = (Cache)((byte)local_1a8[0] | 0x18 | (byte)(local_1b8[0] << 6));
      uVar12 = 6;
      lVar15 = (long)local_1b8[0];
    }
    else {
      CVar20 = (Cache)0x5b;
      if ((int)local_1a8[0] < local_1b8[0]) {
        CVar20 = (Cache)0xd9;
      }
      uVar12 = 6;
      iVar18 = (uint)((int)local_1a8[0] < local_1b8[0]) * 2 + 2;
      uVar16 = (uint)(local_1b8[0] <= (int)local_1a8[0]) * 2 + 1;
      lVar15 = (ulong)((int)local_1a8[0] < local_1b8[0]) * 2 + 1;
    }
  }
  else {
    lVar15 = *(long *)*in_FS_OFFSET;
    puVar1 = *(undefined8 **)(lVar15 + 8);
    if (puVar1 < *(undefined8 **)(lVar15 + 0x18)) {
      *puVar1 = "TtPenetration";
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)(lVar15 + 8) = puVar1 + 2;
    }
    uVar12 = hkcdGskBase::handlePenetration
                       (local_e8,(ShapeInterface *)local_198,&local_188,&local_178,
                        (hkTransformf *)param_7,(hkPadSpu *)local_1b8,(hkPadSpu *)local_1a8,param_9,
                        local_128);
    puVar1 = *(undefined8 **)(lVar15 + 8);
    if (puVar1 < *(undefined8 **)(lVar15 + 0x18)) {
      *puVar1 = &DAT_01448397;
      uVar2 = rdtsc();
      *(int *)(puVar1 + 1) = (int)uVar2;
      *(undefined8 **)(lVar15 + 8) = puVar1 + 2;
    }
    iVar18 = local_1b8[0] + 1;
    uVar16 = local_1b8[0] + 2U & 3;
    CVar20 = (Cache)((byte)(local_1b8[0] << 6) | (byte)local_1a8[0]._0_1_ | (char)uVar12 * '\x04');
    lVar15 = (long)local_1b8[0];
  }
LAB_013990b5:
  param_8[(int)uVar16] = SUB41(uStack_5c,0);
  *param_8 = SUB41(fStack_bc,0);
  param_8[1] = CStack_ac;
  param_8[2] = CStack_9c;
  param_8[lVar15] = SUB41(local_88[3],0);
  param_8[iVar18] = SUB41(uStack_6c,0);
  param_8[4] = CVar20;
  return uVar12;
}

