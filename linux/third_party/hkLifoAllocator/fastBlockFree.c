// hkLifoAllocator::fastBlockFree(void*, int)  Linux 0x1132ac0

/* hkLifoAllocator::fastBlockFree(void*, int) */

void __thiscall hkLifoAllocator::fastBlockFree(hkLifoAllocator *this,void *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = param_2 + 0xfU & 0xfffffff0;
  if (((*(int *)(this + 0x10) < param_2) ||
      (*(long *)(this + 0x18) != (long)(int)uVar1 + (long)param_1)) ||
     (*(void **)(this + 0x28) == param_1)) {
    slowBlockFree(this,param_1,uVar1);
    return;
  }
  *(void **)(this + 0x18) = param_1;
  return;
}

