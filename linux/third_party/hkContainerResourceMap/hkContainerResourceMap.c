// hkContainerResourceMap::hkContainerResourceMap(hkResourceContainer*)  Linux 0x137d000

/* hkContainerResourceMap::hkContainerResourceMap(hkResourceContainer*) */

void __thiscall
hkContainerResourceMap::hkContainerResourceMap
          (hkContainerResourceMap *this,hkResourceContainer *param_1)

{
  long *plVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long in_FS_OFFSET;
  long local_d8;
  int local_d0;
  int local_cc;
  undefined1 *local_c8;
  undefined4 local_c0;
  uint local_bc;
  undefined1 local_b8 [136];
  long local_30;
  
  lVar4 = 0;
  iVar3 = 0;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined ***)this = &PTR_findObjectByName_019d92b0;
  hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::hkCachedHashMap
            ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 8));
  local_d8 = 0;
  local_d0 = 0;
  local_cc = -0x80000000;
  hkResourceContainer::findAllResourceRecursively(param_1,(hkArray *)&local_d8);
  if (0 < local_d0) {
    do {
      plVar1 = *(long **)(local_d8 + lVar4);
      local_bc = 0x80000080;
      local_c0 = 1;
      local_b8[0] = 0;
      local_c8 = local_b8;
      uVar2 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_c8);
      hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator>::insert
                ((hkCachedHashMap<hkStringMapOperations,hkContainerHeapAllocator> *)(this + 8),uVar2
                 ,(ulong)plVar1);
      local_c0 = 0;
      if (-1 < (int)local_bc) {
        (**(code **)(hkContainerTempAllocator::s_alloc + 0x28))
                  (&hkContainerTempAllocator::s_alloc,local_c8,local_bc & 0x3fffffff);
      }
      iVar3 = iVar3 + 1;
      lVar4 = lVar4 + 8;
    } while (iVar3 < local_d0);
  }
  local_d0 = 0;
  if (-1 < local_cc) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,local_d8,local_cc << 3);
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

