// hkpVehicleRayCastWheelCollide::getPhantoms(hkArray<hkpPhantom*, hkContainerHeapAllocator>&)  Linux 0x133fe30

/* hkpVehicleRayCastWheelCollide::getPhantoms(hkArray<hkpPhantom*, hkContainerHeapAllocator>&) */

void __thiscall
hkpVehicleRayCastWheelCollide::getPhantoms(hkpVehicleRayCastWheelCollide *this,hkArray *param_1)

{
  uint uVar1;
  undefined8 uVar2;
  
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = *(undefined8 *)(this + 0x18);
  if (uVar1 == (*(uint *)(param_1 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,8);
    uVar1 = *(uint *)(param_1 + 8);
  }
  *(undefined8 *)(*(long *)param_1 + (long)(int)uVar1 * 8) = uVar2;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}

