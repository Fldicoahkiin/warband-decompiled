// hkpVehicleDefaultSimulation::getExtraTorqueFactor(hkpVehicleInstance const&, float, hkpVelocityAccumulator&) const  Linux 0x1338300

/* hkpVehicleDefaultSimulation::getExtraTorqueFactor(hkpVehicleInstance const&, float,
   hkpVelocityAccumulator&) const */

void __thiscall
hkpVehicleDefaultSimulation::getExtraTorqueFactor
          (hkpVehicleDefaultSimulation *this,hkpVehicleInstance *param_1,float param_2,
          hkpVelocityAccumulator *param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  lVar1 = *(long *)(param_1 + 0x38);
  if (*(float *)(lVar1 + 0x6c) != 0.0) {
    fVar8 = *(float *)(lVar1 + 0x6c) * *(float *)(param_1 + 0xd4) * param_2;
    fVar2 = *(float *)(lVar1 + 0x34);
    fVar3 = *(float *)(lVar1 + 0x38);
    fVar4 = *(float *)(lVar1 + 0x3c);
    fVar5 = *(float *)(lVar1 + 0xb4);
    fVar6 = *(float *)(lVar1 + 0xb8);
    fVar7 = *(float *)(lVar1 + 0xbc);
    *(float *)(param_3 + 0x20) =
         fVar8 * *(float *)(lVar1 + 0x30) * *(float *)(lVar1 + 0xb0) + *(float *)(param_3 + 0x20);
    *(float *)(param_3 + 0x24) = fVar8 * fVar2 * fVar5 + *(float *)(param_3 + 0x24);
    *(float *)(param_3 + 0x28) = fVar8 * fVar3 * fVar6 + *(float *)(param_3 + 0x28);
    *(float *)(param_3 + 0x2c) = fVar8 * fVar4 * fVar7 + *(float *)(param_3 + 0x2c);
  }
  return;
}

