// hkpVehicleManager::removeVehicle(hkpVehicleInstance*)  Linux 0x133d7e0

/* hkpVehicleManager::removeVehicle(hkpVehicleInstance*) */

ulong __thiscall
hkpVehicleManager::removeVehicle(hkpVehicleManager *this,hkpVehicleInstance *param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  int iVar4;
  long *plVar5;
  bool bVar6;
  
  uVar1 = *(uint *)(this + 0x18);
  uVar3 = 0xffffffff;
  if (0 < (int)uVar1) {
    plVar5 = *(long **)(this + 0x10);
    if ((hkpVehicleInstance *)*plVar5 == param_1) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      do {
        plVar5 = plVar5 + 1;
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulong)uVar2;
        if (uVar2 == uVar1) {
          uVar3 = 0xffffffff;
          break;
        }
      } while ((hkpVehicleInstance *)*plVar5 != param_1);
    }
  }
  iVar4 = uVar1 - 1;
  *(int *)(this + 0x18) = iVar4;
  if ((int)uVar3 != iVar4) {
    uVar3 = (ulong)(int)uVar3;
    *(undefined8 *)(*(long *)(this + 0x10) + uVar3 * 8) =
         *(undefined8 *)(*(long *)(this + 0x10) + (long)iVar4 * 8);
  }
  if (*(short *)(param_1 + 10) != 0) {
    do {
      uVar2 = *(uint *)(param_1 + 8);
      LOCK();
      uVar1 = *(uint *)(param_1 + 8);
      bVar6 = uVar2 == uVar1;
      if (bVar6) {
        *(uint *)(param_1 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
        uVar1 = uVar2;
      }
      uVar3 = (ulong)uVar1;
      UNLOCK();
    } while (!bVar6);
    if ((short)(uVar2 - 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0133d86a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(*(long *)param_1 + 0x20))(param_1);
      return uVar3;
    }
  }
  return uVar3;
}

