// hkStackTracer::CallTree::releaseCallStack(int)  Linux 0x10feb60

/* hkStackTracer::CallTree::releaseCallStack(int) */

void __thiscall hkStackTracer::CallTree::releaseCallStack(CallTree *this,int param_1)

{
  int *piVar1;
  
  if (param_1 < 0) {
    return;
  }
  piVar1 = (int *)(*(long *)this + 0x14 + (long)param_1 * 0x18);
  *piVar1 = *piVar1 + -1;
  removeNodeIfUnused(this,param_1);
  return;
}

