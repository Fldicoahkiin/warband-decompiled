// hkpVehicleInstance::removeFromWorld()  Linux 0x13395e0

/* hkpVehicleInstance::removeFromWorld() */

void __thiscall hkpVehicleInstance::removeFromWorld(hkpVehicleInstance *this)

{
  (**(code **)(**(long **)(this + 0x90) + 0x40))();
  (**(code **)(**(long **)(this + 0x78) + 0x58))();
  hkpWorld::removeEntity
            (*(hkpWorld **)(*(hkpEntity **)(this + 0x30) + 0x10),*(hkpEntity **)(this + 0x30));
  return;
}

