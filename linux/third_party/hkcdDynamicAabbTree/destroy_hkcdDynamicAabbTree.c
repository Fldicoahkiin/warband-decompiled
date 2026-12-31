// hkcdDynamicAabbTree::~hkcdDynamicAabbTree()  Linux 0x1175250

/* hkcdDynamicAabbTree::~hkcdDynamicAabbTree() */

void __thiscall hkcdDynamicAabbTree::~hkcdDynamicAabbTree(hkcdDynamicAabbTree *this)

{
  undefined8 *puVar1;
  undefined8 *in_FS_OFFSET;
  
  puVar1 = *(undefined8 **)(this + 0x10);
  *(undefined ***)this = &PTR__hkcdDynamicAabbTree_0196f310;
  if ((puVar1 != (undefined8 *)0x0) && (this[0xc] != (hkcdDynamicAabbTree)0x0)) {
    *(undefined4 *)(puVar1 + 1) = 0;
    if (-1 < *(int *)((long)puVar1 + 0xc)) {
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,*puVar1,*(int *)((long)puVar1 + 0xc) * 0x30);
    }
    *puVar1 = 0;
    *(undefined4 *)((long)puVar1 + 0xc) = 0x80000000;
    (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x58) + 0x18))
              (*(long **)(*(long *)*in_FS_OFFSET + 0x58),puVar1,0x20);
  }
  *(undefined ***)this = &PTR__hkBaseObject_0196b1b0;
  return;
}

