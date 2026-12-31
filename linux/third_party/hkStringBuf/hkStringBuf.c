// hkStringBuf::hkStringBuf(char const*)  Linux 0x10ffbb0

/* hkStringBuf::hkStringBuf(char const*) */

void __thiscall hkStringBuf::hkStringBuf(hkStringBuf *this,char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *(hkStringBuf **)this = this + 0x10;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000080;
  if (param_1 == (char *)0x0) {
    *(undefined4 *)(this + 8) = 1;
    this[0x10] = (hkStringBuf)0x0;
    return;
  }
  iVar1 = hkString::strLen(param_1);
  iVar3 = iVar1 + 1;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar3) {
    iVar2 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar2 <= iVar3) {
      iVar2 = iVar3;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,iVar2,1);
  }
  *(int *)(this + 8) = iVar3;
  *(undefined1 *)(*(long *)this + (long)iVar1) = 0;
  hkString::memCpy(*(void **)this,param_1,iVar1);
  return;
}

