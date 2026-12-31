// hkpVehiclePerWheelSimulation::applySuspensionForces(hkStepInfo const&, hkpVehicleSimulation::SimulationInput const&)  Linux 0x133e450

/* hkpVehiclePerWheelSimulation::applySuspensionForces(hkStepInfo const&,
   hkpVehicleSimulation::SimulationInput const&) */

void __thiscall
hkpVehiclePerWheelSimulation::applySuspensionForces
          (hkpVehiclePerWheelSimulation *this,hkStepInfo *param_1,SimulationInput *param_2)

{
  byte bVar1;
  hkpEntity *this_00;
  long lVar2;
  long lVar3;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  lVar2 = *(long *)(this + 0x18);
  this_00 = *(hkpEntity **)(lVar2 + 0x30);
  bVar1 = *(byte *)(*(long *)(lVar2 + 0x38) + 0x20);
  if (bVar1 != 0) {
    lVar3 = 0;
    while( true ) {
      if (0.0 < *(float *)(**(long **)(param_2 + 8) + lVar3)) {
        lVar2 = *(long *)(lVar2 + 0x98) + lVar3 * 0x38;
        fStack_3c = *(float *)(**(long **)(param_2 + 8) + lVar3) * *(float *)(param_1 + 8);
        local_48 = fStack_3c * *(float *)(lVar2 + 0x10);
        fStack_44 = fStack_3c * *(float *)(lVar2 + 0x14);
        fStack_40 = fStack_3c * *(float *)(lVar2 + 0x18);
        fStack_3c = fStack_3c * *(float *)(lVar2 + 0x1c);
        hkpEntity::activate(this_00);
        (**(code **)(*(long *)(this_00 + 0x150) + 200))(this_00 + 0x150,&local_48,lVar2 + 0x50);
      }
      lVar3 = lVar3 + 4;
      if (lVar3 == (ulong)(bVar1 - 1) * 4 + 4) break;
      lVar2 = *(long *)(this + 0x18);
    }
  }
  return;
}

