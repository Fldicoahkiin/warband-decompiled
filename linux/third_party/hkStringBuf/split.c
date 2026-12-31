// hkStringBuf::split(int, hkArray<char const*, hkContainerTempAllocator>&)  Linux 0x1100430

/* hkStringBuf::split(int, hkArray<char const*, hkContainerTempAllocator>&) */

undefined4 __thiscall hkStringBuf::split(hkStringBuf *this,int param_1,hkArray *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = *(uint *)(param_2 + 8);
  uVar2 = *(undefined8 *)this;
  if (uVar1 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
    hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_2,8);
    uVar1 = *(uint *)(param_2 + 8);
  }
  iVar5 = 0;
  *(undefined8 *)(*(long *)param_2 + (long)(int)uVar1 * 8) = uVar2;
  *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  while( true ) {
    iVar4 = indexOf(this,(char)param_1,iVar5,0x7fffffff);
    if (iVar4 < 0) break;
    iVar5 = iVar4 + 1;
    *(undefined1 *)(*(long *)this + (long)iVar4) = 0;
    uVar1 = *(uint *)(param_2 + 8);
    lVar3 = *(long *)this;
    if (uVar1 == (*(uint *)(param_2 + 0xc) & 0x3fffffff)) {
      hkArrayUtil::_reserveMore((hkMemoryAllocator *)&hkContainerTempAllocator::s_alloc,param_2,8);
      uVar1 = *(uint *)(param_2 + 8);
    }
    *(long *)(*(long *)param_2 + (long)(int)uVar1 * 8) = iVar5 + lVar3;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
  }
  return *(undefined4 *)(param_2 + 8);
}

