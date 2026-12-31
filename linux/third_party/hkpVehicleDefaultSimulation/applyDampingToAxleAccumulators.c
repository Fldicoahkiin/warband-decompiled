// hkpVehicleDefaultSimulation::applyDampingToAxleAccumulators(hkStepInfo const&, hkpRigidBody**, hkpVehicleFrictionSolverParams&, hkVector4f*, hkVector4f*)  Linux 0x13380b0

/* hkpVehicleDefaultSimulation::applyDampingToAxleAccumulators(hkStepInfo const&, hkpRigidBody**,
   hkpVehicleFrictionSolverParams&, hkVector4f*, hkVector4f*) */

void __thiscall
hkpVehicleDefaultSimulation::applyDampingToAxleAccumulators
          (hkpVehicleDefaultSimulation *this,hkStepInfo *param_1,hkpRigidBody **param_2,
          hkpVehicleFrictionSolverParams *param_3,hkVector4f *param_4,hkVector4f *param_5)

{
  float fVar1;
  hkpRigidBody *phVar2;
  long lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar9;
  float fVar10;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  float fVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  
  fVar1 = *(float *)(param_1 + 8);
  phVar2 = *param_2;
  if ((phVar2 != (hkpRigidBody *)0x0) && (phVar2[0x15c] != (hkpRigidBody)0x5)) {
    fVar6 = (float)((int)*(short *)(phVar2 + 0x214) << 0x10);
    fVar5 = (float)((int)*(short *)(phVar2 + 0x216) << 0x10);
    lVar3 = *(long *)(param_3 + 0x30);
    auVar8._4_4_ = (float)0x3f800000 - fVar6 * fVar1;
    auVar8._0_4_ = (float)0x3f800000 - fVar6 * fVar1;
    auVar8._8_4_ = (float)0x3f800000 - fVar6 * fVar1;
    auVar8._12_4_ = (float)0x3f800000 - fVar6 * fVar1;
    auVar8 = maxps(auVar8,ZEXT816(0));
    fVar6 = auVar8._0_4_ * *(float *)(lVar3 + 0x10);
    fVar9 = auVar8._4_4_ * *(float *)(lVar3 + 0x14);
    fVar10 = auVar8._8_4_ * *(float *)(lVar3 + 0x18);
    fVar11 = auVar8._12_4_ * *(float *)(lVar3 + 0x1c);
    *(float *)(lVar3 + 0x10) = fVar6;
    *(float *)(lVar3 + 0x14) = fVar9;
    *(float *)(lVar3 + 0x18) = fVar10;
    *(float *)(lVar3 + 0x1c) = fVar11;
    auVar12._4_4_ = (float)0x3f800000 - fVar5 * fVar1;
    auVar12._0_4_ = (float)0x3f800000 - fVar5 * fVar1;
    auVar12._8_4_ = (float)0x3f800000 - fVar5 * fVar1;
    auVar12._12_4_ = (float)0x3f800000 - fVar5 * fVar1;
    auVar8 = maxps(auVar12,ZEXT816(0));
    *(float *)(lVar3 + 0x20) = auVar8._0_4_ * *(float *)(lVar3 + 0x20);
    *(float *)(lVar3 + 0x24) = auVar8._4_4_ * *(float *)(lVar3 + 0x24);
    *(float *)(lVar3 + 0x28) = auVar8._8_4_ * *(float *)(lVar3 + 0x28);
    *(float *)(lVar3 + 0x2c) = auVar8._12_4_ * *(float *)(lVar3 + 0x2c);
    *(float *)param_4 = fVar6;
    *(float *)(param_4 + 4) = fVar9;
    *(float *)(param_4 + 8) = fVar10;
    *(float *)(param_4 + 0xc) = fVar11;
    uVar4 = *(undefined8 *)(lVar3 + 0x28);
    *(undefined8 *)param_5 = *(undefined8 *)(lVar3 + 0x20);
    *(undefined8 *)(param_5 + 8) = uVar4;
    fVar5 = *(float *)(lVar3 + 0x20);
    fVar6 = *(float *)(lVar3 + 0x24);
    fVar9 = *(float *)(lVar3 + 0x28);
    *(float *)(lVar3 + 0x20) =
         fVar5 * *(float *)(lVar3 + 0x40) + fVar6 * *(float *)(lVar3 + 0x50) +
         fVar9 * *(float *)(lVar3 + 0x60);
    *(float *)(lVar3 + 0x24) =
         fVar5 * *(float *)(lVar3 + 0x44) + fVar6 * *(float *)(lVar3 + 0x54) +
         fVar9 * *(float *)(lVar3 + 100);
    *(float *)(lVar3 + 0x28) =
         fVar5 * *(float *)(lVar3 + 0x48) + fVar6 * *(float *)(lVar3 + 0x58) +
         fVar9 * *(float *)(lVar3 + 0x68);
    *(float *)(lVar3 + 0x2c) =
         fVar5 * *(float *)(lVar3 + 0x4c) + fVar6 * *(float *)(lVar3 + 0x5c) +
         fVar9 * *(float *)(lVar3 + 0x6c);
  }
  phVar2 = param_2[1];
  if ((phVar2 != (hkpRigidBody *)0x0) && (phVar2[0x15c] != (hkpRigidBody)0x5)) {
    if (phVar2 == *param_2) {
      return;
    }
    fVar6 = (float)((int)*(short *)(phVar2 + 0x214) << 0x10);
    fVar5 = (float)((int)*(short *)(phVar2 + 0x216) << 0x10);
    lVar3 = *(long *)(param_3 + 0x90);
    auVar7._4_4_ = (float)0x3f800000 - fVar6 * fVar1;
    auVar7._0_4_ = (float)0x3f800000 - fVar6 * fVar1;
    auVar7._8_4_ = (float)0x3f800000 - fVar6 * fVar1;
    auVar7._12_4_ = (float)0x3f800000 - fVar6 * fVar1;
    auVar8 = maxps(auVar7,ZEXT816(0));
    fVar6 = auVar8._0_4_ * *(float *)(lVar3 + 0x10);
    fVar9 = auVar8._4_4_ * *(float *)(lVar3 + 0x14);
    fVar10 = auVar8._8_4_ * *(float *)(lVar3 + 0x18);
    fVar11 = auVar8._12_4_ * *(float *)(lVar3 + 0x1c);
    auVar13._0_4_ = (float)0x3f800000 - fVar5 * fVar1;
    auVar13._4_4_ = (float)0x3f800000 - fVar5 * fVar1;
    auVar13._8_4_ = (float)0x3f800000 - fVar5 * fVar1;
    auVar13._12_4_ = (float)0x3f800000 - fVar5 * fVar1;
    *(float *)(lVar3 + 0x10) = fVar6;
    *(float *)(lVar3 + 0x14) = fVar9;
    *(float *)(lVar3 + 0x18) = fVar10;
    *(float *)(lVar3 + 0x1c) = fVar11;
    auVar8 = maxps(auVar13,ZEXT816(0));
    *(float *)(lVar3 + 0x20) = auVar8._0_4_ * *(float *)(lVar3 + 0x20);
    *(float *)(lVar3 + 0x24) = auVar8._4_4_ * *(float *)(lVar3 + 0x24);
    *(float *)(lVar3 + 0x28) = auVar8._8_4_ * *(float *)(lVar3 + 0x28);
    *(float *)(lVar3 + 0x2c) = auVar8._12_4_ * *(float *)(lVar3 + 0x2c);
    *(float *)(param_4 + 0x10) = fVar6;
    *(float *)(param_4 + 0x14) = fVar9;
    *(float *)(param_4 + 0x18) = fVar10;
    *(float *)(param_4 + 0x1c) = fVar11;
    uVar4 = *(undefined8 *)(lVar3 + 0x28);
    *(undefined8 *)(param_5 + 0x10) = *(undefined8 *)(lVar3 + 0x20);
    *(undefined8 *)(param_5 + 0x18) = uVar4;
    fVar1 = *(float *)(lVar3 + 0x20);
    fVar5 = *(float *)(lVar3 + 0x24);
    fVar6 = *(float *)(lVar3 + 0x28);
    *(float *)(lVar3 + 0x20) =
         fVar1 * *(float *)(lVar3 + 0x40) + fVar5 * *(float *)(lVar3 + 0x50) +
         fVar6 * *(float *)(lVar3 + 0x60);
    *(float *)(lVar3 + 0x24) =
         fVar1 * *(float *)(lVar3 + 0x44) + fVar5 * *(float *)(lVar3 + 0x54) +
         fVar6 * *(float *)(lVar3 + 100);
    *(float *)(lVar3 + 0x28) =
         fVar1 * *(float *)(lVar3 + 0x48) + fVar5 * *(float *)(lVar3 + 0x58) +
         fVar6 * *(float *)(lVar3 + 0x68);
    *(float *)(lVar3 + 0x2c) =
         fVar1 * *(float *)(lVar3 + 0x4c) + fVar5 * *(float *)(lVar3 + 0x5c) +
         fVar6 * *(float *)(lVar3 + 0x6c);
  }
  return;
}

