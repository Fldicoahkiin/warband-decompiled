// hkBindingClassNameRegistry::ClassAllocationsTracker::~ClassAllocationsTracker()  Linux 0x11ca0e0

/* hkBindingClassNameRegistry::ClassAllocationsTracker::~ClassAllocationsTracker() */

void __thiscall
hkBindingClassNameRegistry::ClassAllocationsTracker::~ClassAllocationsTracker
          (ClassAllocationsTracker *this)

{
  hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *this_00;
  int iVar2;
  uint uVar1;
  undefined8 *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  iVar2 = *(int *)(this + 8);
  if (0 < iVar2) {
    lVar6 = 0;
    iVar4 = 0;
    do {
      iVar4 = iVar4 + 1;
      puVar3 = (undefined8 *)(*(long *)this + lVar6);
      lVar6 = lVar6 + 0x18;
      deallocateClass(this,(hkClass *)*puVar3,(hkPointerMap *)(puVar3 + 1));
      iVar2 = *(int *)(this + 8);
    } while (iVar4 < iVar2);
  }
  uVar1 = iVar2 - 1;
  lVar6 = *(long *)this;
  if (-1 < (int)uVar1) {
    lVar5 = 0;
    do {
      this_00 = (hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>> *)
                (lVar5 + 8 + lVar6 + (long)(int)uVar1 * 0x18);
      lVar5 = lVar5 + -0x18;
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::clearAndDeallocate
                (this_00,(hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc);
      hkMapBase<unsigned_long,unsigned_long,hkMapOperations<unsigned_long>>::~hkMapBase(this_00);
    } while (lVar5 != (ulong)uVar1 * -0x18 + -0x18);
  }
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,*(int *)(this + 0xc) * 0x18);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

