// hkStringBuf::hkStringBuf(char const*, int)  Linux 0x10ffc90

/* hkStringBuf::hkStringBuf(char const*, int) */

void __thiscall hkStringBuf::hkStringBuf(hkStringBuf *this,char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 + 1;
  *(hkStringBuf **)this = this + 0x10;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0x80000080;
  if (0x80 < iVar2) {
    iVar1 = 0x100;
    if (0xff < iVar2) {
      iVar1 = iVar2;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,iVar1,1);
  }
  *(int *)(this + 8) = iVar2;
  *(undefined1 *)(*(long *)this + (long)param_2) = 0;
  hkString::memCpy(*(void **)this,param_1,param_2);
  return;
}

