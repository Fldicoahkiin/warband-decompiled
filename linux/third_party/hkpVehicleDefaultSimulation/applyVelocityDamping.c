// hkpVehicleDefaultSimulation::applyVelocityDamping(float, hkpVehicleFrictionSolverParams&, hkpVehicleVelocityDamper const*)  Linux 0x1337c70

/* hkpVehicleDefaultSimulation::applyVelocityDamping(float, hkpVehicleFrictionSolverParams&,
   hkpVehicleVelocityDamper const*) */

void __thiscall
hkpVehicleDefaultSimulation::applyVelocityDamping
          (hkpVehicleDefaultSimulation *this,float param_1,hkpVehicleFrictionSolverParams *param_2,
          hkpVehicleVelocityDamper *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)(param_2 + 0xf0);
  fVar2 = *(float *)(param_2 + 0xf4);
  fVar3 = *(float *)(param_2 + 0xf8);
  if (*(float *)(param_3 + 0x14) * *(float *)(param_3 + 0x14) <
      fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) {
    fVar4 = *(float *)(param_3 + 0x10);
  }
  else {
    fVar4 = *(float *)(param_3 + 0xc);
  }
  fVar5 = 1.0 - param_1 * fVar4;
  fVar4 = 0.0;
  if (0.0 <= fVar5) {
    fVar4 = fVar5;
  }
  *(float *)(param_2 + 0xf0) = fVar4 * fVar1;
  *(float *)(param_2 + 0xf4) = fVar4 * fVar2;
  *(float *)(param_2 + 0xf8) = fVar4 * fVar3;
  *(float *)(param_2 + 0xfc) = fVar4 * *(float *)(param_2 + 0xfc);
  return;
}

