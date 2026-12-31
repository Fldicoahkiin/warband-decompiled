// hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>::_trySetSize(hkMemoryAllocator&, int)  Linux 0x12a8cb0

/* hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>::_trySetSize(hkMemoryAllocator&,
   int) */

undefined8 __thiscall
hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin>::_trySetSize
          (hkArrayBase<hkcdDynamicTree::Tree<hkcdDynamicTree::DynamicStoragePtr>::SAHBin> *this,
          hkMemoryAllocator *param_1,int param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < param_2) {
    iVar5 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar5 < param_2) {
      iVar5 = param_2;
    }
    uVar4 = hkArrayUtil::_reserve(param_1,this,iVar5,0x40);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
  }
  iVar5 = *(int *)(this + 8);
  lVar2 = *(long *)this;
  iVar7 = (iVar5 - param_2) + -1;
  if (-1 < iVar7) {
    piVar6 = (int *)((long)param_2 * 0x40 + lVar2 + 0xc + (long)iVar7 * 0x40);
    do {
      piVar6[-1] = 0;
      if (-1 < *piVar6) {
        (**(code **)(hkContainerHeapAllocator::s_alloc + 0x28))
                  (&hkContainerHeapAllocator::s_alloc,*(undefined8 *)(piVar6 + -3),*piVar6 * 8);
      }
      iVar7 = iVar7 + -1;
      piVar6[-3] = 0;
      piVar6[-2] = 0;
      *piVar6 = -0x80000000;
      piVar6 = piVar6 + -0x10;
    } while (iVar7 != -1);
    iVar5 = *(int *)(this + 8);
    lVar2 = *(long *)this;
  }
  puVar3 = (undefined8 *)(lVar2 + (long)iVar5 * 0x40);
  if (0 < param_2 - iVar5) {
    puVar1 = puVar3 + (ulong)((param_2 - iVar5) - 1) * 8 + 8;
    do {
      *puVar3 = 0;
      *(undefined4 *)(puVar3 + 1) = 0;
      *(undefined4 *)((long)puVar3 + 0xc) = 0x80000000;
      puVar3 = puVar3 + 8;
    } while (puVar3 != puVar1);
  }
  *(int *)(this + 8) = param_2;
  return 0;
}

