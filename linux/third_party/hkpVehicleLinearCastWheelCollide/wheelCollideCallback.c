// hkpVehicleLinearCastWheelCollide::wheelCollideCallback(hkpVehicleInstance const*, unsigned char, hkpVehicleWheelCollide::CollisionDetectionWheelOutput&)  Linux 0x133d4a0

/* hkpVehicleLinearCastWheelCollide::wheelCollideCallback(hkpVehicleInstance const*, unsigned char,
   hkpVehicleWheelCollide::CollisionDetectionWheelOutput&) */

void __thiscall
hkpVehicleLinearCastWheelCollide::wheelCollideCallback
          (hkpVehicleLinearCastWheelCollide *this,hkpVehicleInstance *param_1,uchar param_2,
          CollisionDetectionWheelOutput *param_3)

{
  centerWheelContactPoint(this,param_1,param_2,param_3);
  return;
}

