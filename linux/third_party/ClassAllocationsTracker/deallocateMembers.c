// hkBindingClassNameRegistry::ClassAllocationsTracker::deallocateMembers(hkInternalClassMember*, int, hkPointerMap<hkInternalClassEnum*, unsigned int, hkContainerHeapAllocator>&)  Linux 0x11c9ef0

/* hkBindingClassNameRegistry::ClassAllocationsTracker::deallocateMembers(hkInternalClassMember*,
   int, hkPointerMap<hkInternalClassEnum*, unsigned int, hkContainerHeapAllocator>&) */

void __thiscall
hkBindingClassNameRegistry::ClassAllocationsTracker::deallocateMembers
          (ClassAllocationsTracker *this,hkInternalClassMember *param_1,int param_2,
          hkPointerMap *param_3)

{
  void *pvVar1;
  hkInternalClassEnum *phVar2;
  int iVar3;
  hkInternalClassMember *phVar4;
  undefined8 *in_FS_OFFSET;
  
  if (0 < param_2) {
    phVar4 = param_1;
    do {
      phVar2 = *(hkInternalClassEnum **)(phVar4 + 0x10);
      if (phVar2 != (hkInternalClassEnum *)0x0) {
        iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::findKey
                          ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                           param_3,(ulong)phVar2);
        if (iVar3 <= *(int *)(param_3 + 0xc)) {
          iVar3 = hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::
                  getWithDefault((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>
                                  *)param_3,(ulong)phVar2,0);
          if (iVar3 != 0) {
            deallocateEnums(this,phVar2,1);
            hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::insert
                      ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                       param_3,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,(ulong)phVar2
                       ,0);
          }
        }
      }
      pvVar1 = *(void **)phVar4;
      phVar4 = phVar4 + 0x28;
      hkMemoryRouter::easyFree(*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),pvVar1);
    } while (phVar4 != param_1 + (ulong)(param_2 - 1) * 0x28 + 0x28);
  }
  hkMemoryRouter::easyFree(*(hkMemoryAllocator **)(*(long *)*in_FS_OFFSET + 0x58),param_1);
  return;
}

