// hkpVehicleLinearCastWheelCollide::updateBeforeCollisionDetection(hkpVehicleInstance const*)  Linux 0x133d230

/* hkpVehicleLinearCastWheelCollide::updateBeforeCollisionDetection(hkpVehicleInstance const*) */

void __thiscall
hkpVehicleLinearCastWheelCollide::updateBeforeCollisionDetection
          (hkpVehicleLinearCastWheelCollide *this,hkpVehicleInstance *param_1)

{
  int iVar1;
  ulong uVar2;
  byte bVar3;
  uint uVar4;
  hkAabb ahStack_48 [32];
  
  iVar1 = *(int *)(this + 0x20);
  if (0 < iVar1) {
    uVar4 = 0;
    bVar3 = 0;
    do {
      updateWheelState(this,param_1,(uchar)uVar4);
      calcAabbOfWheel(this,param_1,(uchar)uVar4,ahStack_48);
      uVar2 = (ulong)bVar3;
      bVar3 = bVar3 + 1;
      uVar4 = (uint)bVar3;
      hkpAabbPhantom::setAabb
                (*(hkpAabbPhantom **)(uVar2 * 0x60 + *(long *)(this + 0x18)),ahStack_48);
    } while ((int)uVar4 < iVar1);
  }
  return;
}

