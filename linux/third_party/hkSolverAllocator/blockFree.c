// hkSolverAllocator::blockFree(void*, int)  Linux 0x111fd50

/* hkSolverAllocator::blockFree(void*, int) */

void __thiscall hkSolverAllocator::blockFree(hkSolverAllocator *this,void *param_1,int param_2)

{
  if ((param_2 == 0) || (param_1 == (void *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0111fd72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x28))(this,param_1,param_2 + 0x7fU & 0xffffff80);
  return;
}

