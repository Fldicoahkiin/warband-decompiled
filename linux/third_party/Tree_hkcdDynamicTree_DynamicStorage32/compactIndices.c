// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::compactIndices()  Linux 0x12a7390

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::compactIndices() */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>::compactIndices
          (Tree<hkcdDynamicTree::DynamicStorage32> *this)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 local_28;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  
  if (*(int *)(this + 0x1c) != 0) {
    Tree((Tree<hkcdDynamicTree::DynamicStorage32> *)&local_28);
    copyTo<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStorage32>>(this,(Tree *)&local_28);
    uVar4 = local_20;
    *(undefined4 *)(this + 0x1c) = 1;
    uVar3 = *(undefined8 *)this;
    uVar1 = *(undefined4 *)(this + 0x10);
    *(undefined8 *)this = local_28;
    local_20 = 0;
    *(undefined4 *)(this + 8) = uVar4;
    iVar2 = *(int *)(this + 0xc);
    *(int *)(this + 0xc) = local_1c;
    *(undefined4 *)(this + 0x10) = local_18;
    if (-1 < iVar2) {
      local_28 = uVar3;
      local_1c = iVar2;
      local_18 = uVar1;
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,uVar3,iVar2 * 0x30);
      return;
    }
  }
  return;
}

