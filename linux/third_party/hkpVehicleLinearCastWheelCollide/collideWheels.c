// hkpVehicleLinearCastWheelCollide::collideWheels(float, hkpVehicleInstance const*, hkpVehicleWheelCollide::CollisionDetectionWheelOutput*)  Linux 0x133c3c0

/* hkpVehicleLinearCastWheelCollide::collideWheels(float, hkpVehicleInstance const*,
   hkpVehicleWheelCollide::CollisionDetectionWheelOutput*) */

void __thiscall
hkpVehicleLinearCastWheelCollide::collideWheels
          (hkpVehicleLinearCastWheelCollide *this,float param_1,hkpVehicleInstance *param_2,
          CollisionDetectionWheelOutput *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_68 [64];
  
  bVar1 = *(byte *)(*(long *)(param_2 + 0x38) + 0x20);
  if (bVar1 != 0) {
    iVar4 = 0;
    do {
      cVar2 = (**(code **)(*(long *)this + 0x90))(param_1,this,param_2,iVar4,auStack_68);
      if (cVar2 == '\0') {
        (**(code **)(*(long *)this + 0xa0))(this,param_2,iVar4,param_3);
      }
      else {
        (**(code **)(*(long *)this + 0x98))(this,param_2,iVar4,auStack_68,param_3);
      }
      iVar3 = iVar4 + 1;
      param_1 = (float)(**(code **)(*(long *)this + 0x68))(this,param_2,iVar4,param_3);
      param_3 = param_3 + 0x60;
      iVar4 = iVar3;
    } while ((byte)iVar3 < bVar1);
  }
  return;
}

