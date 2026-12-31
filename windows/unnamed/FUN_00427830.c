// FUN_00427830  Windows 0x427830

void __thiscall FUN_00427830(int param_1,int param_2)

{
  rsize_t _DstSize;
  int iVar1;
  int iVar2;
  int *_Dst;
  
  iVar1 = param_2;
  _Dst = *(int **)(param_1 + 0x70);
  do {
    if (*(int **)(param_1 + 0x74) <= _Dst) {
LAB_0042786d:
      FUN_006ab450(&param_2,iVar1);
      return;
    }
    if (*_Dst == param_2) {
      iVar2 = (int)*(int **)(param_1 + 0x74) - (int)(_Dst + 1) >> 2;
      if (0 < iVar2) {
        _DstSize = iVar2 * 4;
        _memmove_s(_Dst,_DstSize,_Dst + 1,_DstSize);
      }
      *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + -4;
      goto LAB_0042786d;
    }
    _Dst = _Dst + 1;
  } while( true );
}

