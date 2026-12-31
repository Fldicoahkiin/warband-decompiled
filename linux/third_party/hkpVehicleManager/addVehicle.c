// hkpVehicleManager::addVehicle(hkpVehicleInstance*)  Linux 0x133d650

/* hkpVehicleManager::addVehicle(hkpVehicleInstance*) */

void __thiscall hkpVehicleManager::addVehicle(hkpVehicleManager *this,hkpVehicleInstance *param_1)

{
  uint uVar1;
  bool bVar2;
  
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar1 = *(uint *)(param_1 + 8);
      LOCK();
      bVar2 = uVar1 == *(uint *)(param_1 + 8);
      if (bVar2) {
        *(uint *)(param_1 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar2);
  }
  uVar1 = *(uint *)(this + 0x18);
  if (uVar1 == (*(uint *)(this + 0x1c) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,8)
    ;
    uVar1 = *(uint *)(this + 0x18);
  }
  *(hkpVehicleInstance **)(*(long *)(this + 0x10) + (long)(int)uVar1 * 8) = param_1;
  *(int *)(this + 0x18) = *(int *)(this + 0x18) + 1;
  return;
}

