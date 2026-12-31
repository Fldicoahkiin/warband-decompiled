// hkpVehicleManager::removeFromWorld()  Linux 0x133e010

/* hkpVehicleManager::removeFromWorld() */

void __thiscall hkpVehicleManager::removeFromWorld(hkpVehicleManager *this)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = *(int *)(this + 0x18);
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      puVar1 = (undefined8 *)(*(long *)(this + 0x10) + lVar3);
      lVar3 = lVar3 + 8;
      (**(code **)(*(long *)*puVar1 + 0x60))();
    } while (lVar3 != (ulong)(iVar2 - 1) * 8 + 8);
  }
  return;
}

