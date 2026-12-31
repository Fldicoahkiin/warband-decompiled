// hkStructureLayout::computeMemberOffsetsInplace(hkClass&, hkPointerMap<hkClass const*, int, hkContainerHeapAllocator>&, unsigned int) const  Windows 0x65e280

void __thiscall FUN_0065e280(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_00655620(param_2);
  if (*(int *)(param_3 + 8) < iVar1) {
    FUN_0065e030(param_2,param_1,param_3);
  }
  return;
}

