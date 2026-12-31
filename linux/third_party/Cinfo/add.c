// hkFreeListAllocator::Cinfo::add(unsigned long, unsigned long, unsigned long)  Linux 0x110afc0

/* hkFreeListAllocator::Cinfo::add(unsigned long, unsigned long, unsigned long) */

void __thiscall
hkFreeListAllocator::Cinfo::add(Cinfo *this,ulong param_1,ulong param_2,ulong param_3)

{
  Cinfo *pCVar1;
  int iVar2;
  
  iVar2 = findInfoIndex(this,param_1);
  if (iVar2 < 0) {
    iVar2 = *(int *)(this + 8);
    *(int *)(this + 8) = iVar2 + 1;
  }
  pCVar1 = this + (long)iVar2 * 0x18 + 0x10;
  *(ulong *)pCVar1 = param_1;
  *(ulong *)(pCVar1 + 8) = param_2;
  *(ulong *)(pCVar1 + 0x10) = param_3;
  return;
}

