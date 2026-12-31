// hkSolverAllocator::blockAlloc(int)  Linux 0x11206b0

/* hkSolverAllocator::blockAlloc(int) */

undefined8 __thiscall hkSolverAllocator::blockAlloc(hkSolverAllocator *this,int param_1)

{
  undefined8 uVar1;
  uint local_c [3];
  
  uVar1 = 0;
  if (param_1 != 0) {
    local_c[0] = param_1 + 0x7fU & 0xffffff80;
    uVar1 = allocate(this,(int *)local_c,true);
  }
  return uVar1;
}

