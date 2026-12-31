// hkpVehicleDefaultSimulation::applyFrictionSolver(hkpVehicleInstance const&, hkStepInfo const&, hkpVehicleFrictionSolverParams&, hkpVehicleFrictionStatus&)  Linux 0x1338340

/* hkpVehicleDefaultSimulation::applyFrictionSolver(hkpVehicleInstance const&, hkStepInfo const&,
   hkpVehicleFrictionSolverParams&, hkpVehicleFrictionStatus&) */

void __thiscall
hkpVehicleDefaultSimulation::applyFrictionSolver
          (hkpVehicleDefaultSimulation *this,hkpVehicleInstance *param_1,hkStepInfo *param_2,
          hkpVehicleFrictionSolverParams *param_3,hkpVehicleFrictionStatus *param_4)

{
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = *(undefined4 *)(param_2 + 8);
  local_14 = *(undefined4 *)(param_2 + 0xc);
  hkVehicleFrictionApplyVehicleFriction(&local_18,*(undefined8 *)(this + 0x58),param_3,param_4);
  return;
}

