// hkSerializeMultiMap<hkDataClassDict*, hkDataObjectDict*, hkPointerMap<hkDataClassDict*, int, hkContainerHeapAllocator>>::insert(hkDataClassDict*, hkDataObjectDict* const&)  Linux 0x13557d0

/* hkSerializeMultiMap<hkDataClassDict*, hkDataObjectDict*, hkPointerMap<hkDataClassDict*, int,
   hkContainerHeapAllocator> >::insert(hkDataClassDict*, hkDataObjectDict* const&) */

void __thiscall
hkSerializeMultiMap<hkDataClassDict*,hkDataObjectDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
::insert(hkSerializeMultiMap<hkDataClassDict*,hkDataObjectDict*,hkPointerMap<hkDataClassDict*,int,hkContainerHeapAllocator>>
         *this,hkDataClassDict *param_1,hkDataObjectDict **param_2)

{
  uint uVar1;
  hkDataObjectDict *phVar2;
  undefined4 uVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 *puVar6;
  
  uVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::getWithDefault
                    ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                     (this + 0x10),(ulong)param_1,0xffffffffffffffff);
  uVar4 = (ulong)*(int *)(this + 0x20);
  if (*(int *)(this + 0x20) == -1) {
    uVar1 = *(uint *)(this + 8);
    if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,0x10);
      uVar5 = *(uint *)(this + 8);
    }
    else {
      uVar5 = uVar1;
    }
    uVar4 = (ulong)(int)uVar1;
    *(uint *)(this + 8) = uVar5 + 1;
    puVar6 = (undefined8 *)(uVar4 * 0x10 + *(long *)this);
  }
  else {
    puVar6 = (undefined8 *)(uVar4 * 0x10 + *(long *)this);
    *(undefined4 *)(this + 0x20) = *(undefined4 *)(puVar6 + 1);
  }
  phVar2 = *param_2;
  *(undefined4 *)(puVar6 + 1) = uVar3;
  *puVar6 = phVar2;
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)param_1,uVar4);
  return;
}

