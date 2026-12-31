// hkpSphereBoxAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput const&, hkpProcessCollisionOutput&)  Linux 0x1216840

/* hkpSphereBoxAgent::processCollision(hkpCdBody const&, hkpCdBody const&, hkpProcessCollisionInput
   const&, hkpProcessCollisionOutput&) */

void __thiscall
hkpSphereBoxAgent::processCollision
          (hkpSphereBoxAgent *this,hkpCdBody *param_1,hkpCdBody *param_2,
          hkpProcessCollisionInput *param_3,hkpProcessCollisionOutput *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  ushort uVar9;
  uint uVar10;
  int iVar11;
  undefined8 *in_FS_OFFSET;
  float fVar12;
  float fVar13;
  float fVar15;
  float fVar16;
  undefined1 auVar14 [16];
  float fVar17;
  float fVar18;
  float fVar19;
  uint uVar20;
  uint uVar21;
  ulong uVar22;
  float fVar27;
  undefined1 auVar23 [16];
  float fVar26;
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar28 [12];
  float fVar30;
  float fVar31;
  undefined1 auVar29 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar34;
  
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = "TtSphereBox";
    uVar7 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar7;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  pfVar3 = *(float **)(param_2 + 0x10);
  lVar1 = *(long *)(param_1 + 0x10);
  lVar4 = *(long *)param_2;
  lVar5 = *(long *)param_1;
  fVar13 = pfVar3[9];
  fVar12 = *(float *)(lVar1 + 0x30) - pfVar3[0xc];
  fVar15 = *(float *)(lVar1 + 0x34) - pfVar3[0xd];
  fVar16 = *(float *)(lVar1 + 0x38) - pfVar3[0xe];
  pfVar6 = *(float **)param_4;
  auVar25 = *(undefined1 (*) [16])(lVar4 + 0x20);
  fVar17 = fVar12 * *pfVar3 + pfVar3[1] * fVar15 + pfVar3[2] * fVar16;
  fVar18 = fVar12 * pfVar3[4] + pfVar3[5] * fVar15 + pfVar3[6] * fVar16;
  fVar19 = fVar12 * pfVar3[8] + fVar13 * fVar15 + pfVar3[10] * fVar16;
  fVar12 = fVar12 * fVar13 + pfVar3[0xb] * fVar15 + pfVar3[0xb] * fVar16;
  fVar15 = *(float *)(lVar4 + 0x18) + *(float *)(lVar5 + 0x18);
  auVar33._0_8_ = CONCAT44(fVar18,fVar17) & 0x7fffffff7fffffff;
  auVar33._8_4_ = ABS(fVar19);
  auVar33._12_4_ = ABS(fVar12);
  auVar23 = minps(auVar25,auVar33);
  fVar16 = auVar23._0_4_ - ABS(fVar17);
  fVar26 = auVar23._4_4_ - ABS(fVar18);
  fVar27 = auVar23._8_4_ - auVar33._8_4_;
  auVar32._4_4_ = -(uint)(fVar26 < 0.0);
  auVar32._0_4_ = -(uint)(fVar16 < 0.0);
  auVar32._8_4_ = -(uint)(fVar27 < 0.0);
  auVar32._12_4_ = -(uint)(auVar23._12_4_ - auVar33._12_4_ < 0.0);
  uVar10 = movmskps((int)lVar4,auVar32);
  if ((uVar10 & 7) == 0) {
    fVar13 = ABS(fVar17) - auVar25._0_4_;
    fVar16 = (float)(auVar33._0_8_ >> 0x20) - auVar25._4_4_;
    fVar26 = auVar33._8_4_ - auVar25._8_4_;
    auVar24._4_4_ = fVar16;
    auVar24._0_4_ = fVar16;
    auVar24._8_4_ = fVar16;
    auVar24._12_4_ = fVar16;
    auVar8._4_4_ = fVar13;
    auVar8._0_4_ = fVar13;
    auVar8._8_4_ = fVar13;
    auVar8._12_4_ = fVar13;
    auVar25 = maxps(auVar24,auVar8);
    auVar29._4_4_ = fVar26;
    auVar29._0_4_ = fVar26;
    auVar29._8_4_ = fVar26;
    auVar29._12_4_ = fVar26;
    auVar25 = maxps(auVar29,auVar25);
    auVar28._0_4_ = auVar25._0_4_ - fVar15;
    auVar28._4_4_ = auVar25._4_4_ - fVar15;
    auVar28._8_4_ = auVar25._8_4_ - fVar15;
    auVar14._4_4_ = -(uint)(auVar25._4_4_ <= fVar16);
    auVar14._0_4_ = -(uint)(auVar25._0_4_ <= fVar13);
    auVar14._8_4_ = -(uint)(auVar25._8_4_ <= fVar26);
    auVar14._12_4_ = 0;
    iVar11 = movmskps(0,auVar14);
    lVar4 = (long)(4 << (hkVector4Comparison_maskToLastIndex[iVar11] & 0x1f)) * 4;
    uVar10 = (uint)fVar12 & *(uint *)(&UNK_014e614c + lVar4);
    uVar20 = (uint)fVar19 & *(uint *)(&UNK_014e6148 + lVar4) |
             (uint)fVar17 & *(uint *)(&DAT_014e6140 + lVar4);
    uVar21 = uVar10 | (uint)fVar18 & *(uint *)(&UNK_014e6144 + lVar4);
    pfVar3 = pfVar3 + (ulong)(byte)hkVector4Comparison_maskToLastIndex[iVar11] * 4;
    fVar12 = (float)(-(uint)((float)(uVar21 | uVar20) < 0.0) & 0x80000000 ^ (uint)*pfVar3);
    fVar13 = (float)(-(uint)((float)(uVar20 | uVar21) < 0.0) & 0x80000000 ^ (uint)pfVar3[1]);
    fVar16 = (float)(-(uint)((float)((uint)fVar18 & *(uint *)(&UNK_014e6144 + lVar4) | uVar10 |
                                    (uint)fVar17 & *(uint *)(&DAT_014e6140 + lVar4) |
                                    (uint)fVar19 & *(uint *)(&UNK_014e6148 + lVar4)) < 0.0) &
                     0x80000000 ^ (uint)pfVar3[2]);
    pfVar6[4] = fVar12;
    pfVar6[5] = fVar13;
    pfVar6[6] = fVar16;
    pfVar6[7] = auVar25._12_4_ - fVar15;
  }
  else {
    fVar12 = fVar16 * fVar16;
    fVar30 = fVar26 * fVar26;
    fVar31 = fVar27 * fVar27;
    auVar23._4_4_ = fVar12;
    auVar23._0_4_ = fVar12;
    auVar23._8_4_ = fVar12;
    auVar23._12_4_ = fVar12;
    auVar25._0_4_ = fVar31 + fVar30 + fVar12;
    auVar25._4_4_ = fVar31 + fVar30 + fVar12;
    auVar25._8_4_ = fVar31 + fVar30 + fVar12;
    auVar25._12_4_ = fVar31 + fVar30 + fVar12;
    auVar33 = rsqrtps(auVar23,auVar25);
    fVar12 = auVar33._0_4_;
    fVar30 = auVar33._4_4_;
    fVar31 = auVar33._8_4_;
    fVar34 = auVar33._12_4_;
    fVar12 = (float)(~-(uint)(auVar25._0_4_ <= 0.0) &
                    (uint)(fVar12 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar25._0_4_ * fVar12 * fVar12)));
    fVar30 = (float)(~-(uint)(auVar25._4_4_ <= 0.0) &
                    (uint)(fVar30 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar25._4_4_ * fVar30 * fVar30)));
    fVar31 = (float)(~-(uint)(auVar25._8_4_ <= 0.0) &
                    (uint)(fVar31 * (float)0x3f000000 *
                          ((float)0x40400000 - auVar25._8_4_ * fVar31 * fVar31)));
    auVar28._0_4_ = auVar25._0_4_ * fVar12 - fVar15;
    auVar28._4_4_ = auVar25._4_4_ * fVar30 - fVar15;
    auVar28._8_4_ = auVar25._8_4_ * fVar31 - fVar15;
    if (*(float *)(param_3 + 0x10) < auVar28._0_4_) {
      if (*(short *)(this + 0x18) != -1) {
        (**(code **)(**(long **)(this + 0x10) + 0x38))
                  (*(long **)(this + 0x10),*(short *)(this + 0x18),*(undefined8 *)(param_4 + 8));
        *(undefined2 *)(this + 0x18) = 0xffff;
      }
      goto LAB_01216a30;
    }
    fVar16 = (float)((uint)(fVar16 * fVar12) ^ (uint)fVar17 & 0x80000000);
    fVar19 = (float)((uint)(fVar27 * fVar31) ^ (uint)fVar19 & 0x80000000);
    fVar17 = -fVar16;
    fVar18 = -(float)((uint)(fVar26 * fVar30) ^ (uint)fVar18 & 0x80000000);
    uVar22 = CONCAT44(fVar19,fVar19) ^ 0x8000000080000000;
    fVar12 = fVar17 * *pfVar3 + fVar18 * pfVar3[4] + (float)uVar22 * pfVar3[8];
    fVar13 = -fVar16 * pfVar3[1] + fVar18 * pfVar3[5] + (float)(uVar22 >> 0x20) * fVar13;
    fVar16 = fVar17 * pfVar3[2] + fVar18 * pfVar3[6] + -fVar19 * pfVar3[10];
    pfVar6[4] = fVar12;
    pfVar6[5] = fVar13;
    pfVar6[6] = fVar16;
    pfVar6[7] = auVar25._12_4_ *
                (float)(~-(uint)(auVar25._12_4_ <= 0.0) &
                       (uint)(fVar34 * (float)0x3f000000 *
                             ((float)0x40400000 - auVar25._12_4_ * fVar34 * fVar34))) - fVar15;
  }
  fVar15 = *(float *)(lVar5 + 0x18);
  fVar17 = *(float *)(lVar1 + 0x34);
  fVar18 = *(float *)(lVar1 + 0x38);
  *pfVar6 = ((0.0 - auVar28._0_4_) - fVar15) * fVar12 + *(float *)(lVar1 + 0x30);
  pfVar6[1] = ((0.0 - auVar28._4_4_) - fVar15) * fVar13 + fVar17;
  pfVar6[2] = ((0.0 - auVar28._8_4_) - fVar15) * fVar16 + fVar18;
  pfVar6[3] = (float)0x3f800000;
  uVar9 = *(ushort *)(this + 0x18);
  if (uVar9 == 0xffff) {
    uVar9 = (**(code **)(**(long **)(this + 0x10) + 0x28))
                      (*(long **)(this + 0x10),param_1,param_2,param_3,param_4,0,pfVar6);
    *(ushort *)(this + 0x18) = uVar9;
    if (uVar9 == 0xffff) goto LAB_01216a30;
  }
  pfVar6[9] = 0.0;
  pfVar6[8] = (float)(uint)uVar9;
  *(long *)param_4 = *(long *)param_4 + 0x30;
LAB_01216a30:
  lVar1 = *(long *)*in_FS_OFFSET;
  puVar2 = *(undefined8 **)(lVar1 + 8);
  if (puVar2 < *(undefined8 **)(lVar1 + 0x18)) {
    *puVar2 = &DAT_01448397;
    uVar7 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar7;
    *(undefined8 **)(lVar1 + 8) = puVar2 + 2;
  }
  return;
}

