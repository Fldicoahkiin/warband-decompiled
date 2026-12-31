// hkFreeList::_calculateBlockAllocatedSize(hkFreeList::Block*) const  Linux 0x1122fe0

/* hkFreeList::_calculateBlockAllocatedSize(hkFreeList::Block*) const */

long __thiscall hkFreeList::_calculateBlockAllocatedSize(hkFreeList *this,Block *param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  
  lVar4 = 0;
  plVar3 = *(long **)(this + 0x58);
  if (plVar3 == (long *)0x0) {
    if (param_1 != (Block *)0x0) {
      do {
        iVar1 = (**(code **)(**(long **)(this + 0x50) + 0x50))
                          (*(long **)(this + 0x50),param_1,*(undefined4 *)(this + 0x28));
        param_1 = *(Block **)param_1;
        lVar4 = lVar4 + iVar1;
      } while (param_1 != (Block *)0x0);
      return lVar4;
    }
  }
  else if (param_1 != (Block *)0x0) {
    while( true ) {
      iVar1 = (**(code **)(*plVar3 + 0x50))(plVar3,param_1,0x20);
      iVar2 = (**(code **)(**(long **)(this + 0x50) + 0x50))
                        (*(long **)(this + 0x50),*(long *)(param_1 + 8),*(undefined4 *)(this + 0x28)
                        );
      param_1 = *(Block **)param_1;
      lVar4 = lVar4 + (long)iVar1 + (long)iVar2;
      if (param_1 == (Block *)0x0) break;
      plVar3 = *(long **)(this + 0x58);
    }
  }
  return lVar4;
}

