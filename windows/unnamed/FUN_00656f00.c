// FUN_00656f00  Windows 0x656f00

void __thiscall FUN_00656f00(int *param_1,void *param_2,size_t param_3,int param_4)

{
  int iVar1;
  void *_Src;
  int iVar2;
  size_t _Size;
  
  iVar1 = param_4 / *param_1;
  param_4 = param_4 - *param_1 * iVar1;
  if (0 < (int)param_3) {
    while( true ) {
      if (iVar1 < param_1[3] + -1) {
        iVar2 = *param_1;
      }
      else {
        iVar2 = param_1[1];
      }
      _Size = iVar2 - param_4;
      _Src = (void *)(*(int *)(param_1[2] + iVar1 * 4) + param_4);
      if ((int)param_3 <= (int)_Size) break;
      _memcpy(param_2,_Src,_Size);
      param_2 = (void *)((int)param_2 + _Size);
      param_3 = param_3 - _Size;
      iVar1 = iVar1 + 1;
      param_4 = 0;
      if ((int)param_3 < 1) {
        return;
      }
    }
    _memcpy(param_2,_Src,param_3);
  }
  return;
}

