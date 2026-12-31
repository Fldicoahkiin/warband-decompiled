// FUN_00489090  Windows 0x489090

void * FUN_00489090(void *param_1,int param_2,int param_3)

{
  int iVar1;
  void *_Dst;
  
  iVar1 = param_2 - (int)param_1 >> 3;
  _Dst = (void *)(param_3 + iVar1 * -8);
  if (0 < iVar1) {
    _memmove_s(_Dst,iVar1 * 8,param_1,iVar1 * 8);
  }
  return _Dst;
}

