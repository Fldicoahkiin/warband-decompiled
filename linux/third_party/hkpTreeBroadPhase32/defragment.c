// hkpTreeBroadPhase32::defragment()  Linux 0x1300250

/* hkpTreeBroadPhase32::defragment() */

void __thiscall hkpTreeBroadPhase32::defragment(hkpTreeBroadPhase32 *this)

{
  if (*(long **)(this + 400) != (long *)0x0) {
    (**(code **)(**(long **)(this + 400) + 0x78))();
    updateHandlesMapping(this);
  }
  if (*(int *)(this + 0x128) < (int)(*(uint *)(this + 300) & 0x3fffffff)) {
    hkArrayUtil::_reduce
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x120,0x10,(char *)0x0
               ,*(int *)(this + 0x128));
  }
  if (*(int *)(this + 0x138) < (int)(*(uint *)(this + 0x13c) & 0x3fffffff)) {
    hkArrayUtil::_reduce
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x130,0x10,(char *)0x0
               ,*(int *)(this + 0x138));
    return;
  }
  return;
}

