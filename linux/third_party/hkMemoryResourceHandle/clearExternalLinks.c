// hkMemoryResourceHandle::clearExternalLinks()  Linux 0x137c3c0

/* hkMemoryResourceHandle::clearExternalLinks() */

void __thiscall hkMemoryResourceHandle::clearExternalLinks(hkMemoryResourceHandle *this)

{
  hkStringPtr *this_00;
  long lVar1;
  long lVar2;
  uint uVar3;
  
  lVar1 = *(long *)(this + 0x20);
  uVar3 = *(int *)(this + 0x28) - 1;
  if (-1 < (int)uVar3) {
    lVar2 = 0;
    do {
      this_00 = (hkStringPtr *)(lVar2 + (long)(int)uVar3 * 0x10 + lVar1);
      lVar2 = lVar2 + -0x10;
      hkStringPtr::~hkStringPtr(this_00 + 8);
      hkStringPtr::~hkStringPtr(this_00);
    } while (lVar2 != (ulong)uVar3 * -0x10 + -0x10);
  }
  *(undefined4 *)(this + 0x28) = 0;
  return;
}

