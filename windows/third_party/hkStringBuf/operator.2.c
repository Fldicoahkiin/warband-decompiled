// hkStringBuf::operator+=(char const*)  Windows 0x650670

int * __thiscall FUN_00650670(int *param_1,void *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = param_1[1];
  iVar3 = FUN_00650280(param_2);
  iVar1 = iVar2 + iVar3;
  if ((int)(param_1[2] & 0x3fffffffU) < iVar1) {
    iVar4 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar4 <= iVar1) {
      iVar4 = iVar1;
    }
    FUN_00645390(param_1,iVar4,1);
  }
  param_1[1] = iVar1;
  _memcpy((void *)(*param_1 + iVar2 + -1),param_2,iVar3 + 1);
  return param_1;
}

