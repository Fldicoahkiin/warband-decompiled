// hkpVehicleLinearCastWheelCollide::removeFromWorld()  Linux 0x133c520

/* hkpVehicleLinearCastWheelCollide::removeFromWorld() */

void __thiscall
hkpVehicleLinearCastWheelCollide::removeFromWorld(hkpVehicleLinearCastWheelCollide *this)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  
  iVar2 = *(int *)(this + 0x20);
  if (0 < iVar2) {
    lVar3 = 0;
    do {
      puVar1 = (undefined8 *)(*(long *)(this + 0x18) + lVar3);
      lVar3 = lVar3 + 0x60;
      hkpWorld::removePhantom(*(hkpWorld **)((hkpPhantom *)*puVar1 + 0x10),(hkpPhantom *)*puVar1);
    } while (lVar3 != ((ulong)(iVar2 - 1) * 3 + 3) * 0x20);
  }
  return;
}

