// hkBsdSocket::read(void*, int)  Windows 0x657d60

int __thiscall FUN_00657d60(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1[8] != -1) {
    iVar1 = Ordinal_19(param_1[8],param_2,param_3,0);
    if ((0 < iVar1) && (iVar1 != -1)) {
      return iVar1;
    }
    iVar1 = Ordinal_111();
    if (iVar1 != 0x2733) {
      (**(code **)(*param_1 + 0x10))();
    }
  }
  return 0;
}

