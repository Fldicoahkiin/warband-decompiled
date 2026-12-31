// hkImage::Descriptor::Descriptor(hkImage::Descriptor const&)  Linux 0x11de0a0

/* hkImage::Descriptor::Descriptor(hkImage::Descriptor const&) */

void __thiscall hkImage::Descriptor::Descriptor(Descriptor *this,Descriptor *param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  
  *(undefined4 *)this = *(undefined4 *)param_1;
  uVar2 = *(undefined4 *)(param_1 + 4);
  *(undefined8 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0x80000000;
  *(undefined4 *)(this + 4) = uVar2;
  iVar3 = *(int *)(param_1 + 0x10);
  lVar4 = *(long *)(param_1 + 8);
  if (iVar3 < 1) {
    *(int *)(this + 0x10) = iVar3;
    return;
  }
  hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 8,iVar3,0xc);
  lVar1 = *(long *)(this + 8) + (long)*(int *)(this + 0x10) * 0xc;
  lVar5 = 0;
  do {
    *(undefined8 *)(lVar1 + lVar5) = *(undefined8 *)(lVar4 + lVar5);
    *(undefined4 *)(lVar1 + 8 + lVar5) = *(undefined4 *)(lVar4 + 8 + lVar5);
    lVar5 = lVar5 + 0xc;
  } while (lVar5 != ((ulong)(iVar3 - 1) * 3 + 3) * 4);
  *(int *)(this + 0x10) = iVar3;
  return;
}

