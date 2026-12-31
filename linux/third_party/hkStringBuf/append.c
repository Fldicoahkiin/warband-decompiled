// hkStringBuf::append(char const*, int)  Linux 0x1100cc0

/* hkStringBuf::append(char const*, int) */

void __thiscall hkStringBuf::append(hkStringBuf *this,char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == (char *)0x0) {
    return;
  }
  if (param_2 < 0) {
    uVar3 = hkString::strLen(param_1);
    param_2 = (int)uVar3;
  }
  iVar2 = *(int *)(this + 8);
  iVar1 = param_2 + iVar2 + -1;
  iVar5 = iVar1 + 1;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar5) {
    iVar4 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar4 <= iVar5) {
      iVar4 = iVar5;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,iVar4,1);
  }
  *(int *)(this + 8) = iVar5;
  *(undefined1 *)(*(long *)this + (long)iVar1) = 0;
  hkMemUtil::memCpy((void *)((long)(iVar2 + -1) + *(long *)this),param_1,param_2);
  return;
}

