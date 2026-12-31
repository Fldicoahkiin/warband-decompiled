// hkpVehicleLinearCastWheelCollide::init(hkpVehicleInstance const*)  Linux 0x133d2a0

/* hkpVehicleLinearCastWheelCollide::init(hkpVehicleInstance const*) */

void __thiscall
hkpVehicleLinearCastWheelCollide::init
          (hkpVehicleLinearCastWheelCollide *this,hkpVehicleInstance *param_1)

{
  float *pfVar1;
  long lVar2;
  hkpAabbPhantom *this_00;
  ulong uVar3;
  undefined8 uVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *in_FS_OFFSET;
  hkAabb ahStack_58 [40];
  
  uVar7 = (uint)*(byte *)(*(long *)(param_1 + 0x38) + 0x20);
  if (*(int *)(this + 0x20) == 0) {
    uVar8 = (uint)*(byte *)(*(long *)(param_1 + 0x38) + 0x20);
    if ((*(uint *)(this + 0x24) & 0x3fffffff) < uVar8) {
      uVar8 = (*(uint *)(this + 0x24) & 0x3fffffff) * 2;
      uVar5 = uVar7;
      if (uVar7 <= uVar8) {
        uVar5 = uVar8;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,uVar5,0x60);
      *(uint *)(this + 0x20) = uVar7;
    }
    else {
      *(uint *)(this + 0x20) = uVar8;
      if (uVar8 == 0) {
        *(long *)(this + 0x40) = *(long *)(param_1 + 0x30) + 0x20;
        return;
      }
    }
    bVar6 = 0;
    do {
      uVar3 = (ulong)bVar6;
      bVar6 = bVar6 + 1;
      lVar2 = *(long *)(this + 0x18);
      pfVar1 = (float *)(*(long *)(*(long *)(param_1 + 0x38) + 0x90) + uVar3 * 0x28);
      uVar4 = createWheelShape(pfVar1[2],*pfVar1);
      *(undefined8 *)(uVar3 * 0x60 + lVar2 + 8) = uVar4;
    } while (bVar6 < uVar7);
    *(long *)(this + 0x40) = *(long *)(param_1 + 0x30) + 0x20;
  }
  else {
    *(long *)(this + 0x40) = *(long *)(param_1 + 0x30) + 0x20;
    if (uVar7 == 0) {
      return;
    }
  }
  uVar8 = 0;
  bVar6 = 0;
  do {
    updateWheelState(this,param_1,(uchar)uVar8);
    calcAabbOfWheel(this,param_1,(uchar)uVar8,ahStack_58);
    this_00 = (hkpAabbPhantom *)
              (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                        (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x130);
    hkpAabbPhantom::hkpAabbPhantom(this_00,ahStack_58,*(uint *)(this + 0x10));
    uVar3 = (ulong)bVar6;
    bVar6 = bVar6 + 1;
    *(hkpAabbPhantom **)(*(long *)(this + 0x18) + uVar3 * 0x60) = this_00;
    uVar8 = (uint)bVar6;
    hkpPhantom::addPhantomOverlapListener
              (*(hkpPhantom **)(*(long *)(this + 0x18) + uVar3 * 0x60),
               (hkpPhantomOverlapListener *)(this + 0x38));
  } while (uVar8 < uVar7);
  return;
}

