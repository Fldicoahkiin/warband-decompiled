// hkpVehicleDefaultSimulation::applyDampingToChassisAccumulator(hkStepInfo const&, hkpVelocityAccumulator&, hkpMotion const*)  Linux 0x1338260

/* hkpVehicleDefaultSimulation::applyDampingToChassisAccumulator(hkStepInfo const&,
   hkpVelocityAccumulator&, hkpMotion const*) */

void __thiscall
hkpVehicleDefaultSimulation::applyDampingToChassisAccumulator
          (hkpVehicleDefaultSimulation *this,hkStepInfo *param_1,hkpVelocityAccumulator *param_2,
          hkpMotion *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  fVar3 = *(float *)(param_1 + 8);
  fVar1 = (float)((int)*(short *)(param_3 + 0xc4) << 0x10);
  fVar2 = (float)((int)*(short *)(param_3 + 0xc6) << 0x10);
  auVar5._0_4_ = (float)0x3f800000 - fVar1 * fVar3;
  auVar5._4_4_ = (float)0x3f800000 - fVar1 * fVar3;
  auVar5._8_4_ = (float)0x3f800000 - fVar1 * fVar3;
  auVar5._12_4_ = (float)0x3f800000 - fVar1 * fVar3;
  auVar5 = maxps(auVar5,ZEXT816(0));
  auVar4._0_4_ = (float)0x3f800000 - fVar2 * fVar3;
  auVar4._4_4_ = (float)0x3f800000 - fVar2 * fVar3;
  auVar4._8_4_ = (float)0x3f800000 - fVar2 * fVar3;
  auVar4._12_4_ = (float)0x3f800000 - fVar2 * fVar3;
  auVar4 = maxps(auVar4,ZEXT816(0));
  *(float *)(param_2 + 0x10) = auVar5._0_4_ * *(float *)(param_2 + 0x10);
  *(float *)(param_2 + 0x14) = auVar5._4_4_ * *(float *)(param_2 + 0x14);
  *(float *)(param_2 + 0x18) = auVar5._8_4_ * *(float *)(param_2 + 0x18);
  *(float *)(param_2 + 0x1c) = auVar5._12_4_ * *(float *)(param_2 + 0x1c);
  fVar3 = auVar4._0_4_ * *(float *)(param_2 + 0x20);
  fVar1 = auVar4._4_4_ * *(float *)(param_2 + 0x24);
  fVar2 = auVar4._8_4_ * *(float *)(param_2 + 0x28);
  *(float *)(param_2 + 0x20) =
       fVar3 * *(float *)(param_2 + 0x40) + fVar1 * *(float *)(param_2 + 0x50) +
       fVar2 * *(float *)(param_2 + 0x60);
  *(float *)(param_2 + 0x24) =
       fVar3 * *(float *)(param_2 + 0x44) + fVar1 * *(float *)(param_2 + 0x54) +
       fVar2 * *(float *)(param_2 + 100);
  *(float *)(param_2 + 0x28) =
       fVar3 * *(float *)(param_2 + 0x48) + fVar1 * *(float *)(param_2 + 0x58) +
       fVar2 * *(float *)(param_2 + 0x68);
  *(float *)(param_2 + 0x2c) =
       fVar3 * *(float *)(param_2 + 0x4c) + fVar1 * *(float *)(param_2 + 0x5c) +
       fVar2 * *(float *)(param_2 + 0x6c);
  return;
}

