// hkpVehicleRayCastWheelCollide::updateBeforeCollisionDetection(hkpVehicleInstance const*)  Linux 0x133fd80

/* hkpVehicleRayCastWheelCollide::updateBeforeCollisionDetection(hkpVehicleInstance const*) */

void __thiscall
hkpVehicleRayCastWheelCollide::updateBeforeCollisionDetection
          (hkpVehicleRayCastWheelCollide *this,hkpVehicleInstance *param_1)

{
  hkAabb ahStack_28 [32];
  
  (**(code **)(*(long *)this + 0x78))(this,param_1,ahStack_28);
  hkpAabbPhantom::setAabb(*(hkpAabbPhantom **)(this + 0x18),ahStack_28);
  return;
}

