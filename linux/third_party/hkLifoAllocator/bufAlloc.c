// hkLifoAllocator::bufAlloc(int&)  Linux 0x10f7c80

/* hkLifoAllocator::bufAlloc(int&) */

void __thiscall hkLifoAllocator::bufAlloc(hkLifoAllocator *this,int *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1 + 0xfU & 0xfffffff0;
  *param_1 = uVar1;
  if ((*(int *)(this + 0x10) < (int)uVar1) ||
     (*(ulong *)(this + 0x20) < (ulong)((long)(int)uVar1 + *(long *)(this + 0x18)))) {
    allocateFromNewSlab(this,uVar1);
    return;
  }
  *(long *)(this + 0x18) = (long)(int)uVar1 + *(long *)(this + 0x18);
  return;
}

