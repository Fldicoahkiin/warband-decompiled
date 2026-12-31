// hkpVehicleLinearCastWheelCollide::~hkpVehicleLinearCastWheelCollide()  Linux 0x133d4b0

/* hkpVehicleLinearCastWheelCollide::~hkpVehicleLinearCastWheelCollide() */

void __thiscall
hkpVehicleLinearCastWheelCollide::~hkpVehicleLinearCastWheelCollide
          (hkpVehicleLinearCastWheelCollide *this)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  hkpPhantom *this_00;
  long lVar5;
  bool bVar6;
  
  *(undefined ***)this = &PTR__hkpVehicleLinearCastWheelCollide_019d3b70;
  iVar1 = *(int *)(this + 0x20);
  if (0 < iVar1) {
    lVar5 = 0;
    do {
      lVar3 = *(long *)(this + 0x18);
      plVar4 = (long *)((undefined8 *)(lVar3 + lVar5))[1];
      if (*(short *)((long)plVar4 + 10) != 0) {
        do {
          uVar2 = *(uint *)(plVar4 + 1);
          LOCK();
          bVar6 = uVar2 == *(uint *)(plVar4 + 1);
          if (bVar6) {
            *(uint *)(plVar4 + 1) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
          }
          UNLOCK();
        } while (!bVar6);
        if ((short)(uVar2 - 1) == 0) {
          (**(code **)(*plVar4 + 0x20))();
        }
      }
      this_00 = *(hkpPhantom **)(lVar3 + lVar5);
      if (*(short *)(this + 10) == 0) {
LAB_0133d551:
        if (*(short *)(this_00 + 10) != 0) {
          do {
            uVar2 = *(uint *)(this_00 + 8);
            LOCK();
            bVar6 = uVar2 == *(uint *)(this_00 + 8);
            if (bVar6) {
              *(uint *)(this_00 + 8) = uVar2 - 1 & 0xffff | uVar2 & 0xffff0000;
            }
            UNLOCK();
          } while (!bVar6);
          if ((short)(uVar2 - 1) == 0) {
            (**(code **)(*(long *)this_00 + 0x20))(this_00);
          }
        }
      }
      else if (*(short *)(this_00 + 10) != 0) {
        hkpPhantom::removePhantomOverlapListener(this_00,(hkpPhantomOverlapListener *)(this + 0x38))
        ;
        goto LAB_0133d551;
      }
      lVar5 = lVar5 + 0x60;
    } while (lVar5 != ((ulong)(iVar1 - 1) * 3 + 3) * 0x20);
  }
  hkpRejectChassisListener::~hkpRejectChassisListener((hkpRejectChassisListener *)(this + 0x28));
  *(undefined4 *)(this + 0x20) = 0;
  if (-1 < *(int *)(this + 0x24)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(this + 0x18),
               *(int *)(this + 0x24) * 0x60);
  }
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x24) = 0x80000000;
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

