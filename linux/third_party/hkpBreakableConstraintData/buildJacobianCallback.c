// hkpBreakableConstraintData::buildJacobianCallback(hkpConstraintQueryIn const&, hkpConstraintQueryOut const&)  Linux 0x1281530

/* hkpBreakableConstraintData::buildJacobianCallback(hkpConstraintQueryIn const&,
   hkpConstraintQueryOut const&) */

void __thiscall
hkpBreakableConstraintData::buildJacobianCallback
          (hkpBreakableConstraintData *this,hkpConstraintQueryIn *param_1,
          hkpConstraintQueryOut *param_2)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [12];
  long lVar4;
  uint uVar5;
  char *pcVar6;
  float fVar7;
  float fVar8;
  undefined8 extraout_XMM1_Qa;
  float fVar11;
  undefined8 extraout_XMM1_Qb;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  float fVar12;
  float fVar13;
  hkpBreakableConstraintData *phVar22;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar19;
  undefined1 in_XMM4 [16];
  undefined1 auVar18 [16];
  float fVar20;
  float fVar21;
  
  lVar1 = *(long *)(param_2 + 8);
  pcVar6 = (char *)((ulong)*(ushort *)(this + 0x40) + lVar1);
  uVar5 = (uint)*(ushort *)(this + 0x42);
  if (*pcVar6 == '\0') {
    if (*(ushort *)(this + 0x42) == 0) {
      auVar10 = ZEXT816(0);
    }
    else {
      lVar4 = 0;
      auVar18 = ZEXT816(0);
      do {
        fVar8 = *(float *)(lVar1 + lVar4 * 8);
        lVar4 = lVar4 + 1;
        auVar10._0_4_ = auVar18._0_4_ + fVar8 * fVar8;
        auVar10._4_4_ = auVar18._4_4_ + fVar8 * fVar8;
        auVar10._8_4_ = auVar18._8_4_ + fVar8 * fVar8;
        auVar10._12_4_ = auVar18._12_4_ + fVar8 * fVar8;
        auVar18 = auVar10;
      } while ((int)lVar4 < (int)uVar5);
    }
    fVar8 = *(float *)(this + 0x44);
    phVar22._4_4_ = auVar10._0_4_;
    if (fVar8 * fVar8 < phVar22._4_4_) {
      auVar18 = rsqrtps(in_XMM4,auVar10);
      fVar15 = auVar10._4_4_;
      fVar16 = auVar10._8_4_;
      fVar11 = auVar10._12_4_;
      fVar17 = auVar18._0_4_;
      fVar19 = auVar18._4_4_;
      fVar7 = auVar18._8_4_;
      fVar12 = auVar18._12_4_;
      phVar22._0_4_ =
           (hkpBreakableConstraintData *)
           (~-(uint)(phVar22._4_4_ <= 0.0) &
           (uint)(fVar17 * (float)0x3f000000 * ((float)0x40400000 - phVar22._4_4_ * fVar17 * fVar17)
                 * phVar22._4_4_));
      phVar22._4_4_ =
           (float)(~-(uint)(fVar15 <= 0.0) &
                  (uint)(fVar19 * (float)0x3f000000 * ((float)0x40400000 - fVar15 * fVar19 * fVar19)
                        * fVar15));
      fVar15 = (float)(~-(uint)(fVar16 <= 0.0) &
                      (uint)(fVar7 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar16 * fVar7 * fVar7) * fVar16));
      fVar16 = (float)(~-(uint)(fVar11 <= 0.0) &
                      (uint)(fVar12 * (float)0x3f000000 *
                             ((float)0x40400000 - fVar11 * fVar12 * fVar12) * fVar11));
      setBroken(phVar22._0_4_,this,*(undefined8 *)(param_1 + 0x70),1);
      auVar9._8_8_ = extraout_XMM1_Qb;
      auVar9._0_8_ = extraout_XMM1_Qa;
      auVar18._4_4_ = phVar22._4_4_;
      auVar18._0_4_ = (undefined4)phVar22._0_4_;
      auVar18._8_4_ = fVar15;
      auVar18._12_4_ = fVar16;
      if (this[0x49] != (hkpBreakableConstraintData)0x0) {
        auVar10 = rcpps(auVar9,auVar18);
        lVar4 = *(long *)(param_1 + 0x30);
        lVar2 = *(long *)(param_1 + 0x38);
        fVar13 = (float)*(undefined8 *)(pcVar6 + 0x1c);
        fVar14 = (float)((ulong)*(undefined8 *)(pcVar6 + 0x1c) >> 0x20);
        fVar11 = *(float *)(pcVar6 + 0xc);
        auVar3 = *(undefined1 (*) [12])(pcVar6 + 0x10);
        fVar17 = *(float *)(pcVar6 + 0x24);
        fVar19 = *(float *)(pcVar6 + 0x30);
        fVar7 = ((float)0x40000000 - (float)phVar22._0_4_ * auVar10._0_4_) * auVar10._0_4_ * fVar8;
        phVar22._4_4_ = ((float)0x40000000 - phVar22._4_4_ * auVar10._4_4_) * auVar10._4_4_ * fVar8;
        fVar15 = ((float)0x40000000 - fVar15 * auVar10._8_4_) * auVar10._8_4_ * fVar8;
        fVar8 = ((float)0x40000000 - fVar16 * auVar10._12_4_) * auVar10._12_4_ * fVar8;
        fVar16 = (float)*(undefined8 *)(pcVar6 + 0x28);
        fVar12 = (float)((ulong)*(undefined8 *)(pcVar6 + 0x28) >> 0x20);
        fVar20 = (float)*(undefined8 *)(pcVar6 + 4);
        fVar21 = (float)((ulong)*(undefined8 *)(pcVar6 + 4) >> 0x20);
        *(float *)(lVar4 + 0x10) = (*(float *)(lVar4 + 0x10) - fVar20) * fVar7 + fVar20;
        *(float *)(lVar4 + 0x14) = (*(float *)(lVar4 + 0x14) - fVar21) * phVar22._4_4_ + fVar21;
        *(float *)(lVar4 + 0x18) = (*(float *)(lVar4 + 0x18) - fVar11) * fVar15 + fVar11;
        *(float *)(lVar4 + 0x1c) = (*(float *)(lVar4 + 0x1c) - 0.0) * fVar8 + 0.0;
        *(float *)(lVar2 + 0x10) = (*(float *)(lVar2 + 0x10) - auVar3._0_4_) * fVar7 + auVar3._0_4_;
        *(float *)(lVar2 + 0x14) =
             (*(float *)(lVar2 + 0x14) - auVar3._4_4_) * phVar22._4_4_ + auVar3._4_4_;
        *(float *)(lVar2 + 0x18) = (*(float *)(lVar2 + 0x18) - auVar3._8_4_) * fVar15 + auVar3._8_4_
        ;
        *(float *)(lVar2 + 0x1c) = (*(float *)(lVar2 + 0x1c) - 0.0) * fVar8 + 0.0;
        *(float *)(lVar4 + 0x20) = (*(float *)(lVar4 + 0x20) - fVar13) * fVar7 + fVar13;
        *(float *)(lVar4 + 0x24) = (*(float *)(lVar4 + 0x24) - fVar14) * phVar22._4_4_ + fVar14;
        *(float *)(lVar4 + 0x28) = (*(float *)(lVar4 + 0x28) - fVar17) * fVar15 + fVar17;
        *(float *)(lVar4 + 0x2c) = (*(float *)(lVar4 + 0x2c) - 0.0) * fVar8 + 0.0;
        *(float *)(lVar2 + 0x20) = (*(float *)(lVar2 + 0x20) - fVar16) * fVar7 + fVar16;
        *(float *)(lVar2 + 0x24) = (*(float *)(lVar2 + 0x24) - fVar12) * phVar22._4_4_ + fVar12;
        *(float *)(lVar2 + 0x28) = (*(float *)(lVar2 + 0x28) - fVar19) * fVar15 + fVar19;
        *(float *)(lVar2 + 0x2c) = (*(float *)(lVar2 + 0x2c) - 0.0) * fVar8 + 0.0;
      }
    }
  }
  lVar4 = 0;
  if (uVar5 != 0) {
    do {
      *(undefined4 *)(lVar1 + lVar4 * 8) = 0;
      lVar4 = lVar4 + 1;
    } while ((int)lVar4 < (int)uVar5);
  }
  return;
}

