// hkpVehiclePerWheelSimulation::simulateVehicle(hkpVehicleInstance*, hkStepInfo const&, hkpVehicleSimulation::SimulationInput const&, hkpVehicleJobResults*)  Linux 0x133ecd0

/* hkpVehiclePerWheelSimulation::simulateVehicle(hkpVehicleInstance*, hkStepInfo const&,
   hkpVehicleSimulation::SimulationInput const&, hkpVehicleJobResults*) */

void hkpVehiclePerWheelSimulation::simulateVehicle
               (hkpVehicleInstance *param_1,hkStepInfo *param_2,SimulationInput *param_3,
               hkpVehicleJobResults *param_4)

{
  applySuspensionForces
            ((hkpVehiclePerWheelSimulation *)param_1,(hkStepInfo *)param_3,
             (SimulationInput *)param_4);
  applyAerodynamicForces
            ((hkpVehiclePerWheelSimulation *)param_1,(hkStepInfo *)param_3,
             (SimulationInput *)param_4);
  setupFriction((hkpVehiclePerWheelSimulation *)param_1,(hkStepInfo *)param_3,
                (SimulationInput *)param_4);
  return;
}

