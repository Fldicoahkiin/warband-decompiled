// hkpVehicleLinearCastWheelCollide::getPhantoms(hkArray<hkpPhantom*, hkContainerHeapAllocator>&)  Linux 0x133c5b0

/* hkpVehicleLinearCastWheelCollide::getPhantoms(hkArray<hkpPhantom*, hkContainerHeapAllocator>&) */

void __thiscall
hkpVehicleLinearCastWheelCollide::getPhantoms
          (hkpVehicleLinearCastWheelCollide *this,hkArray *param_1)

{
  int iVar1;
  undefined8 uVar2;
  uint uVar3;
  long lVar4;
  
  iVar1 = *(int *)(this + 0x20);
  if (0 < iVar1) {
    uVar3 = *(uint *)(param_1 + 8);
    lVar4 = 0;
    do {
      uVar2 = *(undefined8 *)(*(long *)(this + 0x18) + lVar4);
      if ((*(uint *)(param_1 + 0xc) & 0x3fffffff) == uVar3) {
        hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1,8)
        ;
        uVar3 = *(uint *)(param_1 + 8);
      }
      lVar4 = lVar4 + 0x60;
      *(undefined8 *)(*(long *)param_1 + (long)(int)uVar3 * 8) = uVar2;
      uVar3 = *(int *)(param_1 + 8) + 1;
      *(uint *)(param_1 + 8) = uVar3;
    } while (lVar4 != ((ulong)(iVar1 - 1) * 3 + 3) * 0x20);
  }
  return;
}

