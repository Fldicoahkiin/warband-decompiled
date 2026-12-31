// hkStringBuf::operator=(char const*)  Linux 0x10fff50

/* hkStringBuf::TEMPNAMEPLACEHOLDERVALUE(char const*) */

hkStringBuf * __thiscall hkStringBuf::operator=(hkStringBuf *this,char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (char *)0x0) {
    if ((*(uint *)(this + 0xc) & 0x3fffffff) == 0) {
      hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,1,1);
    }
    *(undefined4 *)(this + 8) = 1;
    **(undefined1 **)this = 0;
  }
  else {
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
  }
  return this;
}

