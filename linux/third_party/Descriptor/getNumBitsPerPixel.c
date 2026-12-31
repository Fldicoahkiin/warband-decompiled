// hkImage::Descriptor::getNumBitsPerPixel() const  Linux 0x11de330

/* hkImage::Descriptor::getNumBitsPerPixel() const */

int __thiscall hkImage::Descriptor::getNumBitsPerPixel(Descriptor *this)

{
  undefined1 *puVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  
  cVar3 = isInterleaved(this);
  if (cVar3 == '\0') {
    iVar6 = -1;
  }
  else {
    iVar2 = *(int *)(this + 0x10);
    if (iVar2 < 1) {
      iVar6 = 0;
    }
    else {
      lVar5 = 0;
      iVar6 = 0;
      do {
        puVar1 = (undefined1 *)(*(long *)(this + 8) + 10 + lVar5);
        lVar5 = lVar5 + 0xc;
        iVar4 = getSizeOf(*puVar1);
        iVar6 = iVar6 + iVar4;
      } while (lVar5 != ((ulong)(iVar2 - 1) * 3 + 3) * 4);
      iVar6 = iVar6 * 8;
    }
  }
  return iVar6;
}

