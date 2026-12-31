// hkpVehicleLinearCastWheelCollide::addToWorld(hkpWorld*)  macOS 0x100026ab0

void FUN_100026ab0(long param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (0 < iVar2) {
    lVar1 = 0;
    do {
      FUN_1007bef00(param_2,*(undefined8 *)(*(long *)(param_1 + 0x18) + lVar1));
      lVar1 = lVar1 + 0x60;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

