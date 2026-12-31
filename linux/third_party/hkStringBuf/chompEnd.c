// hkStringBuf::chompEnd(int)  Linux 0x1100b20

/* hkStringBuf::chompEnd(int) */

void __thiscall hkStringBuf::chompEnd(hkStringBuf *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (0 < param_1) {
    iVar3 = 0;
    if (-1 < ~param_1 + *(int *)(this + 8)) {
      iVar3 = ~param_1 + *(int *)(this + 8);
    }
    iVar1 = iVar3 + 1;
    if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar1) {
      iVar2 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
      if (iVar2 <= iVar1) {
        iVar2 = iVar1;
      }
      hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,iVar2,1);
    }
    *(int *)(this + 8) = iVar1;
    *(undefined1 *)(*(long *)this + (long)iVar3) = 0;
  }
  return;
}

