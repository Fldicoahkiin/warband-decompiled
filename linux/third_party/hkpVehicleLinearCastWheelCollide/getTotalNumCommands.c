// hkpVehicleLinearCastWheelCollide::getTotalNumCommands() const  Linux 0x133c460

/* hkpVehicleLinearCastWheelCollide::getTotalNumCommands() const */

int __thiscall
hkpVehicleLinearCastWheelCollide::getTotalNumCommands(hkpVehicleLinearCastWheelCollide *this)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = *(int *)(this + 0x20);
  if (iVar1 < 1) {
    iVar5 = 0;
  }
  else {
    uVar4 = 0;
    uVar3 = 0;
    iVar5 = 0;
    do {
      uVar3 = uVar3 + 1;
      iVar2 = (**(code **)(*(long *)this + 0x78))(this,uVar4);
      uVar4 = uVar3 & 0xff;
      iVar5 = iVar5 + iVar2;
    } while ((int)uVar4 < iVar1);
  }
  return iVar5;
}

