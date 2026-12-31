// hkpVehicleDefaultSimulation::handleFixedGroundAccum(hkpRigidBody*, hkpVelocityAccumulator&)  Linux 0x13371f0

/* hkpVehicleDefaultSimulation::handleFixedGroundAccum(hkpRigidBody*, hkpVelocityAccumulator&) */

void __thiscall
hkpVehicleDefaultSimulation::handleFixedGroundAccum
          (hkpVehicleDefaultSimulation *this,hkpRigidBody *param_1,hkpVelocityAccumulator *param_2)

{
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x70) = 0;
  *(undefined8 *)(param_2 + 0x78) = 0;
  param_2[1] = (hkpVelocityAccumulator)0x0;
  *param_2 = (hkpVelocityAccumulator)0x1;
  *(undefined8 *)(param_2 + 0x40) = 0x3f800000;
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0x3f80000000000000;
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined8 *)(param_2 + 0x68) = 0x3f800000;
  return;
}

