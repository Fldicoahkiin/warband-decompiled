// hkpVehiclePerWheelSimulation::applyAerodynamicForces(hkStepInfo const&, hkpVehicleSimulation::SimulationInput const&)  Linux 0x133e540

/* hkpVehiclePerWheelSimulation::applyAerodynamicForces(hkStepInfo const&,
   hkpVehicleSimulation::SimulationInput const&) */

void __thiscall
hkpVehiclePerWheelSimulation::applyAerodynamicForces
          (hkpVehiclePerWheelSimulation *this,hkStepInfo *param_1,SimulationInput *param_2)

{
  hkpEntity *this_00;
  float *pfVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  fVar8 = *(float *)(param_1 + 8);
  this_00 = *(hkpEntity **)(*(long *)(this + 0x18) + 0x30);
  pfVar1 = *(float **)param_2;
  fVar4 = *(float *)(this_00 + 0x22c);
  local_48 = (float)*(undefined8 *)(this_00 + 0x230);
  fStack_44 = (float)((ulong)*(undefined8 *)(this_00 + 0x230) >> 0x20);
  fStack_40 = (float)*(undefined8 *)(this_00 + 0x238);
  fStack_3c = (float)((ulong)*(undefined8 *)(this_00 + 0x238) >> 0x20);
  _local_48 = CONCAT44(fVar4 * fVar8 * pfVar1[1] + fStack_44,fVar4 * fVar8 * *pfVar1 + local_48);
  _fStack_40 = CONCAT44(fVar4 * fVar8 * pfVar1[3] + fStack_3c,fVar4 * fVar8 * pfVar1[2] + fStack_40)
  ;
  hkpEntity::activate(this_00);
  (**(code **)(*(long *)(this_00 + 0x150) + 0xa0))(this_00 + 0x150,&local_48);
  lVar2 = *(long *)(*(long *)(this + 0x18) + 0x30);
  lVar3 = *(long *)param_2;
  fVar6 = fVar8 * *(float *)(lVar3 + 0x10);
  fVar7 = fVar8 * *(float *)(lVar3 + 0x14);
  fVar8 = fVar8 * *(float *)(lVar3 + 0x18);
  fVar4 = (fVar6 * *(float *)(lVar2 + 0x170) + *(float *)(lVar2 + 0x174) * fVar7 +
          *(float *)(lVar2 + 0x178) * fVar8) * *(float *)(this_00 + 0x220);
  fVar5 = (fVar6 * *(float *)(lVar2 + 0x180) + *(float *)(lVar2 + 0x184) * fVar7 +
          *(float *)(lVar2 + 0x188) * fVar8) * *(float *)(this_00 + 0x224);
  fVar8 = (fVar6 * *(float *)(lVar2 + 400) + *(float *)(lVar2 + 0x194) * fVar7 +
          *(float *)(lVar2 + 0x198) * fVar8) * *(float *)(this_00 + 0x228);
  local_38 = fVar4 * *(float *)(lVar2 + 0x170) + fVar5 * *(float *)(lVar2 + 0x180) +
             fVar8 * *(float *)(lVar2 + 400) + *(float *)(this_00 + 0x240);
  fStack_34 = fVar4 * *(float *)(lVar2 + 0x174) + fVar5 * *(float *)(lVar2 + 0x184) +
              fVar8 * *(float *)(lVar2 + 0x194) + *(float *)(this_00 + 0x244);
  fStack_30 = fVar4 * *(float *)(lVar2 + 0x178) + fVar5 * *(float *)(lVar2 + 0x188) +
              fVar8 * *(float *)(lVar2 + 0x198) + *(float *)(this_00 + 0x248);
  fStack_2c = fVar4 * *(float *)(lVar2 + 0x17c) + fVar5 * *(float *)(lVar2 + 0x18c) +
              fVar8 * *(float *)(lVar2 + 0x19c) + *(float *)(this_00 + 0x24c);
  hkpEntity::activate(this_00);
  (**(code **)(*(long *)(this_00 + 0x150) + 0xa8))(this_00 + 0x150,&local_38);
  return;
}

