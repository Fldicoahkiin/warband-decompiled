// hkStackTracer::CallTree::getCallStack(int, unsigned long*, int) const  Linux 0x10fea20

/* hkStackTracer::CallTree::getCallStack(int, unsigned long*, int) const */

int __thiscall
hkStackTracer::CallTree::getCallStack(CallTree *this,int param_1,ulong *param_2,int param_3)

{
  int iVar1;
  long lVar2;
  
  if ((param_3 < 1) || (param_1 < 1)) {
    return 0;
  }
  lVar2 = *(long *)this;
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    *param_2 = *(ulong *)(lVar2 + (long)param_1 * 0x18);
    param_2 = param_2 + 1;
    lVar2 = *(long *)this;
    param_1 = *(int *)(lVar2 + 8 + (long)param_1 * 0x18);
    if (param_3 <= iVar1) {
      return iVar1;
    }
  } while (0 < param_1);
  return iVar1;
}

