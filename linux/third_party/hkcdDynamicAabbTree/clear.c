// hkcdDynamicAabbTree::clear()  Linux 0x11755a0

/* hkcdDynamicAabbTree::clear() */

void __thiscall hkcdDynamicAabbTree::clear(hkcdDynamicAabbTree *this)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(this + 0x10);
  *(undefined4 *)(puVar1 + 1) = 0;
  if (-1 < *(int *)((long)puVar1 + 0xc)) {
    (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
              (&hkContainerHeapAllocator::s_alloc,*puVar1,*(int *)((long)puVar1 + 0xc) * 0x30);
  }
  *puVar1 = 0;
  *(undefined4 *)((long)puVar1 + 0xc) = 0x80000000;
  *(undefined1 (*) [16])(puVar1 + 2) = (undefined1  [16])0x0;
  return;
}

