// hkpVehicleLinearCastWheelCollide::clone(hkpRigidBody const&, hkArray<hkpPhantom*, hkContainerHeapAllocator> const&) const  Linux 0x133ccd0

/* hkpVehicleLinearCastWheelCollide::clone(hkpRigidBody const&, hkArray<hkpPhantom*,
   hkContainerHeapAllocator> const&) const */

hkpVehicleLinearCastWheelCollide * __thiscall
hkpVehicleLinearCastWheelCollide::clone
          (hkpVehicleLinearCastWheelCollide *this,hkpRigidBody *param_1,hkArray *param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  hkpPhantom *this_00;
  int iVar4;
  hkpVehicleLinearCastWheelCollide *this_01;
  long lVar5;
  int iVar6;
  undefined8 *puVar7;
  byte bVar8;
  undefined8 *in_FS_OFFSET;
  bool bVar9;
  
  this_01 = (hkpVehicleLinearCastWheelCollide *)
            (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x10))
                      (*(long **)(*(long *)*in_FS_OFFSET + 0x58),0x58);
  hkpVehicleLinearCastWheelCollide(this_01);
  iVar1 = *(int *)(this + 0x20);
  if ((int)(*(uint *)(this_01 + 0x24) & 0x3fffffff) < iVar1) {
    iVar4 = (*(uint *)(this_01 + 0x24) & 0x3fffffff) * 2;
    iVar6 = iVar1;
    if (iVar1 <= iVar4) {
      iVar6 = iVar4;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this_01 + 0x18,iVar6,0x60);
    *(int *)(this_01 + 0x20) = iVar1;
  }
  else {
    *(int *)(this_01 + 0x20) = iVar1;
    if (iVar1 < 1) goto LAB_0133ce26;
  }
  bVar8 = 0;
  do {
    lVar5 = (ulong)bVar8 * 0x60;
    lVar3 = *(long *)(*(long *)(this + 0x18) + 8 + lVar5);
    puVar7 = (undefined8 *)(*(long *)(this_01 + 0x18) + lVar5);
    puVar7[1] = lVar3;
    if (*(short *)(lVar3 + 10) != 0) {
      do {
        uVar2 = *(uint *)(lVar3 + 8);
        LOCK();
        bVar9 = uVar2 == *(uint *)(lVar3 + 8);
        if (bVar9) {
          *(uint *)(lVar3 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar9);
    }
    this_00 = *(hkpPhantom **)(*(long *)param_2 + (ulong)bVar8 * 8);
    *puVar7 = this_00;
    if (*(short *)(this_00 + 10) != 0) {
      do {
        uVar2 = *(uint *)(this_00 + 8);
        LOCK();
        bVar9 = uVar2 == *(uint *)(this_00 + 8);
        if (bVar9) {
          *(uint *)(this_00 + 8) = uVar2 + 1 & 0xffff | uVar2 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar9);
    }
    bVar8 = bVar8 + 1;
    hkpPhantom::removePhantomOverlapListener(this_00,(hkpPhantomOverlapListener *)(this + 0x38));
    hkpPhantom::addPhantomOverlapListener(this_00,(hkpPhantomOverlapListener *)(this_01 + 0x38));
    *(hkpRigidBody **)(this_01 + 0x40) = param_1 + 0x20;
  } while ((int)(uint)bVar8 < iVar1);
LAB_0133ce26:
  *(undefined4 *)(this_01 + 0x10) = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this_01 + 0x48) = *(undefined4 *)(this + 0x48);
  *(undefined4 *)(this_01 + 0x4c) = *(undefined4 *)(this + 0x4c);
  this_01[0x50] = this[0x50];
  return this_01;
}

