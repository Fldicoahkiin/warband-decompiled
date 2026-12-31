// FUN_004753c0  Windows 0x4753c0

undefined4 * __thiscall FUN_004753c0(int param_1,undefined4 *param_2,void *param_3,void *param_4)

{
  rsize_t _DstSize;
  int iVar1;
  
  *param_2 = param_3;
  if (param_3 != param_4) {
    iVar1 = *(int *)(param_1 + 8) - (int)param_4 >> 3;
    _DstSize = iVar1 * 8;
    if (0 < iVar1) {
      _memmove_s(param_3,_DstSize,param_4,_DstSize);
    }
    *(void **)(param_1 + 8) = (void *)(_DstSize + (int)param_3);
  }
  return param_2;
}

