// hkStringBuf::set(char const*, int)  Linux 0x1100c20

/* hkStringBuf::set(char const*, int) */

void __thiscall hkStringBuf::set(hkStringBuf *this,char *param_1,int param_2)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  
  if (param_2 < 0) {
    uVar2 = hkString::strLen(param_1);
    param_2 = (int)uVar2;
  }
  iVar1 = param_2 + 1;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar1) {
    iVar3 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    if (iVar3 <= iVar1) {
      iVar3 = iVar1;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,iVar3,1);
  }
  *(int *)(this + 8) = iVar1;
  *(undefined1 *)(*(long *)this + (long)param_2) = 0;
  hkMemUtil::memCpy(*(void **)this,param_1,param_2);
  return;
}

