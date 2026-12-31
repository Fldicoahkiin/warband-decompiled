// hkpVehicleRayCastWheelCollide::~hkpVehicleRayCastWheelCollide()  Linux 0x1340030

/* hkpVehicleRayCastWheelCollide::~hkpVehicleRayCastWheelCollide() */

void __thiscall
hkpVehicleRayCastWheelCollide::~hkpVehicleRayCastWheelCollide(hkpVehicleRayCastWheelCollide *this)

{
  uint uVar1;
  hkpPhantom *this_00;
  bool bVar2;
  
  *(undefined ***)this = &PTR__hkpVehicleRayCastWheelCollide_019d3e50;
  this_00 = *(hkpPhantom **)(this + 0x18);
  if (this_00 != (hkpPhantom *)0x0) {
    if (*(long *)(this + 0x38) != 0) {
      hkpPhantom::removePhantomOverlapListener(this_00,(hkpPhantomOverlapListener *)(this + 0x30));
      this_00 = *(hkpPhantom **)(this + 0x18);
    }
    if (*(short *)(this_00 + 10) != 0) {
      do {
        uVar1 = *(uint *)(this_00 + 8);
        LOCK();
        bVar2 = uVar1 == *(uint *)(this_00 + 8);
        if (bVar2) {
          *(uint *)(this_00 + 8) = uVar1 - 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar2);
      if ((short)(uVar1 - 1) == 0) {
        (**(code **)(*(long *)this_00 + 0x20))();
      }
    }
  }
  hkpRejectChassisListener::~hkpRejectChassisListener((hkpRejectChassisListener *)(this + 0x20));
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

