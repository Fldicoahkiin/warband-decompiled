// hkFreeList::_freeBlocks(hkFreeList::Block*)  Linux 0x1122db0

/* hkFreeList::_freeBlocks(hkFreeList::Block*) */

int __thiscall hkFreeList::_freeBlocks(hkFreeList *this,Block *param_1)

{
  long *plVar1;
  Block *pBVar2;
  int iVar3;
  
  if (param_1 == (Block *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = 0;
    do {
      while( true ) {
        iVar3 = iVar3 + 1;
        plVar1 = *(long **)(this + 0x50);
        *(long *)(this + 0x60) = *(long *)(this + 0x60) - *(long *)(param_1 + 0x18);
        *(long *)(this + 0x68) = *(long *)(this + 0x68) - *(long *)(param_1 + 0x18);
        pBVar2 = *(Block **)param_1;
        if (*(long *)(this + 0x58) != 0) break;
        (**(code **)(*plVar1 + 0x28))(plVar1,param_1,*(undefined4 *)(this + 0x28));
        param_1 = pBVar2;
        if (pBVar2 == (Block *)0x0) {
          return iVar3;
        }
      }
      (**(code **)(*plVar1 + 0x28))(plVar1,*(long *)(param_1 + 8),*(undefined4 *)(this + 0x28));
      (**(code **)(**(long **)(this + 0x58) + 0x18))(*(long **)(this + 0x58),param_1,0x20);
      param_1 = pBVar2;
    } while (pBVar2 != (Block *)0x0);
  }
  return iVar3;
}

