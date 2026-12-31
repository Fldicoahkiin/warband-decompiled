// hkpVehicleRayCastWheelCollide::collideWheels(float, hkpVehicleInstance const*, hkpVehicleWheelCollide::CollisionDetectionWheelOutput*)  Linux 0x133f7f0

/* hkpVehicleRayCastWheelCollide::collideWheels(float, hkpVehicleInstance const*,
   hkpVehicleWheelCollide::CollisionDetectionWheelOutput*) */

void __thiscall
hkpVehicleRayCastWheelCollide::collideWheels
          (hkpVehicleRayCastWheelCollide *this,float param_1,hkpVehicleInstance *param_2,
          CollisionDetectionWheelOutput *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined1 auStack_88 [16];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_68;
  undefined4 local_48;
  long local_40;
  
  bVar1 = *(byte *)(*(long *)(param_2 + 0x38) + 0x20);
  if (bVar1 != 0) {
    lVar4 = 0;
    iVar3 = 0;
    do {
      local_78 = 0x3f800000;
      local_74 = 0xffffffff;
      local_48 = 0;
      local_68 = 0xffffffff;
      local_40 = 0;
      (**(code **)(*(long *)this + 0x80))(param_1,this,*(long *)(param_2 + 0x98) + lVar4,auStack_88)
      ;
      if (local_40 == 0) {
        (**(code **)(*(long *)this + 0x90))(this,param_2,iVar3,param_3);
      }
      else {
        (**(code **)(*(long *)this + 0x88))(this,param_2,iVar3,auStack_88,param_3);
      }
      iVar2 = iVar3 + 1;
      lVar4 = lVar4 + 0xe0;
      param_1 = (float)(**(code **)(*(long *)this + 0x68))(this,param_2,iVar3,param_3);
      param_3 = param_3 + 0x60;
      iVar3 = iVar2;
    } while ((byte)iVar2 < bVar1);
  }
  return;
}

