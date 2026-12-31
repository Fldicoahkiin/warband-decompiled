// hkStructureLayout::computeMemberOffsetsInplace(hkClass&, hkPointerMap<hkClass const*, int, hkContainerHeapAllocator>&, unsigned int) const  Linux 0x1369370

/* hkStructureLayout::computeMemberOffsetsInplace(hkClass&, hkPointerMap<hkClass const*, int,
   hkContainerHeapAllocator>&, unsigned int) const */

void __thiscall
hkStructureLayout::computeMemberOffsetsInplace
          (hkStructureLayout *this,hkClass *param_1,hkPointerMap *param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     param_2,(ulong)param_1);
  if (*(int *)(param_2 + 0xc) < iVar1) {
    FUN_01369060(param_1,this,param_2,param_3);
    return;
  }
  return;
}

