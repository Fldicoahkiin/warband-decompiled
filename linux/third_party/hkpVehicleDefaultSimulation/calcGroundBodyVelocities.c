// hkpVehicleDefaultSimulation::calcGroundBodyVelocities(hkpVehicleInstance const&, float, hkpVehicleFrictionSolverAxleParams const*, hkpRigidBody**, hkpVehicleJobResults&, hkVector4f*, hkVector4f*)  Linux 0x13383d0

/* hkpVehicleDefaultSimulation::calcGroundBodyVelocities(hkpVehicleInstance const&, float,
   hkpVehicleFrictionSolverAxleParams const*, hkpRigidBody**, hkpVehicleJobResults&, hkVector4f*,
   hkVector4f*) */

void __thiscall
hkpVehicleDefaultSimulation::calcGroundBodyVelocities
          (hkpVehicleDefaultSimulation *this,hkpVehicleInstance *param_1,float param_2,
          hkpVehicleFrictionSolverAxleParams *param_3,hkpRigidBody **param_4,
          hkpVehicleJobResults *param_5,hkVector4f *param_6,hkVector4f *param_7)

{
  hkVector4f *phVar1;
  hkpVehicleJobResults *phVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  long lVar17;
  int iVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  lVar3 = *(long *)(param_1 + 0x38);
  if (0 < *(int *)(lVar3 + 0xa8)) {
    fVar19 = param_2 * 10.0;
    lVar17 = 0;
    iVar18 = 0;
    do {
      *(undefined8 *)(param_5 + lVar17 + 0x60) = 0;
      if (((*(long *)((long)param_4 + lVar17) != 0) &&
          (*(char *)(*(long *)((long)param_4 + lVar17) + 0x15c) != '\x05')) &&
         ((iVar18 == 0 || (*param_4 != param_4[1])))) {
        lVar4 = *(long *)(param_3 + 0x30);
        fVar7 = *(float *)(lVar4 + 0x20);
        fVar8 = *(float *)(lVar4 + 0x24);
        fVar9 = *(float *)(lVar4 + 0x28);
        phVar1 = param_7 + lVar17 * 2;
        fVar10 = *(float *)phVar1;
        fVar11 = *(float *)(phVar1 + 4);
        fVar12 = *(float *)(phVar1 + 8);
        fVar13 = *(float *)(phVar1 + 0xc);
        phVar1 = param_6 + lVar17 * 2;
        fVar14 = *(float *)(phVar1 + 4);
        fVar15 = *(float *)(phVar1 + 8);
        fVar16 = *(float *)(phVar1 + 0xc);
        auVar20._0_4_ =
             (fVar7 * *(float *)(lVar4 + 0x40) + *(float *)(lVar4 + 0x44) * fVar8 +
             *(float *)(lVar4 + 0x48) * fVar9) - fVar10;
        auVar20._4_4_ =
             (fVar7 * *(float *)(lVar4 + 0x50) + *(float *)(lVar4 + 0x54) * fVar8 +
             *(float *)(lVar4 + 0x58) * fVar9) - fVar11;
        auVar20._8_4_ =
             (fVar7 * *(float *)(lVar4 + 0x60) + *(float *)(lVar4 + 100) * fVar8 +
             *(float *)(lVar4 + 0x68) * fVar9) - fVar12;
        auVar20._12_4_ =
             (fVar7 * *(float *)(lVar4 + 100) + *(float *)(lVar4 + 0x6c) * fVar8 +
             *(float *)(lVar4 + 0x6c) * fVar9) - fVar13;
        auVar21._4_4_ = fVar19;
        auVar21._0_4_ = fVar19;
        auVar21._8_4_ = fVar19;
        auVar21._12_4_ = 0;
        auVar21 = minps(auVar20,auVar21);
        auVar5._8_4_ = -fVar19;
        auVar5._0_8_ = CONCAT44(fVar19,fVar19) ^ 0x8000000080000000;
        auVar5._12_4_ = 0x80000000;
        auVar21 = maxps(auVar21,auVar5);
        auVar22._0_4_ = *(float *)(lVar4 + 0x10) - *(float *)phVar1;
        auVar22._4_4_ = *(float *)(lVar4 + 0x14) - fVar14;
        auVar22._8_4_ = *(float *)(lVar4 + 0x18) - fVar15;
        auVar22._12_4_ = *(float *)(lVar4 + 0x1c) - fVar16;
        auVar23._4_4_ = fVar19;
        auVar23._0_4_ = fVar19;
        auVar23._8_4_ = fVar19;
        auVar23._12_4_ = 0;
        auVar23 = minps(auVar22,auVar23);
        auVar6._8_4_ = -fVar19;
        auVar6._0_8_ = CONCAT44(fVar19,fVar19) ^ 0x8000000080000000;
        auVar6._12_4_ = 0x80000000;
        auVar23 = maxps(auVar23,auVar6);
        phVar2 = param_5 + ((long)iVar18 + 2) * 0x10;
        *(float *)phVar2 = auVar23._0_4_ + *(float *)phVar1;
        *(float *)(phVar2 + 4) = auVar23._4_4_ + fVar14;
        *(float *)(phVar2 + 8) = auVar23._8_4_ + fVar15;
        *(float *)(phVar2 + 0xc) = auVar23._12_4_ + fVar16;
        phVar2 = param_5 + ((long)iVar18 + 4) * 0x10;
        *(float *)phVar2 = auVar21._0_4_ + fVar10;
        *(float *)(phVar2 + 4) = auVar21._4_4_ + fVar11;
        *(float *)(phVar2 + 8) = auVar21._8_4_ + fVar12;
        *(float *)(phVar2 + 0xc) = auVar21._12_4_ + fVar13;
        *(undefined8 *)(param_5 + lVar17 + 0x60) = *(undefined8 *)((long)param_4 + lVar17);
      }
      iVar18 = iVar18 + 1;
      lVar17 = lVar17 + 8;
      param_3 = param_3 + 0x60;
    } while (iVar18 < *(int *)(lVar3 + 0xa8));
  }
  return;
}

