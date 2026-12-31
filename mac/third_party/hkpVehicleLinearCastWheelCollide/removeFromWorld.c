// hkpVehicleLinearCastWheelCollide::removeFromWorld()  macOS 0x100026b00

void FUN_100026b00(long param_1)

{
  long lVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (0 < iVar2) {
    lVar1 = 0;
    do {
      FUN_1007bf5e0(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x18) + lVar1) + 0x10));
      lVar1 = lVar1 + 0x60;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

