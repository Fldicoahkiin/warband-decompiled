// hkStackTracer::getStackTrace(unsigned long*, int, int)  Linux 0x10fef60

/* hkStackTracer::getStackTrace(unsigned long*, int, int) */

int __thiscall
hkStackTracer::getStackTrace(hkStackTracer *this,ulong *param_1,int param_2,int param_3)

{
  ulong *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = backtrace(param_1,param_2 + param_3);
  iVar3 = 0;
  if (-1 < iVar2 - param_3) {
    iVar3 = iVar2 - param_3;
  }
  if ((param_3 != 0) && (iVar3 != 0)) {
    puVar1 = param_1 + (ulong)(iVar3 - 1) + 1;
    do {
      *param_1 = param_1[param_3];
      param_1 = param_1 + 1;
    } while (param_1 != puVar1);
  }
  return iVar3;
}

