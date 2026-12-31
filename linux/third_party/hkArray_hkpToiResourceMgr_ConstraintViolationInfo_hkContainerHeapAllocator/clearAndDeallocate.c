// hkArray<hkpToiResourceMgr::ConstraintViolationInfo, hkContainerHeapAllocator>::clearAndDeallocate()  Linux 0x12528a0

/* hkArray<hkpToiResourceMgr::ConstraintViolationInfo,
   hkContainerHeapAllocator>::clearAndDeallocate() */

void __thiscall
hkArray<hkpToiResourceMgr::ConstraintViolationInfo,hkContainerHeapAllocator>::clearAndDeallocate
          (hkArray<hkpToiResourceMgr::ConstraintViolationInfo,hkContainerHeapAllocator> *this)

{
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,*(int *)(this + 0xc) * 0x18);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

