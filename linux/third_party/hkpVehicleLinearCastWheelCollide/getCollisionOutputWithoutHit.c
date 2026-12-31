// hkpVehicleLinearCastWheelCollide::getCollisionOutputWithoutHit(hkpVehicleInstance const*, unsigned char, hkpVehicleWheelCollide::CollisionDetectionWheelOutput&) const  Linux 0x133c640

/* hkpVehicleLinearCastWheelCollide::getCollisionOutputWithoutHit(hkpVehicleInstance const*,
   unsigned char, hkpVehicleWheelCollide::CollisionDetectionWheelOutput&) const */

void __thiscall
hkpVehicleLinearCastWheelCollide::getCollisionOutputWithoutHit
          (hkpVehicleLinearCastWheelCollide *this,hkpVehicleInstance *param_1,uchar param_2,
          CollisionDetectionWheelOutput *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  long lVar6;
  
  uVar1 = *(undefined4 *)
           ((ulong)param_2 * 0x30 + *(long *)(*(long *)(param_1 + 0x68) + 0x10) + 0x20);
  lVar6 = (ulong)param_2 * 0xe0 + *(long *)(param_1 + 0x98);
  *(undefined8 *)(param_3 + 0x28) = 0;
  *(undefined4 *)(param_3 + 0x50) = uVar1;
  *(undefined4 *)(param_3 + 0x54) = 0;
  uVar5 = *(undefined8 *)(lVar6 + 0x68);
  *(undefined8 *)param_3 = *(undefined8 *)(lVar6 + 0x60);
  *(undefined8 *)(param_3 + 8) = uVar5;
  uVar2 = *(uint *)(lVar6 + 0x84);
  uVar3 = *(uint *)(lVar6 + 0x88);
  uVar4 = *(uint *)(lVar6 + 0x8c);
  *(uint *)(param_3 + 0x10) = *(uint *)(lVar6 + 0x80) ^ 0x80000000;
  *(uint *)(param_3 + 0x14) = uVar2 ^ 0x80000000;
  *(uint *)(param_3 + 0x18) = uVar3 ^ 0x80000000;
  *(uint *)(param_3 + 0x1c) = uVar4 ^ 0x80000000;
  *(undefined4 *)(param_3 + 0x20) = 0;
  *(undefined4 *)(param_3 + 0x1c) = uVar1;
  *(undefined4 *)(param_3 + 0x58) = 0x3f800000;
  return;
}

