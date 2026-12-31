// hkStackTracer::CallTree::getCallStackSize(int) const  Linux 0x10fea80

/* hkStackTracer::CallTree::getCallStackSize(int) const */

int __thiscall hkStackTracer::CallTree::getCallStackSize(CallTree *this,int param_1)

{
  int iVar1;
  
  if (param_1 < 1) {
    return 0;
  }
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    param_1 = *(int *)(*(long *)this + 8 + (long)param_1 * 0x18);
  } while (0 < param_1);
  return iVar1;
}

