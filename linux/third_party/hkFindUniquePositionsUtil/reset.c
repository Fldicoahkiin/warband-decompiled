// hkFindUniquePositionsUtil::reset(int)  Linux 0x11cbcc0

/* hkFindUniquePositionsUtil::reset(int) */

void __thiscall hkFindUniquePositionsUtil::reset(hkFindUniquePositionsUtil *this,int param_1)

{
  int iVar1;
  
  *(undefined4 *)(this + 8) = 0;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < param_1) {
    iVar1 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar1 < param_1) {
      iVar1 = param_1;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar1,0x10);
  }
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clear
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10))
  ;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::reserve
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1);
  *(undefined4 *)(this + 0x28) = 0;
  if ((int)(*(uint *)(this + 0x2c) & 0x3fffffff) < param_1) {
    iVar1 = (*(uint *)(this + 0x2c) & 0x3fffffff) * 2;
    if (param_1 <= iVar1) {
      param_1 = iVar1;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x20,param_1,8);
  }
  return;
}

