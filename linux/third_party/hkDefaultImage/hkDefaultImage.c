// hkDefaultImage::hkDefaultImage(hkImage::Descriptor const&)  Linux 0x11de170

/* hkDefaultImage::hkDefaultImage(hkImage::Descriptor const&) */

void __thiscall hkDefaultImage::hkDefaultImage(hkDefaultImage *this,Descriptor *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0x80000000;
  *(undefined ***)this = &PTR__hkDefaultImage_019bd630;
  hkImage::Descriptor::Descriptor((Descriptor *)(this + 0x20),param_1);
  iVar2 = *(int *)(param_1 + 0x10) + -1;
  if (iVar2 < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    piVar3 = (int *)(*(long *)(param_1 + 8) + (long)iVar2 * 0xc);
    do {
      iVar1 = piVar3[1] * *(int *)(param_1 + 4) + *piVar3;
      if (iVar4 < iVar1) {
        iVar4 = iVar1;
      }
      iVar2 = iVar2 + -1;
      piVar3 = piVar3 + -3;
    } while (iVar2 != -1);
    if ((int)(*(uint *)(this + 0x1c) & 0x3fffffff) < iVar4) {
      iVar2 = (*(uint *)(this + 0x1c) & 0x3fffffff) * 2;
      iVar1 = iVar4;
      if (iVar4 <= iVar2) {
        iVar1 = iVar2;
      }
      hkArrayUtil::_reserve
                ((hkMemoryAllocator *)&hkContainerHeapAllocator::s_alloc,this + 0x10,iVar1,1);
    }
  }
  *(int *)(this + 0x18) = iVar4;
  return;
}

