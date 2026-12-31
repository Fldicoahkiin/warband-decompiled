// hkPlatformObjectWriter::Cache::get(hkClass const*, hkStructureLayout const&)  Linux 0x1367e50

/* hkPlatformObjectWriter::Cache::get(hkClass const*, hkStructureLayout const&) */

hkClass * __thiscall
hkPlatformObjectWriter::Cache::get(Cache *this,hkClass *param_1,hkStructureLayout *param_2)

{
  uint uVar1;
  int iVar2;
  hkClass *phVar3;
  hkClass *local_38 [3];
  
  iVar2 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::get
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     (this + 0x10),(ulong)param_1,(ulong *)local_38);
  if (iVar2 != 0) {
    phVar3 = (hkClass *)
             hkDeepCopier::deepCopy
                       (param_1,::hkClassClass,
                        (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                        (this + 0x10),0,0,0);
    uVar1 = *(uint *)(this + 0x38);
    if (uVar1 == (*(uint *)(this + 0x3c) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x30,8);
      uVar1 = *(uint *)(this + 0x38);
    }
    *(hkClass **)(*(long *)(this + 0x30) + (long)(int)uVar1 * 8) = phVar3;
    *(int *)(this + 0x38) = *(int *)(this + 0x38) + 1;
    hkStructureLayout::computeMemberOffsetsInplace(param_2,phVar3,(hkPointerMap *)(this + 0x20),1);
    local_38[0] = phVar3;
  }
  return local_38[0];
}

