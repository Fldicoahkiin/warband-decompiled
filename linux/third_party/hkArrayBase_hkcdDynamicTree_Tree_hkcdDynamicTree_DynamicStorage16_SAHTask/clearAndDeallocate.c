// hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHTask>::_clearAndDeallocate(hkMemoryAllocator&)  Linux 0x12fae10

/* hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHTask>::_clearAndDeallocate(hkMemoryAllocator&)
    */

void __thiscall
hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHTask>::_clearAndDeallocate
          (hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage16>::SAHTask> *this,
          hkMemoryAllocator *param_1)

{
  uint *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(this + 8) + -1;
  if (-1 < iVar2) {
    puVar1 = (uint *)(*(long *)this + 0xc + (long)iVar2 * 0x18);
    do {
      puVar1[-1] = 0;
      if (-1 < (int)*puVar1) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(puVar1 + -3),
                   (*puVar1 & 0x3fffffff) * 2);
      }
      iVar2 = iVar2 + -1;
      puVar1[-3] = 0;
      puVar1[-2] = 0;
      *puVar1 = 0x80000000;
      puVar1 = puVar1 + -6;
    } while (iVar2 != -1);
  }
  *(undefined4 *)(this + 8) = 0;
  if (-1 < *(int *)(this + 0xc)) {
    (**(code **)(*(long *)param_1 + 0x28))(param_1,*(undefined8 *)this,*(int *)(this + 0xc) * 0x18);
  }
  *(undefined8 *)this = 0;
  *(undefined4 *)(this + 0xc) = 0x80000000;
  return;
}

