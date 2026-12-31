// hkpVehicleLinearCastWheelCollide::setCollisionFilterInfo(unsigned int)  Linux 0x133c4e0

/* hkpVehicleLinearCastWheelCollide::setCollisionFilterInfo(unsigned int) */

void __thiscall
hkpVehicleLinearCastWheelCollide::setCollisionFilterInfo
          (hkpVehicleLinearCastWheelCollide *this,uint param_1)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)(this + 0x20);
  *(uint *)(this + 0x10) = param_1;
  if (0 < iVar1) {
    lVar2 = 0;
    do {
      if (*(long *)(*(long *)(this + 0x18) + lVar2) != 0) {
        *(uint *)(*(long *)(*(long *)(this + 0x18) + lVar2) + 0x4c) = param_1;
      }
      lVar2 = lVar2 + 0x60;
    } while (lVar2 != ((ulong)(iVar1 - 1) * 3 + 3) * 0x20);
  }
  return;
}

