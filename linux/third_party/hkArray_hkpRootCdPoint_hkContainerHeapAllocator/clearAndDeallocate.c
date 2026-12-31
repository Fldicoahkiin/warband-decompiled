// hkArray<hkpRootCdPoint, hkContainerHeapAllocator>::clearAndDeallocate()  Linux 0xe692d0

/* hkArray<hkpRootCdPoint, hkContainerHeapAllocator>::clearAndDeallocate() */

void __thiscall
hkArray<hkpRootCdPoint,hkContainerHeapAllocator>::clearAndDeallocate
          (hkArray<hkpRootCdPoint,hkContainerHeapAllocator> *this)

{
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    hkContainerHeapAllocator::Allocator::bufFree
              ((Allocator *)&hkContainerHeapAllocator::s_alloc,*(void **)this,
               *(int *)(this + 0xc) << 6);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

