// hkpVehicleLinearCastWheelCollide::setWheelShapes(hkpVehicleInstance const*, hkArray<hkpShape*, hkContainerHeapAllocator> const&)  Linux 0x133ce70

/* hkpVehicleLinearCastWheelCollide::setWheelShapes(hkpVehicleInstance const*, hkArray<hkpShape*,
   hkContainerHeapAllocator> const&) */

void __thiscall
hkpVehicleLinearCastWheelCollide::setWheelShapes
          (hkpVehicleLinearCastWheelCollide *this,hkpVehicleInstance *param_1,hkArray *param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  byte bVar6;
  bool bVar7;
  
  bVar6 = *(byte *)(*(long *)(param_1 + 0x38) + 0x20);
  uVar5 = (uint)bVar6;
  if ((*(uint *)(this + 0x24) & 0x3fffffff) < (uint)bVar6) {
    uVar1 = (*(uint *)(this + 0x24) & 0x3fffffff) * 2;
    uVar3 = uVar5;
    if (uVar5 <= uVar1) {
      uVar3 = uVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x18,uVar3,0x60);
    *(uint *)(this + 0x20) = uVar5;
  }
  else {
    *(uint *)(this + 0x20) = uVar5;
    if (bVar6 == 0) {
      return;
    }
  }
  bVar6 = 0;
  do {
    uVar4 = (ulong)bVar6;
    *(undefined8 *)(uVar4 * 0x60 + *(long *)(this + 0x18) + 8) =
         *(undefined8 *)(*(long *)param_2 + uVar4 * 8);
    lVar2 = *(long *)(*(long *)param_2 + uVar4 * 8);
    if (*(short *)(lVar2 + 10) != 0) {
      do {
        uVar1 = *(uint *)(lVar2 + 8);
        LOCK();
        bVar7 = uVar1 == *(uint *)(lVar2 + 8);
        if (bVar7) {
          *(uint *)(lVar2 + 8) = uVar1 + 1 & 0xffff | uVar1 & 0xffff0000;
        }
        UNLOCK();
      } while (!bVar7);
    }
    bVar6 = bVar6 + 1;
  } while (bVar6 < uVar5);
  return;
}

