// hkpVehicleDefaultSimulation::prepareChassisParams(hkpVehicleInstance const&, hkStepInfo const&, hkpVehicleFrictionSolverParams&)  Linux 0x1337a70

/* hkpVehicleDefaultSimulation::prepareChassisParams(hkpVehicleInstance const&, hkStepInfo const&,
   hkpVehicleFrictionSolverParams&) */

void __thiscall
hkpVehicleDefaultSimulation::prepareChassisParams
          (hkpVehicleDefaultSimulation *this,hkpVehicleInstance *param_1,hkStepInfo *param_2,
          hkpVehicleFrictionSolverParams *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long local_30;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  local_30 = *(long *)(param_1 + 0x30) + 0x150;
  hkRigidMotionUtilBuildAccumulators(param_2,&local_30,1,0,param_3 + 0xd0);
  fVar1 = *(float *)(local_30 + 0x70);
  fVar2 = *(float *)(local_30 + 0x74);
  fVar3 = *(float *)(local_30 + 0x78);
  fVar4 = *(float *)(local_30 + 0x7c);
  fVar5 = *(float *)(local_30 + 0x60);
  fVar6 = *(float *)(local_30 + 100);
  fVar7 = *(float *)(local_30 + 0x68);
  fVar8 = *(float *)(local_30 + 0x6c);
  local_28 = fVar4 * *(float *)(local_30 + 0xb0);
  fStack_24 = fVar4 * *(float *)(local_30 + 0xb4);
  fStack_20 = fVar4 * *(float *)(local_30 + 0xb8);
  fStack_1c = fVar4 * *(float *)(local_30 + 0xbc);
  uVar9 = *(undefined8 *)(*(long *)(param_1 + 0x38) + 0xb0);
  uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x38) + 0xb8);
  *(undefined4 *)(param_3 + 0x158) = *(undefined4 *)(param_3 + 0xd8);
  *(undefined8 *)(param_3 + 0x100) = uVar9;
  *(undefined8 *)(param_3 + 0x108) = uVar10;
  *(undefined8 *)(param_3 + 0x180) = uVar9;
  *(undefined8 *)(param_3 + 0x188) = uVar10;
  *(undefined8 *)(param_3 + 0x160) = *(undefined8 *)(param_3 + 0xe0);
  *(undefined8 *)(param_3 + 0x168) = *(undefined8 *)(param_3 + 0xe8);
  param_3[0x150] = param_3[0xd0];
  *(undefined8 *)(param_3 + 400) = *(undefined8 *)(param_3 + 0x110);
  *(undefined8 *)(param_3 + 0x198) = *(undefined8 *)(param_3 + 0x118);
  *(undefined8 *)(param_3 + 0x170) = *(undefined8 *)(param_3 + 0xf0);
  *(undefined8 *)(param_3 + 0x178) = *(undefined8 *)(param_3 + 0xf8);
  *(undefined8 *)(param_3 + 0x1a0) = *(undefined8 *)(param_3 + 0x120);
  *(undefined8 *)(param_3 + 0x1a8) = *(undefined8 *)(param_3 + 0x128);
  param_3[0x151] = param_3[0xd1];
  *(undefined8 *)(param_3 + 0x1b0) = *(undefined8 *)(param_3 + 0x130);
  *(undefined8 *)(param_3 + 0x1b8) = *(undefined8 *)(param_3 + 0x138);
  *(undefined8 *)(param_3 + 0x1c0) = *(undefined8 *)(param_3 + 0x140);
  *(undefined8 *)(param_3 + 0x1c8) = *(undefined8 *)(param_3 + 0x148);
  *(undefined4 *)(param_3 + 0x154) = *(undefined4 *)(param_3 + 0xd4);
  hkVector4f::setRotatedDir
            ((hkVector4f *)(param_3 + 0x170),(hkMatrix3f *)(param_3 + 0x110),(hkVector4f *)&local_28
            );
  *(ulong *)(param_3 + 0x160) = CONCAT44((fVar2 - fVar6) * fVar4,(fVar1 - fVar5) * fVar4);
  *(ulong *)(param_3 + 0x168) = CONCAT44((fVar4 - fVar8) * fVar4,(fVar3 - fVar7) * fVar4);
  return;
}

