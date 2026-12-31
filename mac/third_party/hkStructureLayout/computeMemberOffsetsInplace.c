// hkStructureLayout::computeMemberOffsetsInplace(hkClass&, hkPointerMap<hkClass const*, int, hkContainerHeapAllocator>&, unsigned int) const  macOS 0x100855e10

void FUN_100855e10(undefined8 param_1,undefined8 param_2,ulonglong param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = hkMapBase<unsigned_long_long,unsigned_long_long,hkMapOperations<unsigned_long_long>>::
          findKey(param_3);
  if (*(int *)(param_3 + 0xc) < iVar1) {
    FUN_100855e60(param_2,param_1,param_3,param_4);
    return;
  }
  return;
}

