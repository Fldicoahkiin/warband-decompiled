// hkpMultithreadedVehicleManager::updateBeforeCollisionDetection(hkArray<hkpVehicleInstance*, hkContainerHeapAllocator>&)  Windows 0x7539b0

void __fastcall FUN_007539b0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_0074f550();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

