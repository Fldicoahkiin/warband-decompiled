// hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::compactIndices()  Linux 0x13b6960

/* hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::compactIndices() */

void __thiscall
hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::compactIndices
          (Tree<hkcdDynamicTree::DynamicStoragePtr> *this)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 local_38;
  undefined4 local_30;
  int local_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined8 local_18;
  
  if (*(long *)(this + 0x20) != 0) {
    local_30 = 0;
    local_38 = 0;
    local_2c = 0x80000000;
    local_28 = 0;
    local_18 = 0;
    local_20 = 0;
    local_1c = 0;
    copyTo<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>>(this,(Tree *)&local_38);
    uVar4 = local_30;
    uVar2 = *(undefined8 *)this;
    *(undefined8 *)(this + 0x20) = 1;
    iVar1 = *(int *)(this + 0xc);
    uVar3 = *(undefined8 *)(this + 0x10);
    *(undefined8 *)this = local_38;
    local_30 = 0;
    *(undefined4 *)(this + 8) = uVar4;
    *(int *)(this + 0xc) = local_2c;
    *(undefined8 *)(this + 0x10) = local_28;
    if (-1 < iVar1) {
      local_38 = uVar2;
      local_2c = iVar1;
      local_28 = uVar3;
      (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                (&hkContainerHeapAllocator::s_alloc,uVar2,iVar1 << 6);
      return;
    }
  }
  return;
}

