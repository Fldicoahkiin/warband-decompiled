// hkpVehicleInstance::addToWorld(hkpWorld*)  macOS 0x100029a10

void FUN_100029a10(long param_1,undefined8 param_2)

{
  FUN_1007bdc80(param_2,*(undefined8 *)(param_1 + 0x30),1);
  (**(code **)(**(long **)(param_1 + 0x78) + 0x50))(*(long **)(param_1 + 0x78),param_2);
                    /* WARNING: Could not recover jumptable at 0x000100029a50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 0x90) + 0x38))(*(long **)(param_1 + 0x90),param_2);
  return;
}

