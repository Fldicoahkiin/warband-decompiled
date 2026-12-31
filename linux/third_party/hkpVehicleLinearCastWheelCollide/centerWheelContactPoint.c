// hkpVehicleLinearCastWheelCollide::centerWheelContactPoint(hkpVehicleInstance const*, unsigned char, hkpVehicleWheelCollide::CollisionDetectionWheelOutput&) const  Linux 0x133d440

/* hkpVehicleLinearCastWheelCollide::centerWheelContactPoint(hkpVehicleInstance const*, unsigned
   char, hkpVehicleWheelCollide::CollisionDetectionWheelOutput&) const */

void __thiscall
hkpVehicleLinearCastWheelCollide::centerWheelContactPoint
          (hkpVehicleLinearCastWheelCollide *this,hkpVehicleInstance *param_1,uchar param_2,
          CollisionDetectionWheelOutput *param_3)

{
  hkTransformf *phVar1;
  hkVector4f local_38 [8];
  undefined4 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  
  phVar1 = (hkTransformf *)((ulong)param_2 * 0x60 + *(long *)(this + 0x18) + 0x10);
  hkVector4f::setTransformedInversePos(local_38,phVar1,(hkVector4f *)param_3);
  uStack_30 = 0;
  hkVector4f::setTransformedPos((hkVector4f *)&local_28,phVar1,local_38);
  *(undefined8 *)param_3 = local_28;
  *(undefined8 *)(param_3 + 8) = uStack_20;
  return;
}

