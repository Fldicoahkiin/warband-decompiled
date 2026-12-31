// hkpVehicleRayCastWheelCollide::init(hkpVehicleInstance const*)  Linux 0x133fe90

/* hkpVehicleRayCastWheelCollide::init(hkpVehicleInstance const*) */

void __thiscall
hkpVehicleRayCastWheelCollide::init(hkpVehicleRayCastWheelCollide *this,hkpVehicleInstance *param_1)

{
  hkpAabbPhantom *this_00;
  undefined8 *in_FS_OFFSET;
  hkAabb ahStack_38 [32];
  
  (**(code **)(*(long *)this + 0x78))(this,param_1,ahStack_38);
  this_00 = (hkpAabbPhantom *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x130);
  hkpAabbPhantom::hkpAabbPhantom(this_00,ahStack_38,*(uint *)(this + 0x10));
  *(hkpAabbPhantom **)(this + 0x18) = this_00;
  *(long *)(this + 0x38) = *(long *)(param_1 + 0x30) + 0x20;
  hkpPhantom::addPhantomOverlapListener
            ((hkpPhantom *)this_00,(hkpPhantomOverlapListener *)(this + 0x30));
  return;
}

