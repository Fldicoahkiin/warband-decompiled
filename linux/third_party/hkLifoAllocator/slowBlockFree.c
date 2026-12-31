// hkLifoAllocator::slowBlockFree(void*, int)  Linux 0x10f8010

/* hkLifoAllocator::slowBlockFree(void*, int) */

void __thiscall hkLifoAllocator::slowBlockFree(hkLifoAllocator *this,void *param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)(this + 0x10) < param_2) {
    *(int *)(*(long *)(this + 8) + 0x20) = *(int *)(*(long *)(this + 8) + 0x20) + -1;
                    /* WARNING: Could not recover jumptable at 0x010f804b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 0x40) + 0x18))();
    return;
  }
  uVar1 = param_2 + 0xfU & 0xfffffff0;
  if (*(long *)(this + 0x18) == (long)(int)uVar1 + (long)param_1) {
    *(void **)(this + 0x18) = param_1;
    popNonLifoFrees(this);
    return;
  }
  insertNonLifoFree(this,param_1,uVar1);
  return;
}

