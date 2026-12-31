// hkpVehicleDefaultSimulation::simulateVehicle(hkpVehicleInstance*, hkStepInfo const&, hkpVehicleSimulation::SimulationInput const&, hkpVehicleJobResults*)  Linux 0x1338510

/* hkpVehicleDefaultSimulation::simulateVehicle(hkpVehicleInstance*, hkStepInfo const&,
   hkpVehicleSimulation::SimulationInput const&, hkpVehicleJobResults*) */

void __thiscall
hkpVehicleDefaultSimulation::simulateVehicle
          (hkpVehicleDefaultSimulation *this,hkpVehicleInstance *param_1,hkStepInfo *param_2,
          SimulationInput *param_3,hkpVehicleJobResults *param_4)

{
  float fVar1;
  AerodynamicsDragOutput *pAVar2;
  hkArray *phVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  hkpVehicleJobResults *this_00;
  float fVar11;
  float fVar12;
  float fVar13;
  long alStackY_3448 [1446];
  hkpRigidBody *local_6d8 [2];
  float local_6c8;
  float fStack_6c4;
  float fStack_6c0;
  hkVector4f local_6b8 [32];
  hkVector4f local_698 [32];
  hkpVelocityAccumulator local_678 [512];
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  long local_448 [2];
  undefined4 local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;
  undefined4 local_428;
  undefined4 local_424;
  undefined1 local_420;
  undefined8 local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 local_3e0;
  undefined4 local_3d8;
  undefined4 local_3d4;
  undefined4 local_3d0;
  undefined4 local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  undefined1 local_3c0;
  hkpVelocityAccumulator local_3a8 [16];
  float local_398;
  float fStack_394;
  float fStack_390;
  hkpVehicleJobResults local_2a8 [632];
  
  pAVar2 = *(AerodynamicsDragOutput **)param_3;
  phVar3 = *(hkArray **)(param_3 + 8);
  local_478 = 0;
  uStack_470 = 0;
  local_468 = 0;
  uStack_460 = 0;
  lVar4 = *(long *)(param_1 + 0x38);
  local_458 = 0;
  uStack_450 = 0;
  local_418 = 0;
  uStack_410 = 0;
  local_408 = 0;
  uStack_400 = 0;
  local_3f8 = 0;
  uStack_3f0 = 0;
  local_438 = 0;
  local_434 = 0;
  local_430 = 0;
  local_42c = 0;
  local_428 = 0;
  local_420 = 0;
  local_448[0] = 0;
  local_448[1] = 0;
  local_424 = 0;
  local_3d8 = 0;
  local_3d4 = 0;
  local_3d0 = 0;
  local_3cc = 0;
  local_3c8 = 0;
  local_3c0 = 0;
  fVar1 = *(float *)(param_2 + 8);
  local_3e8 = 0;
  local_3e0 = 0;
  local_3c4 = 0;
  local_6d8[0] = (hkpRigidBody *)0x0;
  local_6d8[1] = (hkpRigidBody *)0x0;
  prepareAxleParams((hkpVehicleInstance *)this,fVar1,(hkArray *)param_1,phVar3,
                    *(hkpRigidBody ***)(param_3 + 0x10),(hkpVehicleFrictionSolverParams *)local_6d8,
                    (hkStepInfo *)&local_478,(hkpVelocityAccumulator *)param_2,local_678);
  prepareChassisParams(this,param_1,param_2,(hkpVehicleFrictionSolverParams *)&local_478);
  this_00 = local_2a8;
  if (param_4 != (hkpVehicleJobResults *)0x0) {
    this_00 = param_4;
  }
  applyAerodynamicDrag(this,param_1,pAVar2,(hkpVehicleFrictionSolverParams *)&local_478,fVar1);
  applyVelocityDamping
            (this,fVar1,(hkpVehicleFrictionSolverParams *)&local_478,
             *(hkpVehicleVelocityDamper **)(param_1 + 0x88));
  applySuspensionForces
            (this,param_1,fVar1,phVar3,local_6d8,(hkpVehicleFrictionSolverParams *)&local_478,
             (hkVector4f *)(this_00 + 0x70));
  applyDampingToAxleAccumulators
            (this,param_2,local_6d8,(hkpVehicleFrictionSolverParams *)&local_478,local_6b8,local_698
            );
  applyDampingToChassisAccumulator
            (this,param_2,local_3a8,(hkpMotion *)(*(long *)(param_1 + 0x30) + 0x150));
  getExtraTorqueFactor(this,param_1,fVar1,local_3a8);
  applyFrictionSolver(this,param_1,param_2,(hkpVehicleFrictionSolverParams *)&local_478,
                      (hkpVehicleFrictionStatus *)(this + 0xc));
  calcChassisVelocities(this,param_1,local_3a8,this_00);
  calcGroundBodyVelocities
            (this,param_1,fVar1,(hkpVehicleFrictionSolverAxleParams *)&local_478,local_6d8,this_00,
             local_6b8,local_698);
  if (param_4 == (hkpVehicleJobResults *)0x0) {
    hkpVehicleJobResults::applyForcesFromStep(this_00,param_1);
  }
  hkVector4f::setRotatedDir
            ((hkVector4f *)&local_6c8,(hkMatrix3f *)(*(long *)(param_1 + 0x30) + 0x170),
             (hkVector4f *)(lVar4 + 0x40));
  lVar10 = 0;
  lVar9 = 0;
  lVar7 = 0;
  fVar13 = fStack_390 * fStack_6c0 + fStack_394 * fStack_6c4 + local_398 * local_6c8;
  if (*(char *)(*(long *)(param_1 + 0x38) + 0x20) != '\0') {
    do {
      lVar8 = (long)*(char *)(*(long *)(lVar4 + 0x90) + 0x24 + lVar10);
      lVar6 = *(long *)(param_1 + 0x98) + lVar9;
      fVar11 = *(float *)(this + lVar8 * 0x24 + 0xc);
      *(float *)(lVar6 + 0xd4) = fVar11;
      *(undefined4 *)(lVar6 + 0xd0) = *(undefined4 *)(this + lVar8 * 0x24 + 0x18);
      *(undefined4 *)(lVar6 + 0xd8) = *(undefined4 *)(this + lVar8 * 0x24 + 0x10);
      *(undefined4 *)(lVar6 + 0xcc) = *(undefined4 *)(this + lVar8 * 0x24 + 0x14);
      if (*(char *)(*(long *)(param_1 + 0xb0) + lVar7) == '\0') {
        if (local_6d8[lVar8] == (hkpRigidBody *)0x0) {
          fVar12 = fVar13;
        }
        else {
          lVar8 = local_448[lVar8 * 0xc];
          fVar12 = fVar13 - (*(float *)(lVar8 + 0x18) * fStack_6c0 +
                            *(float *)(lVar8 + 0x14) * fStack_6c4 +
                            *(float *)(lVar8 + 0x10) * local_6c8);
        }
        *(float *)(lVar6 + 0xc4) = fVar12 / *(float *)(*(long *)(lVar4 + 0x90) + lVar10);
        fVar11 = (fVar11 + fVar12) / *(float *)(*(long *)(lVar4 + 0x90) + lVar10);
        *(float *)(lVar6 + 0xc0) = fVar11;
        fVar11 = fVar11 * fVar1 + *(float *)(*(long *)(param_1 + 0x98) + 200 + lVar9);
        *(float *)(lVar6 + 200) = fVar11;
        if (fVar11 <= 3141.5928) goto LAB_013389c3;
LAB_013388f2:
        *(float *)(lVar6 + 200) = fVar11 - 3141.5928;
      }
      else {
        fVar11 = *(float *)(*(long *)(param_1 + 0x98) + 200 + lVar9);
        *(undefined4 *)(lVar6 + 0xc0) = 0;
        *(undefined4 *)(lVar6 + 0xc4) = 0;
        *(float *)(lVar6 + 200) = fVar11;
        if (3141.5928 < fVar11) goto LAB_013388f2;
LAB_013389c3:
        if (fVar11 < -3141.5928) {
          *(float *)(lVar6 + 200) = fVar11 + 3141.5928;
        }
      }
      iVar5 = (int)lVar7;
      lVar9 = lVar9 + 0xe0;
      lVar7 = lVar7 + 1;
      lVar10 = lVar10 + 0x28;
    } while (iVar5 + 1 < (int)(uint)*(byte *)(*(long *)(param_1 + 0x38) + 0x20));
  }
  return;
}

