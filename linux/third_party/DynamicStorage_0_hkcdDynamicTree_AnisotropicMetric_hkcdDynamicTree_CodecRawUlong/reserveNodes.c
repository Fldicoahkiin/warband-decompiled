// hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric, hkcdDynamicTree::CodecRawUlong>::reserveNodes(int)  Linux 0x12a88d0

/* hkcdDynamicTree::DynamicStorage<0, hkcdDynamicTree::AnisotropicMetric,
   hkcdDynamicTree::CodecRawUlong>::reserveNodes(int) */

undefined8 __thiscall
hkcdDynamicTree::DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
::reserveNodes(DynamicStorage<0,hkcdDynamicTree::AnisotropicMetric,hkcdDynamicTree::CodecRawUlong>
               *this,int param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  
  if (param_1 == 0) {
    return 0;
  }
  iVar3 = *(int *)(this + 8);
  iVar5 = iVar3 + 1 + param_1;
  iVar9 = 1;
  if (0 < iVar3) {
    iVar9 = iVar3;
  }
  uVar4 = *(uint *)(this + 0xc) & 0x3fffffff;
  if ((int)uVar4 < iVar5) {
    if (iVar5 <= (int)(uVar4 * 2)) {
      iVar5 = uVar4 * 2;
    }
    iVar5 = hkArrayUtil::_reserve
                      ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this,iVar5,0x40);
    if (iVar5 != 0) {
      return 1;
    }
    iVar3 = *(int *)(this + 8);
    uVar4 = *(uint *)(this + 0xc) & 0x3fffffff;
  }
  hkArray<hkcdDynamicTree::CodecRawUlong,hkContainerHeapAllocator>::expandBy
            ((hkArray<hkcdDynamicTree::CodecRawUlong,hkContainerHeapAllocator> *)this,uVar4 - iVar3)
  ;
  hkString::memSet((void *)((long)iVar3 * 0x40 + *(long *)this),0,
                   (*(int *)(this + 8) - iVar3) * 0x40);
  lVar8 = (long)iVar9;
  iVar5 = *(int *)(this + 8) + -1;
  if (iVar9 <= iVar5) {
    lVar2 = lVar8 << 6;
    lVar1 = lVar8;
    do {
      iVar3 = iVar9 + 1;
      lVar1 = lVar1 + 1;
      plVar6 = (long *)(*(long *)this + lVar2);
      if (iVar9 < iVar5) {
        lVar7 = lVar1;
      }
      else {
        lVar7 = *(long *)(this + 0x10);
      }
      lVar2 = lVar2 + 0x40;
      *plVar6 = lVar7;
      iVar9 = iVar3;
    } while (iVar3 <= iVar5);
  }
  *(long *)(this + 0x10) = lVar8;
  return 0;
}

