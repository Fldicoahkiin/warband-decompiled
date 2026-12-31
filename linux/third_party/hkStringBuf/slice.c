// hkStringBuf::slice(int, int)  Linux 0x1100ba0

/* hkStringBuf::slice(int, int) */

void __thiscall hkStringBuf::slice(hkStringBuf *this,int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != 0) {
    hkMemUtil::memMove(*(void **)this,(void *)((long)param_1 + (long)*(void **)this),param_2);
  }
  iVar3 = param_2 + 1;
  if ((int)(*(uint *)(this + 0xc) & 0x3fffffff) < iVar3) {
    iVar1 = (*(uint *)(this + 0xc) & 0x3fffffff) * 2;
    iVar2 = iVar3;
    if (iVar3 <= iVar1) {
      iVar2 = iVar1;
    }
    hkArrayUtil::_reserve((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,this,iVar2,1);
  }
  *(int *)(this + 8) = iVar3;
  *(undefined1 *)(*(long *)this + (long)param_2) = 0;
  return;
}

