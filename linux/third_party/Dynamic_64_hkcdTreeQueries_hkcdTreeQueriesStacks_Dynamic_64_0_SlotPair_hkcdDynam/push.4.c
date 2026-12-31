// hkcdTreeQueriesStacks::Dynamic<64, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64, 0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>, hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>::push()  Linux 0x13f0d10

/* hkcdTreeQueriesStacks::Dynamic<64, hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic, 64,
   0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,
   hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr> > >::push() */

long __thiscall
hkcdTreeQueriesStacks::
Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
::push(Dynamic<64,hkcdTreeQueries<hkcdTreeQueriesStacks::Dynamic,64,0>::SlotPair<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>,hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>>
       *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)(this + 8);
  if (uVar1 == (*(uint *)(this + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,0x10);
    uVar1 = *(uint *)(this + 8);
  }
  *(uint *)(this + 8) = uVar1 + 1;
  return (long)(int)uVar1 * 0x10 + *(long *)this;
}

