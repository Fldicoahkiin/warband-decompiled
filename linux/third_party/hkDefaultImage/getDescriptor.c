// hkDefaultImage::getDescriptor(hkImage::Descriptor&) const  Linux 0x11ddf80

/* hkDefaultImage::getDescriptor(hkImage::Descriptor&) const */

void __thiscall hkDefaultImage::getDescriptor(hkDefaultImage *this,Descriptor *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  
  *(undefined4 *)param_1 = *(undefined4 *)(this + 0x20);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(this + 0x24);
  iVar1 = *(int *)(this + 0x30);
  iVar7 = *(int *)(param_1 + 0x10);
  if (iVar1 <= *(int *)(param_1 + 0x10)) {
    iVar7 = iVar1;
  }
  if ((int)(*(uint *)(param_1 + 0x14) & 0x3fffffff) < iVar1) {
    iVar2 = (*(uint *)(param_1 + 0x14) & 0x3fffffff) * 2;
    iVar5 = iVar1;
    if (iVar1 <= iVar2) {
      iVar5 = iVar2;
    }
    hkArrayUtil::_reserve
              ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,param_1 + 8,iVar5,0xc);
  }
  lVar4 = *(long *)(this + 0x28);
  lVar6 = *(long *)(param_1 + 8);
  if (0 < iVar7) {
    lVar3 = 0;
    do {
      *(undefined8 *)(lVar6 + lVar3) = *(undefined8 *)(lVar4 + lVar3);
      *(undefined4 *)(lVar6 + 8 + lVar3) = *(undefined4 *)(lVar4 + 8 + lVar3);
      lVar3 = lVar3 + 0xc;
    } while (lVar3 != ((ulong)(iVar7 - 1) * 3 + 3) * 4);
    lVar4 = *(long *)(this + 0x28);
    lVar6 = *(long *)(param_1 + 8);
  }
  lVar4 = lVar4 + (long)iVar7 * 0xc;
  lVar6 = lVar6 + (long)iVar7 * 0xc;
  if (0 < iVar1 - iVar7) {
    lVar3 = 0;
    do {
      *(undefined8 *)(lVar6 + lVar3) = *(undefined8 *)(lVar4 + lVar3);
      *(undefined4 *)(lVar6 + 8 + lVar3) = *(undefined4 *)(lVar4 + 8 + lVar3);
      lVar3 = lVar3 + 0xc;
    } while (lVar3 != ((ulong)((iVar1 - iVar7) - 1) * 3 + 3) * 4);
  }
  *(int *)(param_1 + 0x10) = iVar1;
  return;
}

