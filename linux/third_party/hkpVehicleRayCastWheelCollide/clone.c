// hkpVehicleRayCastWheelCollide::clone(hkpRigidBody const&, hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const  Linux 0x133ff70

/* hkpVehicleRayCastWheelCollide::clone(hkpRigidBody const&, hkArray<hkpPhantom*,
   hkContainerHeapAllocator> const&) const */

hkpVehicleRayCastWheelCollide * __thiscall
hkpVehicleRayCastWheelCollide::clone
          (hkpVehicleRayCastWheelCollide *this,hkpRigidBody *param_1,hkArray *param_2)

{
  uint uVar1;
  hkpVehicleRayCastWheelCollide *this_00;
  hkpPhantom *this_01;
  undefined8 *in_FS_OFFSET;
  bool bVar2;
  
  this_00 = (hkpVehicleRayCastWheelCollide *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x40);
  hkpVehicleRayCastWheelCollide(this_00);
  this_01 = (hkpPhantom *)**(long **)param_2;
  *(hkpPhantom **)(this_00 + 0x18) = this_01;
  if (*(short *)(this_01 + 10) != 0) {
    do {
      uVar1 = *(uint *)(this_01 + 8);
      LOCK();
      bVar2 = uVar1 == *(uint *)(this_01 + 8);
      if (bVar2) {
        *(uint *)(this_01 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
      }
      UNLOCK();
    } while (!bVar2);
    this_01 = *(hkpPhantom **)(this_00 + 0x18);
  }
  hkpPhantom::removePhantomOverlapListener(this_01,(hkpPhantomOverlapListener *)(this + 0x30));
  hkpPhantom::addPhantomOverlapListener
            (*(hkpPhantom **)(this_00 + 0x18),(hkpPhantomOverlapListener *)(this_00 + 0x30));
  *(hkpRigidBody **)(this_00 + 0x38) = param_1 + 0x20;
  *(undefined4 *)(this_00 + 0x10) = *(undefined4 *)(this + 0x10);
  return this_00;
}

