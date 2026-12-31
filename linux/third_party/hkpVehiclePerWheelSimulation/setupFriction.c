// hkpVehiclePerWheelSimulation::setupFriction(hkStepInfo const&, hkpVehicleSimulation::SimulationInput const&)  Linux 0x133e8f0

/* hkpVehiclePerWheelSimulation::setupFriction(hkStepInfo const&,
   hkpVehicleSimulation::SimulationInput const&) */

void __thiscall
hkpVehiclePerWheelSimulation::setupFriction
          (hkpVehiclePerWheelSimulation *this,hkStepInfo *param_1,SimulationInput *param_2)

{
  hkpWheelFrictionConstraintData *this_00;
  float *pfVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  long lVar15;
  hkpConstraintInstance *phVar16;
  hkVector4f *phVar17;
  float *pfVar18;
  long lVar19;
  undefined8 *in_FS_OFFSET;
  float fVar20;
  float fVar21;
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
  float fVar32;
  float fVar33;
  float fVar34;
  undefined1 in_XMM7 [16];
  undefined1 auVar35 [16];
  long local_58;
  
  lVar19 = 0;
  lVar15 = *(long *)(this + 0x18);
  local_58 = 0;
  lVar5 = *(long *)(lVar15 + 0x30);
  if (0 < *(int *)(this + 0x48)) {
    while( true ) {
      phVar17 = (hkVector4f *)(lVar19 * 0xe0 + *(long *)(lVar15 + 0x98));
      pfVar18 = (float *)(local_58 + *(long *)(this + 0x40));
      lVar6 = *(long *)(phVar17 + 0x28);
      pfVar1 = (float *)(*(long *)(*(long *)(lVar15 + 0x38) + 0x90) + lVar19 * 0x28);
      fVar32 = *(float *)(**(long **)(param_2 + 0x10) + lVar19 * 4) * *pfVar1;
      iVar8 = (int)lVar19;
      if ((*(long *)(pfVar18 + 0x48) != 0) && (lVar6 != *(long *)(*(long *)(pfVar18 + 0x48) + 0x30))
         ) {
        removeFrictionConstraint(this,iVar8);
        lVar15 = *(long *)(this + 0x18);
      }
      fVar20 = 0.0;
      cVar4 = *(char *)(*(long *)(lVar15 + 0xb0) + lVar19);
      *(char *)(pfVar18 + 9) = cVar4;
      if (cVar4 == '\0') {
        fVar20 = *(float *)(phVar17 + 0xc0);
      }
      *pfVar18 = fVar20;
      if (lVar6 == 0) {
        *(undefined4 *)(phVar17 + 0xd4) = 0;
        *(undefined4 *)(phVar17 + 0xcc) = 0;
        *(undefined4 *)(phVar17 + 0xd0) = 0;
        if (*(char *)(pfVar18 + 9) == '\0') {
          fVar32 = *(float *)(param_1 + 8) * pfVar18[5] * fVar32 + *pfVar18;
          *pfVar18 = fVar32;
        }
        else {
          fVar32 = *pfVar18;
        }
        *(float *)(phVar17 + 0xc4) = fVar32;
        *(undefined4 *)(phVar17 + 0xd4) = 0;
      }
      else {
        fVar9 = *(float *)(phVar17 + 0x10);
        fVar10 = *(float *)(phVar17 + 0x14);
        fVar11 = *(float *)(phVar17 + 0x18);
        fVar20 = *(float *)(**(long **)(param_2 + 8) + lVar19 * 4);
        fVar12 = *(float *)(phVar17 + 0x80);
        fVar13 = *(float *)(phVar17 + 0x84);
        fVar14 = *(float *)(phVar17 + 0x88);
        fVar2 = *(float *)(phVar17 + 0x20);
        fVar3 = pfVar1[3];
        this_00 = (hkpWheelFrictionConstraintData *)(pfVar18 + 0xc);
        fVar21 = *(float *)(phVar17 + 0xa4) * fVar9 - fVar10 * *(float *)(phVar17 + 0xa0);
        fVar22 = *(float *)(phVar17 + 0xa8) * fVar10 - fVar11 * *(float *)(phVar17 + 0xa4);
        fVar23 = *(float *)(phVar17 + 0xa0) * fVar11 - fVar9 * *(float *)(phVar17 + 0xa8);
        fVar24 = fVar22 * fVar22;
        fVar25 = fVar23 * fVar23;
        fVar26 = fVar21 * fVar21;
        fVar29 = fVar26 + fVar25 + fVar24;
        fVar30 = fVar26 + fVar25 + fVar24;
        fVar31 = fVar26 + fVar25 + fVar24;
        fVar26 = fVar26 + fVar25 + fVar24;
        auVar7._4_4_ = fVar30;
        auVar7._0_4_ = fVar29;
        auVar7._8_4_ = fVar31;
        auVar7._12_4_ = fVar26;
        auVar35 = rsqrtps(in_XMM7,auVar7);
        fVar24 = auVar35._0_4_;
        fVar25 = auVar35._4_4_;
        fVar27 = auVar35._8_4_;
        fVar28 = auVar35._12_4_;
        fVar22 = (float)(~-(uint)(fVar29 <= 0.0) &
                        (uint)(fVar24 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar29 * fVar24 * fVar24))) * fVar22;
        fVar23 = (float)(~-(uint)(fVar30 <= 0.0) &
                        (uint)(fVar25 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar30 * fVar25 * fVar25))) * fVar23;
        fVar21 = (float)(~-(uint)(fVar31 <= 0.0) &
                        (uint)(fVar27 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar31 * fVar27 * fVar27))) * fVar21;
        fVar28 = (float)(~-(uint)(fVar26 <= 0.0) &
                        (uint)(fVar28 * (float)0x3f000000 *
                              ((float)0x40400000 - fVar26 * fVar28 * fVar28))) *
                 (*(float *)(phVar17 + 0xac) * *(float *)(phVar17 + 0x1c) -
                 *(float *)(phVar17 + 0x1c) * *(float *)(phVar17 + 0xac));
        pfVar18[0x4c] = fVar22;
        pfVar18[0x4d] = fVar23;
        pfVar18[0x4e] = fVar21;
        pfVar18[0x4f] = fVar28;
        fVar24 = *(float *)(phVar17 + 0x1c);
        fVar25 = *(float *)(phVar17 + 0x14) * fVar22 - fVar23 * *(float *)(phVar17 + 0x10);
        fVar23 = *(float *)(phVar17 + 0x18) * fVar23 - fVar21 * *(float *)(phVar17 + 0x14);
        fVar21 = *(float *)(phVar17 + 0x10) * fVar21 - fVar22 * *(float *)(phVar17 + 0x18);
        fVar22 = fVar23 * fVar23;
        fVar29 = fVar21 * fVar21;
        fVar31 = fVar25 * fVar25;
        fVar26 = fVar31 + fVar29 + fVar22;
        fVar30 = fVar31 + fVar29 + fVar22;
        fVar27 = fVar31 + fVar29 + fVar22;
        fVar31 = fVar31 + fVar29 + fVar22;
        auVar35._4_4_ = fVar30;
        auVar35._0_4_ = fVar26;
        auVar35._8_4_ = fVar27;
        auVar35._12_4_ = fVar31;
        auVar35 = rsqrtps(ZEXT816(0),auVar35);
        fVar22 = auVar35._0_4_;
        fVar29 = auVar35._4_4_;
        fVar33 = auVar35._8_4_;
        fVar34 = auVar35._12_4_;
        in_XMM7._0_4_ = (float)0x40400000 - fVar26 * fVar22 * fVar22;
        in_XMM7._4_4_ = (float)0x40400000 - fVar30 * fVar29 * fVar29;
        in_XMM7._8_4_ = (float)0x40400000 - fVar27 * fVar33 * fVar33;
        in_XMM7._12_4_ = (float)0x40400000 - fVar31 * fVar34 * fVar34;
        pfVar18[0x50] =
             (float)(~-(uint)(fVar26 <= 0.0) & (uint)(fVar22 * (float)0x3f000000 * in_XMM7._0_4_)) *
             fVar23;
        pfVar18[0x51] =
             (float)(~-(uint)(fVar30 <= 0.0) & (uint)(fVar29 * (float)0x3f000000 * in_XMM7._4_4_)) *
             fVar21;
        pfVar18[0x52] =
             (float)(~-(uint)(fVar27 <= 0.0) & (uint)(fVar33 * (float)0x3f000000 * in_XMM7._8_4_)) *
             fVar25;
        pfVar18[0x53] =
             (float)(~-(uint)(fVar31 <= 0.0) & (uint)(fVar34 * (float)0x3f000000 * in_XMM7._12_4_))
             * (fVar24 * fVar28 - fVar28 * fVar24);
        fVar24 = *(float *)(phVar17 + 4);
        fVar21 = *(float *)(phVar17 + 8);
        fVar25 = *(float *)(phVar17 + 0xc);
        fVar22 = *(float *)(lVar5 + 0x1c4);
        fVar23 = *(float *)(lVar5 + 0x1c8);
        fVar26 = *(float *)(lVar5 + 0x1cc);
        pfVar18[0x54] = *(float *)phVar17 - *(float *)(lVar5 + 0x1c0);
        pfVar18[0x55] = fVar24 - fVar22;
        pfVar18[0x56] = fVar21 - fVar23;
        pfVar18[0x57] = fVar25 - fVar26;
        hkpWheelFrictionConstraintData::setInWorldSpace
                  (this_00,(hkTransformf *)(lVar5 + 0x170),(hkTransformf *)(lVar6 + 0x170),phVar17,
                   (hkVector4f *)(pfVar18 + 0x4c),(hkVector4f *)(pfVar18 + 0x50));
        hkpWheelFrictionConstraintData::setMaxFrictionForce
                  (this_00,fVar2 * fVar3 *
                           ABS(fVar20 * fVar14 * fVar11 +
                               fVar20 * fVar13 * fVar10 + fVar20 * fVar12 * fVar9));
        hkpWheelFrictionConstraintData::setTorque(this_00,fVar32);
        hkpWheelFrictionConstraintData::setImpulseScaling
                  (this_00,*(float *)(this + 0x2c),*(float *)(this + 0x30));
        if (*(long *)(pfVar18 + 0x48) == 0) {
          phVar16 = (hkpConstraintInstance *)
                    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x70);
          hkpConstraintInstance::hkpConstraintInstance(phVar16,lVar5,lVar6,this_00,1);
          *(hkpConstraintInstance **)(pfVar18 + 0x48) = phVar16;
          hkpWorld::addConstraint(*(hkpWorld **)(lVar5 + 0x10),phVar16);
          pfVar18[10] = (float)((int)pfVar18[10] + 1);
        }
      }
      local_58 = local_58 + 0x160;
      lVar19 = lVar19 + 1;
      if (*(int *)(this + 0x48) <= iVar8 + 1) break;
      lVar15 = *(long *)(this + 0x18);
    }
  }
  return;
}

