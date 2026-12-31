// hkpVehiclePerWheelSimulation::applyAerodynamicForces(hkStepInfo const&, hkpVehicleSimulation::SimulationInput const&)  macOS 0x10002f5b0

void FUN_10002f5b0(long param_1,long param_2,long *param_3)

{
  long lVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  lVar1 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  fVar6 = *(float *)(param_2 + 8);
  fVar5 = *(float *)(lVar1 + 0x22c) * fVar6;
  pfVar2 = (float *)*param_3;
  local_38 = (float)*(undefined8 *)(lVar1 + 0x230);
  fStack_34 = (float)((ulong)*(undefined8 *)(lVar1 + 0x230) >> 0x20);
  _local_38 = CONCAT44(pfVar2[1] * fVar5 + fStack_34,*pfVar2 * fVar5 + local_38);
  fStack_30 = (float)*(undefined8 *)(lVar1 + 0x238);
  fStack_2c = (float)((ulong)*(undefined8 *)(lVar1 + 0x238) >> 0x20);
  _fStack_30 = CONCAT44(fVar5 * pfVar2[3] + fStack_2c,pfVar2[2] * fVar5 + fStack_30);
  FUN_1007c2f90(lVar1);
  (**(code **)(*(long *)(lVar1 + 0x150) + 0xa0))(lVar1 + 0x150,&local_38);
  lVar3 = *(long *)(*(long *)(param_1 + 0x18) + 0x30);
  lVar4 = *param_3;
  fVar7 = *(float *)(lVar4 + 0x10) * fVar6;
  fVar9 = *(float *)(lVar4 + 0x14) * fVar6;
  fVar6 = fVar6 * *(float *)(lVar4 + 0x18);
  fVar8 = (*(float *)(lVar3 + 0x178) * fVar6 +
          *(float *)(lVar3 + 0x174) * fVar9 + *(float *)(lVar3 + 0x170) * fVar7) *
          *(float *)(lVar1 + 0x220);
  fVar5 = (*(float *)(lVar3 + 0x188) * fVar6 +
          *(float *)(lVar3 + 0x184) * fVar9 + *(float *)(lVar3 + 0x180) * fVar7) *
          *(float *)(lVar1 + 0x224);
  fVar6 = (fVar6 * *(float *)(lVar3 + 0x198) +
          fVar9 * *(float *)(lVar3 + 0x194) + fVar7 * *(float *)(lVar3 + 400)) *
          *(float *)(lVar1 + 0x228);
  local_48 = *(float *)(lVar3 + 400) * fVar6 +
             *(float *)(lVar3 + 0x180) * fVar5 + *(float *)(lVar3 + 0x170) * fVar8 +
             *(float *)(lVar1 + 0x240);
  local_44 = *(float *)(lVar3 + 0x194) * fVar6 +
             *(float *)(lVar3 + 0x184) * fVar5 + *(float *)(lVar3 + 0x174) * fVar8 +
             *(float *)(lVar1 + 0x244);
  local_40 = *(float *)(lVar3 + 0x198) * fVar6 +
             *(float *)(lVar3 + 0x188) * fVar5 + *(float *)(lVar3 + 0x178) * fVar8 +
             *(float *)(lVar1 + 0x248);
  local_3c = fVar6 * *(float *)(lVar3 + 0x19c) +
             fVar5 * *(float *)(lVar3 + 0x18c) + fVar8 * *(float *)(lVar3 + 0x17c) +
             *(float *)(lVar1 + 0x24c);
  FUN_1007c2f90(lVar1);
  (**(code **)(*(long *)(lVar1 + 0x150) + 0xa8))(lVar1 + 0x150,&local_48);
  return;
}

