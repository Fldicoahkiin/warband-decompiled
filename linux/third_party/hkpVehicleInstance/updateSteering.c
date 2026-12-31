// hkpVehicleInstance::updateSteering(float, hkpVehicleDriverInput::FilteredDriverInputOutput const&)  Linux 0x133b070

/* hkpVehicleInstance::updateSteering(float, hkpVehicleDriverInput::FilteredDriverInputOutput
   const&) */

void __thiscall
hkpVehicleInstance::updateSteering
          (hkpVehicleInstance *this,float param_1,FilteredDriverInputOutput *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined1 *local_b0;
  int local_a8;
  int local_a4;
  undefined1 local_a0 [136];
  
  iVar3 = *(int *)(this + 0xe0);
  local_b0 = local_a0;
  local_a8 = 0;
  local_b8 = *(undefined4 *)(this + 0xd0);
  local_a4 = -0x7fffffe0;
  local_b4 = *(undefined4 *)(this + 0xd4);
  iVar4 = iVar3;
  if (0x20 < iVar3) {
    iVar4 = 0x40;
    if (0x3f < iVar3) {
      iVar4 = iVar3;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,&local_b0,iVar4,4)
    ;
    iVar4 = *(int *)(this + 0xe0);
  }
  lVar1 = 0;
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      iVar2 = iVar2 + 1;
      *(undefined4 *)(local_b0 + lVar1) = *(undefined4 *)(*(long *)(this + 0xd8) + lVar1);
      lVar1 = lVar1 + 4;
    } while (iVar2 < *(int *)(this + 0xe0));
  }
  local_a8 = iVar3;
  (**(code **)(**(long **)(this + 0x48) + 0x28))
            (param_1,*(long **)(this + 0x48),this,param_2,&local_b8);
  lVar1 = 0;
  iVar3 = 0;
  *(undefined4 *)(this + 0xd0) = local_b8;
  *(undefined4 *)(this + 0xd4) = local_b4;
  if (0 < *(int *)(this + 0xe0)) {
    do {
      iVar3 = iVar3 + 1;
      *(undefined4 *)(*(long *)(this + 0xd8) + lVar1) = *(undefined4 *)(local_b0 + lVar1);
      lVar1 = lVar1 + 4;
    } while (iVar3 < *(int *)(this + 0xe0));
  }
  local_a8 = 0;
  if (-1 < local_a4) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_b0,local_a4 << 2);
  }
  return;
}

