// hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric, hkcdDynamicTree::Codec32>::reserveNodes(int)  Linux 0x12f9360

/* hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric,
   hkcdDynamicTree::Codec32>::reserveNodes(int) */

undefined8 __thiscall
hkcdDynamicTree::DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32>::
reserveNodes(DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::Codec32> *this,
            int param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  long lVar4;
  int iVar5;
  short sVar6;
  uint uVar7;
  int iVar8;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar5 = *(int *)(this + 8);
  iVar2 = iVar5 + 1 + param_1;
  iVar8 = 1;
  if (0 < iVar5) {
    iVar8 = iVar5;
  }
  uVar7 = *(uint *)(this + 0xc) & 0x3fffffff;
  if ((int)uVar7 < iVar2) {
    if (iVar2 <= (int)(uVar7 * 2)) {
      iVar2 = uVar7 * 2;
    }
    iVar2 = hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar2,0x20);
    if (iVar2 != 0) {
      return 1;
    }
    iVar5 = *(int *)(this + 8);
    uVar7 = *(uint *)(this + 0xc) & 0x3fffffff;
  }
  hkArray<hkcdDynamicTree::Codec32,hkContainerHeapAllocator>::expandBy
            ((hkArray<hkcdDynamicTree::Codec32,hkContainerHeapAllocator> *)this,uVar7 - iVar5);
  hkString::memSet((void *)((long)iVar5 * 0x20 + *(long *)this),0,
                   (*(int *)(this + 8) - iVar5) * 0x20);
  iVar5 = *(int *)(this + 8);
  lVar4 = (long)iVar8 << 5;
  iVar2 = iVar5 + -1;
  iVar1 = iVar8;
  if (iVar8 <= iVar2) {
    do {
      sVar6 = (short)iVar1 + 1;
      psVar3 = (short *)(*(long *)this + lVar4);
      if (iVar2 <= iVar1) {
        sVar6 = *(short *)(this + 0x10);
      }
      iVar1 = iVar1 + 1;
      lVar4 = lVar4 + 0x20;
      *psVar3 = sVar6;
    } while (iVar1 != iVar5);
  }
  *(short *)(this + 0x10) = (short)iVar8;
  return 0;
}

