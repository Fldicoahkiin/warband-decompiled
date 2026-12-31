// FUN_00427790  Windows 0x427790

undefined4 __thiscall FUN_00427790(int param_1,int param_2)

{
  rsize_t _DstSize;
  int iVar1;
  int *_Dst;
  
  _Dst = *(int **)(param_1 + 0x50);
  while( true ) {
    if (*(int **)(param_1 + 0x54) <= _Dst) {
      return 0;
    }
    if (*_Dst == param_2) break;
    _Dst = _Dst + 1;
  }
  iVar1 = *(int *)(param_1 + 0x54) - (int)(_Dst + 1) >> 2;
  if (0 < iVar1) {
    _DstSize = iVar1 * 4;
    _memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
  }
  *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -4;
  return 1;
}

