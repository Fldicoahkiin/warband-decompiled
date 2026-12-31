// hkpVehicleInstance::addToWorld(hkpWorld*)  Linux 0x1339610

/* hkpVehicleInstance::addToWorld(hkpWorld*) */

void __thiscall hkpVehicleInstance::addToWorld(hkpVehicleInstance *this,hkpWorld *param_1)

{
  hkpWorld::addEntity(param_1,*(undefined8 *)(this + 0x30),1);
  (**(code **)(**(long **)(this + 0x78) + 0x50))(*(long **)(this + 0x78),param_1);
                    /* WARNING: Could not recover jumptable at 0x01339661. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(this + 0x90) + 0x38))(*(long **)(this + 0x90),param_1);
  return;
}

