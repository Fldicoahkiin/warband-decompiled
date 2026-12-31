// hkpConstraintUtils::createMatchingPrismaticConstraintFromRackAndPinionConstraint(hkpConstraintInstance*, hkpRigidBody*)  Linux 0x1332cf0

/* hkpConstraintUtils::createMatchingPrismaticConstraintFromRackAndPinionConstraint(hkpConstraintInstance*,
   hkpRigidBody*) */

hkpConstraintInstance *
hkpConstraintUtils::createMatchingPrismaticConstraintFromRackAndPinionConstraint
          (hkpConstraintInstance *param_1,hkpRigidBody *param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  hkpPrismaticConstraintData *this;
  hkpConstraintInstance *phVar8;
  undefined8 *in_FS_OFFSET;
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
  float fVar21;
  float fVar22;
  undefined1 auVar20 [16];
  float fVar23;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  lVar2 = *(long *)(param_1 + 0x18);
  lVar3 = *(long *)(param_1 + 0x30);
  fVar10 = *(float *)(lVar2 + 0xa0);
  fVar11 = *(float *)(lVar2 + 0xa4);
  fVar12 = *(float *)(lVar2 + 0xa8);
  auVar20 = *(undefined1 (*) [16])(lVar3 + 0x180);
  fVar16 = *(float *)(lVar2 + 0x70);
  fVar17 = *(float *)(lVar2 + 0x74);
  fVar18 = *(float *)(lVar2 + 0x78);
  local_48 = fVar10 * *(float *)(lVar3 + 0x170) + fVar11 * auVar20._0_4_ +
             fVar12 * *(float *)(lVar3 + 400) + *(float *)(lVar3 + 0x1a0);
  fStack_44 = fVar10 * *(float *)(lVar3 + 0x174) + fVar11 * auVar20._4_4_ +
              fVar12 * *(float *)(lVar3 + 0x194) + *(float *)(lVar3 + 0x1a4);
  fStack_40 = fVar10 * *(float *)(lVar3 + 0x178) + fVar11 * auVar20._8_4_ +
              fVar12 * *(float *)(lVar3 + 0x198) + *(float *)(lVar3 + 0x1a8);
  fStack_3c = fVar10 * *(float *)(lVar3 + 0x17c) + fVar11 * auVar20._12_4_ +
              fVar12 * *(float *)(lVar3 + 0x19c) + *(float *)(lVar3 + 0x1ac);
  local_38 = fVar16 * *(float *)(lVar3 + 0x170) + fVar17 * auVar20._0_4_ +
             fVar18 * *(float *)(lVar3 + 400);
  fStack_34 = fVar16 * *(float *)(lVar3 + 0x174) + fVar17 * auVar20._4_4_ +
              fVar18 * *(float *)(lVar3 + 0x194);
  fStack_30 = fVar16 * *(float *)(lVar3 + 0x178) + fVar17 * auVar20._8_4_ +
              fVar18 * *(float *)(lVar3 + 0x198);
  fStack_2c = fVar16 * *(float *)(lVar3 + 0x17c) + fVar17 * auVar20._12_4_ +
              fVar18 * *(float *)(lVar3 + 0x19c);
  if (*(char *)(lVar2 + 0xb8) == '\0') {
    lVar4 = *(long *)(param_1 + 0x28);
    fVar10 = *(float *)(lVar2 + 0x30);
    fVar11 = *(float *)(lVar2 + 0x34);
    fVar12 = *(float *)(lVar2 + 0x38);
    fVar16 = fVar10 * *(float *)(lVar4 + 0x170) + fVar11 * *(float *)(lVar4 + 0x180) +
             fVar12 * *(float *)(lVar4 + 400);
    fVar17 = fVar10 * *(float *)(lVar4 + 0x174) + fVar11 * *(float *)(lVar4 + 0x184) +
             fVar12 * *(float *)(lVar4 + 0x194);
    fVar18 = fVar10 * *(float *)(lVar4 + 0x178) + fVar11 * *(float *)(lVar4 + 0x188) +
             fVar12 * *(float *)(lVar4 + 0x198);
    fVar19 = fVar10 * *(float *)(lVar4 + 0x17c) + fVar11 * *(float *)(lVar4 + 0x18c) +
             fVar12 * *(float *)(lVar4 + 0x19c);
    fVar13 = fVar17 * local_38 - fStack_34 * fVar16;
    fVar14 = fVar18 * fStack_34 - fStack_30 * fVar17;
    fVar15 = fVar16 * fStack_30 - local_38 * fVar18;
    fVar10 = fVar14 * fVar14;
    fVar12 = fVar15 * fVar15;
    fVar17 = fVar13 * fVar13;
    fVar11 = fVar17 + fVar12 + fVar10;
    fVar16 = fVar17 + fVar12 + fVar10;
    fVar18 = fVar17 + fVar12 + fVar10;
    fVar17 = fVar17 + fVar12 + fVar10;
    if ((float)0x28800000 <= fVar11) {
      auVar7._4_4_ = fVar16;
      auVar7._0_4_ = fVar11;
      auVar7._8_4_ = fVar18;
      auVar7._12_4_ = fVar17;
      auVar20 = rsqrtps(auVar20,auVar7);
      fVar12 = auVar20._0_4_;
      fVar21 = auVar20._4_4_;
      fVar22 = auVar20._8_4_;
      fVar23 = auVar20._12_4_;
      fVar10 = *(float *)(lVar2 + 0xb4);
      local_48 = fVar10 * (float)(~-(uint)(fVar11 <= 0.0) &
                                 (uint)(fVar12 * (float)0x3f000000 *
                                       ((float)0x40400000 - fVar11 * fVar12 * fVar12))) * fVar14 +
                 local_48;
      fStack_44 = fVar10 * (float)(~-(uint)(fVar16 <= 0.0) &
                                  (uint)(fVar21 * (float)0x3f000000 *
                                        ((float)0x40400000 - fVar16 * fVar21 * fVar21))) * fVar15 +
                  fStack_44;
      fStack_40 = fVar10 * (float)(~-(uint)(fVar18 <= 0.0) &
                                  (uint)(fVar22 * (float)0x3f000000 *
                                        ((float)0x40400000 - fVar18 * fVar22 * fVar22))) * fVar13 +
                  fStack_40;
      fStack_3c = fVar10 * (float)(~-(uint)(fVar17 <= 0.0) &
                                  (uint)(fVar23 * (float)0x3f000000 *
                                        ((float)0x40400000 - fVar17 * fVar23 * fVar23))) *
                           (fVar19 * fStack_2c - fStack_2c * fVar19) + fStack_3c;
    }
  }
  plVar5 = (long *)*in_FS_OFFSET;
  plVar6 = *(long **)(*plVar5 + 0x58);
  this = (hkpPrismaticConstraintData *)(**(code **)(*plVar6 + 0x10))(plVar6,0x120);
  hkpPrismaticConstraintData::hkpPrismaticConstraintData(this);
  hkpPrismaticConstraintData::setInWorldSpace
            (this,(hkTransformf *)(lVar3 + 0x170),(hkTransformf *)(param_2 + 0x170),
             (hkVector4f *)&local_48,(hkVector4f *)&local_38);
  plVar5 = *(long **)(*plVar5 + 0x58);
  phVar8 = (hkpConstraintInstance *)(**(code **)(*plVar5 + 0x10))(plVar5,0x70);
  hkpConstraintInstance::hkpConstraintInstance(phVar8,lVar3,param_2,this,1);
  if (*(short *)(this + 10) != 0) {
    do {
      uVar1 = *(uint *)(this + 8);
      LOCK();
      bVar9 = uVar1 == *(uint *)(this + 8);
      if (bVar9) {
        *(uint *)(this + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar9);
    if ((short)(uVar1 - 1) == 0) {
      (**(code **)(*(long *)this + 0x20))(this);
      return phVar8;
    }
  }
  return phVar8;
}

