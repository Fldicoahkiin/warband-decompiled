// hkStringBuf::operator=(char const*)  Windows 0x650610

int * __thiscall FUN_00650610(int *param_1,undefined4 *param_2)

{
  int iVar1;
  size_t _Size;
  int iVar2;
  int iVar3;
  
  _Size = param_2[1];
  iVar2 = param_1[1];
  iVar1 = _Size + iVar2 + -1;
  if ((int)(param_1[2] & 0x3fffffffU) < iVar1) {
    iVar3 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar3 <= iVar1) {
      iVar3 = iVar1;
    }
    FUN_00645390(param_1,iVar3,1);
  }
  param_1[1] = iVar1;
  _memcpy((void *)(*param_1 + iVar2 + -1),(void *)*param_2,_Size);
  return param_1;
}

