// hkLocalArray<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>::~hkLocalArray()  Linux 0x13f0c50

/* hkLocalArray<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> > >::~hkLocalArray() */

void __thiscall
hkLocalArray<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
::~hkLocalArray(hkLocalArray<hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
                *this)

{
  void *pvVar1;
  hkLifoAllocator *this_00;
  uint uVar2;
  undefined8 *in_FS_OFFSET;
  
  pvVar1 = *(void **)(this + 0x10);
  if (*(void **)this == pvVar1) {
    *(undefined4 *)(this + 8) = 0;
  }
  this_00 = *(hkLifoAllocator **)*in_FS_OFFSET;
  uVar2 = *(int *)(this + 0x18) * 0x10 + 0x7fU & 0xffffff80;
  if (((*(int *)(this_00 + 0x10) < (int)uVar2) ||
      (*(long *)(this_00 + 0x18) != (long)(int)uVar2 + (long)pvVar1)) ||
     (pvVar1 == *(void **)(this_00 + 0x28))) {
    hkLifoAllocator::slowBlockFree(this_00,pvVar1,uVar2);
  }
  else {
    *(void **)(this_00 + 0x18) = pvVar1;
  }
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)this,*(int *)(this + 0xc) << 4);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

