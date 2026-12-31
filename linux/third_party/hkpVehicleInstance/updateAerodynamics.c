// hkpVehicleInstance::updateAerodynamics(float, hkpVehicleAerodynamics::AerodynamicsDragOutput&)  Linux 0x133b430

/* hkpVehicleInstance::updateAerodynamics(float, hkpVehicleAerodynamics::AerodynamicsDragOutput&) */

void hkpVehicleInstance::updateAerodynamics(float param_1,AerodynamicsDragOutput *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0133b444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_2 + 0x70) + 0x28))(*(long **)(param_2 + 0x70),param_2);
  return;
}

