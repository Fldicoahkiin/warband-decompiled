// hkpVehicleLinearCastWheelCollide::collideWheels(float, hkpVehicleInstance const*, hkpVehicleWheelCollide::CollisionDetectionWheelOutput*)  Linux 0x133c3c0

/* hkpVehicleLinearCastWheelCollide::collideWheels(float, hkpVehicleInstance const*,
   hkpVehicleWheelCollide::CollisionDetectionWheelOutput*) */

void hkpVehicleLinearCastWheelCollide::collideWheels
               (float param_1,hkpVehicleInstance *param_2,CollisionDetectionWheelOutput *param_3)

{
  byte bVar1;
  char cVar2;
  long in_RDX;
  int iVar3;
  int iVar4;
  undefined1 auStack_68 [64];
  
  bVar1 = *(byte *)(*(long *)(param_3 + 0x38) + 0x20);
  if (bVar1 != 0) {
    iVar4 = 0;
    do {
      cVar2 = (**(code **)(*(long *)param_2 + 0x90))(param_1,param_2,param_3,iVar4,auStack_68);
      if (cVar2 == '\0') {
        (**(code **)(*(long *)param_2 + 0xa0))(param_2,param_3,iVar4,in_RDX);
      }
      else {
        (**(code **)(*(long *)param_2 + 0x98))(param_2,param_3,iVar4,auStack_68,in_RDX);
      }
      iVar3 = iVar4 + 1;
      param_1 = (float)(**(code **)(*(long *)param_2 + 0x68))(param_2,param_3,iVar4,in_RDX);
      in_RDX = in_RDX + 0x60;
      iVar4 = iVar3;
    } while ((byte)iVar3 < bVar1);
  }
  return;
}

