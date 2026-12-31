// hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::~UnresolvedClassPointerTracker()  Linux 0x11c97e0

/* hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::~UnresolvedClassPointerTracker()
    */

void __thiscall
hkBindingClassNameRegistry::ClassAllocationsTracker::UnresolvedClassPointerTracker::
~UnresolvedClassPointerTracker(UnresolvedClassPointerTracker *this)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10),
             (hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase
            ((hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)(this + 0x10))
  ;
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,*(int *)(this + 0xc) << 4);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

