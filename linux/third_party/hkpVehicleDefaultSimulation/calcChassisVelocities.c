// hkpVehicleDefaultSimulation::calcChassisVelocities(hkpVehicleInstance const&, hkpVelocityAccumulator&, hkpVehicleJobResults&)  Linux 0x1338380

/* hkpVehicleDefaultSimulation::calcChassisVelocities(hkpVehicleInstance const&,
   hkpVelocityAccumulator&, hkpVehicleJobResults&) */

void __thiscall
hkpVehicleDefaultSimulation::calcChassisVelocities
          (hkpVehicleDefaultSimulation *this,hkpVehicleInstance *param_1,
          hkpVelocityAccumulator *param_2,hkpVehicleJobResults *param_3)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  
  uVar14 = *(undefined8 *)(param_2 + 0x18);
  lVar1 = *(long *)(param_1 + 0x30);
  *(undefined8 *)param_3 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_3 + 8) = uVar14;
  fVar2 = *(float *)(param_2 + 0x20);
  fVar3 = *(float *)(param_2 + 0x24);
  fVar4 = *(float *)(param_2 + 0x28);
  fVar5 = *(float *)(lVar1 + 0x174);
  fVar6 = *(float *)(lVar1 + 0x178);
  fVar7 = *(float *)(lVar1 + 0x17c);
  fVar8 = *(float *)(lVar1 + 0x184);
  fVar9 = *(float *)(lVar1 + 0x188);
  fVar10 = *(float *)(lVar1 + 0x18c);
  fVar11 = *(float *)(lVar1 + 0x194);
  fVar12 = *(float *)(lVar1 + 0x198);
  fVar13 = *(float *)(lVar1 + 0x19c);
  *(float *)(param_3 + 0x10) =
       fVar2 * *(float *)(lVar1 + 0x170) + fVar3 * *(float *)(lVar1 + 0x180) +
       fVar4 * *(float *)(lVar1 + 400);
  *(float *)(param_3 + 0x14) = fVar2 * fVar5 + fVar3 * fVar8 + fVar4 * fVar11;
  *(float *)(param_3 + 0x18) = fVar2 * fVar6 + fVar3 * fVar9 + fVar4 * fVar12;
  *(float *)(param_3 + 0x1c) = fVar2 * fVar7 + fVar3 * fVar10 + fVar4 * fVar13;
  return;
}

