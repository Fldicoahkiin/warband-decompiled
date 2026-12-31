// hkpVehicleManager::addToWorld(hkpWorld*)  Linux 0x133dfc0

/* hkpVehicleManager::addToWorld(hkpWorld*) */

void __thiscall hkpVehicleManager::addToWorld(hkpVehicleManager *this,hkpWorld *param_1)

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
      (**(code **)(*(long *)*puVar1 + 0x58))((long *)*puVar1,param_1);
    } while (lVar3 != (ulong)(iVar2 - 1) * 8 + 8);
  }
  return;
}

