// hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric, hkcdDynamicTree::CodecRawUint>::reserveNodes(int)  Linux 0x1177290

/* hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric,
   hkcdDynamicTree::CodecRawUint>::reserveNodes(int) */

undefined8 __thiscall
hkcdDynamicTree::DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
::reserveNodes(DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUint>
               *this,int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  int *piVar7;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar3 = *(int *)(this + 8);
  iVar4 = iVar3 + 1 + param_1;
  iVar6 = 1;
  if (0 < iVar3) {
    iVar6 = iVar3;
  }
  uVar2 = *(uint *)(this + 0xc) & 0x3fffffff;
  if ((int)uVar2 < iVar4) {
    if (iVar4 <= (int)(uVar2 * 2)) {
      iVar4 = uVar2 * 2;
    }
    iVar3 = hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar4,0x30);
    if (iVar3 != 0) {
      return 1;
    }
    iVar3 = *(int *)(this + 8);
    uVar2 = *(uint *)(this + 0xc) & 0x3fffffff;
  }
  *(uint *)(this + 8) = uVar2;
  hkString::memSet((void *)((long)iVar3 * 0x30 + *(long *)this),0,(uVar2 - iVar3) * 0x30);
  iVar3 = *(int *)(this + 8) + -1;
  if (iVar6 <= iVar3) {
    lVar5 = (long)iVar6 * 0x30;
    iVar4 = iVar6 + 1;
    do {
      while( true ) {
        piVar7 = (int *)(*(long *)this + lVar5);
        if (iVar4 + -1 < iVar3) break;
        lVar5 = lVar5 + 0x30;
        *piVar7 = *(int *)(this + 0x10);
        bVar1 = iVar3 < iVar4;
        iVar4 = iVar4 + 1;
        if (bVar1) goto LAB_01177334;
      }
      lVar5 = lVar5 + 0x30;
      *piVar7 = iVar4;
      bVar1 = iVar4 <= iVar3;
      iVar4 = iVar4 + 1;
    } while (bVar1);
  }
LAB_01177334:
  *(int *)(this + 0x10) = iVar6;
  return 0;
}

