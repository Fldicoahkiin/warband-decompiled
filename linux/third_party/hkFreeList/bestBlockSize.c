// hkFreeList::bestBlockSize(unsigned long, unsigned long)  Linux 0x11235c0

/* hkFreeList::bestBlockSize(unsigned long, unsigned long) */

long hkFreeList::bestBlockSize(ulong param_1,ulong param_2)

{
  long lVar1;
  
  lVar1 = param_1 + 0x10 + param_2;
  if (param_2 < 0x11) {
    lVar1 = param_1 + 0x20;
  }
  return lVar1;
}

