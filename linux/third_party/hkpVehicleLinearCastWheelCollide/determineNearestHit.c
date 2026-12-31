// hkpVehicleLinearCastWheelCollide::determineNearestHit(unsigned char, hkpPairLinearCastCommand const*) const  Linux 0x133c6c0

/* hkpVehicleLinearCastWheelCollide::determineNearestHit(unsigned char, hkpPairLinearCastCommand
   const*) const */

long __thiscall
hkpVehicleLinearCastWheelCollide::determineNearestHit
          (hkpVehicleLinearCastWheelCollide *this,uchar param_1,hkpPairLinearCastCommand *param_2)

{
  hkpPairLinearCastCommand *phVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  
  iVar3 = (**(code **)(*(long *)this + 0x78))(this,param_1);
  if (iVar3 < 1) {
    return 0;
  }
  phVar1 = param_2 + (ulong)(iVar3 - 1) * 0x50 + 0x50;
  lVar4 = 0;
  do {
    if (*(int *)(param_2 + 0x3c) != 0) {
      lVar2 = *(long *)(param_2 + 0x30);
      if (lVar4 == 0) {
        lVar4 = lVar2;
      }
      else if (*(float *)(lVar2 + 0x1c) < *(float *)(lVar4 + 0x1c)) {
        lVar4 = lVar2;
      }
    }
    param_2 = param_2 + 0x50;
  } while (param_2 != phVar1);
  return lVar4;
}

