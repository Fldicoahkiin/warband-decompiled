// hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x12187e0

/* WARNING: Removing unreachable block (ram,0x01218b73) */
/* hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::processCollision(hkpCdBody const&, hkpCdBody
   const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent>::processCollision
          (hkpSymmetricAgentLinearCast<hkpSphereCapsuleAgent> *this,hkpCdBody *param_1,
          hkpCdBody *param_2,hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  hkpProcessCollisionOutput *phVar1;
  float fVar2;
  hkpProcessCollisionOutput hVar3;
  hkpProcessCollisionOutput hVar4;
  undefined2 uVar5;
  undefined8 *puVar6;
  float *pfVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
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
  ushort uVar22;
  long lVar23;
  float *pfVar24;
  long lVar25;
  int iVar26;
  float *pfVar27;
  undefined8 *in_FS_OFFSET;
  uint uVar28;
  float fVar29;
  undefined1 auVar30 [12];
  float fVar31;
  float fVar32;
  float fVar36;
  float fVar38;
  undefined1 auVar33 [12];
  float fVar37;
  float fVar39;
  undefined1 auVar34 [12];
  undefined1 auVar35 [16];
  undefined1 auVar40 [12];
  undefined1 auVar41 [12];
  float fVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  float local_68;
  float fStack_64;
  float fStack_60;
  float local_58 [4];
  float local_48;
  float fStack_44;
  float fStack_40;
  
  fVar2 = *(float *)(param_4 + 0x3030);
  pfVar24 = *(float **)param_4;
  lVar25 = *(long *)*in_FS_OFFSET;
  puVar6 = *(undefined8 **)(lVar25 + 8);
  pfVar27 = pfVar24;
  if (puVar6 < *(undefined8 **)(lVar25 + 0x18)) {
    *puVar6 = "TtSphereCapsule";
    uVar10 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar10;
    *(undefined8 **)(lVar25 + 8) = puVar6 + 2;
    pfVar27 = *(float **)param_4;
  }
  pfVar7 = *(float **)(param_1 + 0x10);
  iVar26 = 1;
  lVar25 = *(long *)param_1;
  lVar8 = *(long *)(param_2 + 0x10);
  lVar9 = *(long *)param_2;
  fVar29 = *pfVar7;
  fVar42 = pfVar7[1];
  fVar31 = pfVar7[2];
  fVar36 = pfVar7[3];
  fVar38 = pfVar7[4];
  fVar32 = pfVar7[5];
  fVar37 = pfVar7[6];
  fVar39 = pfVar7[7];
  fVar11 = pfVar7[8];
  fVar12 = pfVar7[9];
  fVar13 = pfVar7[10];
  fVar14 = pfVar7[0xb];
  fVar15 = pfVar7[0xc];
  fVar16 = pfVar7[0xd];
  fVar17 = pfVar7[0xe];
  fVar18 = pfVar7[0xf];
  while( true ) {
    lVar23 = (long)iVar26;
    pfVar7 = (float *)(lVar25 + 0x20 + lVar23 * 0x10);
    fVar19 = *pfVar7;
    fVar20 = pfVar7[1];
    fVar21 = pfVar7[2];
    local_58[lVar23 * 4] = fVar19 * fVar29 + fVar20 * fVar38 + fVar21 * fVar11 + fVar15;
    local_58[lVar23 * 4 + 1] = fVar19 * fVar42 + fVar20 * fVar32 + fVar21 * fVar12 + fVar16;
    local_58[lVar23 * 4 + 2] = fVar19 * fVar31 + fVar20 * fVar37 + fVar21 * fVar13 + fVar17;
    local_58[lVar23 * 4 + 3] = fVar19 * fVar36 + fVar20 * fVar39 + fVar21 * fVar14 + fVar18;
    if (iVar26 != 1) break;
    iVar26 = 0;
  }
  hkLineSegmentUtil::closestPointLineSeg
            ((hkVector4f *)(lVar8 + 0x30),(hkVector4f *)local_58,(hkVector4f *)&local_48,
             (ClosestPointLineSegResult *)&local_68);
  auVar40._0_4_ = *(float *)(lVar8 + 0x30) - local_68;
  auVar40._4_4_ = *(float *)(lVar8 + 0x34) - fStack_64;
  auVar40._8_4_ = *(float *)(lVar8 + 0x38) - fStack_60;
  fVar42 = *(float *)(lVar9 + 0x18) + *(float *)(lVar25 + 0x18);
  fVar31 = auVar40._0_4_ * auVar40._0_4_;
  fVar36 = auVar40._4_4_ * auVar40._4_4_;
  fVar38 = auVar40._8_4_ * auVar40._8_4_;
  fVar29 = *(float *)(param_3 + 0x10) + fVar42;
  auVar33._0_4_ = fVar38 + fVar36 + fVar31;
  auVar33._4_4_ = fVar38 + fVar36 + fVar31;
  auVar33._8_4_ = fVar38 + fVar36 + fVar31;
  auVar45._12_4_ = fVar38 + fVar36 + fVar31;
  auVar45._0_12_ = auVar33;
  if (fVar29 * fVar29 <= auVar33._0_4_) {
    if (*(short *)(this + 0x18) != -1) {
      (**(code **)(**(long **)(this + 0x10) + 0x38))
                (*(long **)(this + 0x10),*(short *)(this + 0x18),*(undefined8 *)(param_4 + 8));
      *(undefined2 *)(this + 0x18) = 0xffff;
    }
  }
  else {
    auVar43 = ZEXT816(0);
    if (auVar33._0_4_ <= 0.0) {
      local_48 = local_48 - local_58[0];
      fStack_44 = fStack_44 - local_58[1];
      fStack_40 = fStack_40 - local_58[2];
      fVar29 = local_48 * local_48;
      fVar31 = fStack_44 * fStack_44;
      fVar36 = local_48 * local_48 + fStack_40 * fStack_40;
      uVar28 = -(uint)(fVar31 + fVar29 < fVar36 + 0.0);
      auVar41._0_4_ = (uint)-fStack_40 & uVar28;
      auVar41._4_4_ = 0;
      auVar41._8_4_ =
           (uint)local_48 &
           -(uint)(fVar31 + fVar29 < fStack_40 * fStack_40 + local_48 * local_48 + 0.0);
      auVar34._0_4_ = ~uVar28 & (uint)-fStack_44;
      auVar34._4_4_ = ~-(uint)(fVar31 + fVar29 < fVar36 + 0.0) & (uint)local_48;
      auVar34._8_4_ = 0;
      auVar40 = auVar41 | auVar34;
      fVar29 = auVar40._0_4_ * auVar40._0_4_;
      fVar31 = auVar40._4_4_ * auVar40._4_4_;
      fVar36 = auVar40._8_4_ * auVar40._8_4_;
      auVar44._4_4_ = fVar29;
      auVar44._0_4_ = fVar29;
      auVar44._8_4_ = fVar29;
      auVar44._12_4_ = fVar29;
      auVar33._0_4_ = fVar36 + fVar31 + fVar29;
      auVar33._4_4_ = fVar36 + fVar31 + fVar29;
      auVar33._8_4_ = fVar36 + fVar31 + fVar29;
      auVar35._12_4_ = fVar36 + fVar31 + fVar29;
      auVar35._0_12_ = auVar33;
      auVar45 = rsqrtps(auVar44,auVar35);
      fVar29 = auVar45._0_4_;
      fVar31 = auVar45._4_4_;
      fVar36 = auVar45._8_4_;
      auVar30._0_4_ =
           fVar29 * (float)0x3f000000 * ((float)0x40400000 - auVar33._0_4_ * fVar29 * fVar29);
      auVar30._4_4_ =
           fVar31 * (float)0x3f000000 * ((float)0x40400000 - auVar33._4_4_ * fVar31 * fVar31);
      auVar30._8_4_ =
           fVar36 * (float)0x3f000000 * ((float)0x40400000 - auVar33._8_4_ * fVar36 * fVar36);
    }
    else {
      auVar43 = rsqrtps(auVar43,auVar45);
      fVar29 = auVar43._0_4_;
      fVar31 = auVar43._4_4_;
      fVar36 = auVar43._8_4_;
      fVar38 = auVar43._12_4_;
      auVar30._0_4_ =
           fVar29 * (float)0x3f000000 * ((float)0x40400000 - auVar33._0_4_ * fVar29 * fVar29);
      auVar30._4_4_ =
           fVar31 * (float)0x3f000000 * ((float)0x40400000 - auVar33._4_4_ * fVar31 * fVar31);
      auVar30._8_4_ =
           fVar36 * (float)0x3f000000 * ((float)0x40400000 - auVar33._8_4_ * fVar36 * fVar36);
      auVar43._0_4_ = auVar33._0_4_ * auVar30._0_4_;
      auVar43._4_4_ = auVar33._4_4_ * auVar30._4_4_;
      auVar43._8_4_ = auVar33._8_4_ * auVar30._8_4_;
      auVar43._12_4_ =
           auVar45._12_4_ *
           fVar38 * (float)0x3f000000 * ((float)0x40400000 - auVar45._12_4_ * fVar38 * fVar38);
    }
    fVar32 = (float)(~-(uint)(auVar33._0_4_ <= 0.0) & auVar30._0_4_) * auVar40._0_4_;
    fVar37 = (float)(~-(uint)(auVar33._4_4_ <= 0.0) & auVar30._4_4_) * auVar40._4_4_;
    fVar39 = (float)(~-(uint)(auVar33._8_4_ <= 0.0) & auVar30._8_4_) * auVar40._8_4_;
    fVar42 = auVar43._12_4_ - fVar42;
    pfVar27[4] = fVar32;
    pfVar27[5] = fVar37;
    pfVar27[6] = fVar39;
    pfVar27[7] = fVar42;
    fVar29 = *(float *)(lVar25 + 0x18);
    fVar31 = *(float *)(lVar8 + 0x34);
    fVar36 = *(float *)(lVar8 + 0x38);
    fVar38 = *(float *)(lVar8 + 0x3c);
    *pfVar27 = (fVar29 - auVar43._0_4_) * fVar32 + *(float *)(lVar8 + 0x30);
    pfVar27[1] = (fVar29 - auVar43._4_4_) * fVar37 + fVar31;
    pfVar27[2] = (fVar29 - auVar43._8_4_) * fVar39 + fVar36;
    pfVar27[3] = (fVar29 - auVar43._12_4_) * fVar42 + fVar38;
    uVar22 = *(ushort *)(this + 0x18);
    if (uVar22 == 0xffff) {
      uVar22 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                         (*(long **)(this + 0x10),param_2,param_1,param_3,param_4,0,pfVar27);
      *(ushort *)(this + 0x18) = uVar22;
      if (uVar22 == 0xffff) goto LAB_012189e0;
    }
    pfVar27[9] = 0.0;
    pfVar27[8] = (float)(uint)uVar22;
    *(long *)param_4 = *(long *)param_4 + 0x30;
  }
LAB_012189e0:
  lVar25 = *(long *)*in_FS_OFFSET;
  puVar6 = *(undefined8 **)(lVar25 + 8);
  if (puVar6 < *(undefined8 **)(lVar25 + 0x18)) {
    *puVar6 = &DAT_01448397;
    uVar10 = rdtsc();
    *(int *)(puVar6 + 1) = (int)uVar10;
    *(undefined8 **)(lVar25 + 8) = puVar6 + 2;
  }
  if (pfVar24 < *(float **)param_4) {
    do {
      fVar29 = pfVar24[7];
      *pfVar24 = fVar29 * pfVar24[4] + *pfVar24;
      pfVar24[1] = fVar29 * pfVar24[5] + pfVar24[1];
      pfVar24[2] = fVar29 * pfVar24[6] + pfVar24[2];
      pfVar24[3] = fVar29 * fVar29 + pfVar24[3];
      pfVar27 = pfVar24 + 0xc;
      pfVar24[4] = -pfVar24[4];
      pfVar24[5] = -pfVar24[5];
      pfVar24[6] = -pfVar24[6];
      pfVar24[7] = fVar29;
      pfVar24 = pfVar27;
    } while (pfVar27 < *(float **)param_4);
  }
  if (fVar2 != *(float *)(param_4 + 0x3030)) {
    hVar3 = param_4[0x3049];
    hVar4 = param_4[0x3048];
    phVar1 = param_4 + 0x304a;
    *phVar1 = (hkpProcessCollisionOutput)((char)*phVar1 << 4 | (byte)*phVar1 >> 4);
    *(uint *)(param_4 + 0x3020) = *(uint *)(param_4 + 0x3020) ^ 0x80000000;
    *(uint *)(param_4 + 0x3024) = *(uint *)(param_4 + 0x3024) ^ 0x80000000;
    *(uint *)(param_4 + 0x3028) = *(uint *)(param_4 + 0x3028) ^ 0x80000000;
    *(undefined4 *)(param_4 + 0x302c) = *(undefined4 *)(param_4 + 0x302c);
    param_4[0x3049] = hVar4;
    param_4[0x3048] = hVar3;
    lVar25 = (long)(int)(((byte)hVar3 - 1) + (uint)(byte)hVar4);
    uVar5 = *(undefined2 *)(param_4 + 0x3040);
    *(undefined2 *)(param_4 + 0x3040) = *(undefined2 *)(param_4 + lVar25 * 2 + 0x3040);
    *(undefined2 *)(param_4 + lVar25 * 2 + 0x3040) = uVar5;
    if (((byte)hVar4 & (byte)hVar3) == 2) {
      uVar5 = *(undefined2 *)(param_4 + 0x3044);
      *(undefined2 *)(param_4 + 0x3044) = *(undefined2 *)(param_4 + 0x3042);
      *(undefined2 *)(param_4 + 0x3042) = uVar5;
      return;
    }
  }
  return;
}

