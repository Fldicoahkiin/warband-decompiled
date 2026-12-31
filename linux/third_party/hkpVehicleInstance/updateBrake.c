// hkpVehicleInstance::updateBrake(float, hkpVehicleDriverInput::FilteredDriverInputOutput const&, hkpVehicleBrake::WheelBreakingOutput&)  Linux 0x133b2c0

/* hkpVehicleInstance::updateBrake(float, hkpVehicleDriverInput::FilteredDriverInputOutput const&,
   hkpVehicleBrake::WheelBreakingOutput&) */

long __thiscall
hkpVehicleInstance::updateBrake
          (hkpVehicleInstance *this,float param_1,FilteredDriverInputOutput *param_2,
          WheelBreakingOutput *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  
  iVar1 = *(int *)(this + 0xb8);
  if ((int)(*(uint *)(param_3 + 0x9c) & 0x3fffffff) < iVar1) {
    iVar2 = (*(uint *)(param_3 + 0x9c) & 0x3fffffff) * 2;
    iVar4 = iVar1;
    if (iVar1 <= iVar2) {
      iVar4 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3 + 0x90,iVar4,1);
  }
  *(int *)(param_3 + 0x98) = iVar1;
  iVar1 = *(int *)(this + 0xb8);
  if ((int)(*(uint *)(param_3 + 0xc) & 0x3fffffff) < iVar1) {
    iVar2 = (*(uint *)(param_3 + 0xc) & 0x3fffffff) * 2;
    iVar4 = iVar1;
    if (iVar1 <= iVar2) {
      iVar4 = iVar2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_3,iVar4,4);
  }
  *(int *)(param_3 + 8) = iVar1;
  lVar3 = 0;
  if (0 < *(int *)(this + 0xb8)) {
    do {
      *(undefined1 *)(*(long *)(param_3 + 0x90) + lVar3) =
           *(undefined1 *)(*(long *)(this + 0xb0) + lVar3);
      iVar1 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (iVar1 + 1 < *(int *)(this + 0xb8));
  }
  *(undefined4 *)(param_3 + 0xc0) = *(undefined4 *)(this + 0xc0);
  (**(code **)(**(long **)(this + 0x60) + 0x28))
            (param_1,*(long **)(this + 0x60),this,param_2,param_3);
  lVar3 = 0;
  if (0 < *(int *)(param_3 + 0x98)) {
    do {
      *(undefined1 *)(*(long *)(this + 0xb0) + lVar3) =
           *(undefined1 *)(*(long *)(param_3 + 0x90) + lVar3);
      iVar1 = (int)lVar3;
      lVar3 = lVar3 + 1;
    } while (iVar1 + 1 < *(int *)(param_3 + 0x98));
  }
  *(undefined4 *)(this + 0xc0) = *(undefined4 *)(param_3 + 0xc0);
  return lVar3;
}

