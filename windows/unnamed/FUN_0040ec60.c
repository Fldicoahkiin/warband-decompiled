// FUN_0040ec60  Windows 0x40ec60

undefined4 __thiscall FUN_0040ec60(int *param_1,void *param_2)

{
  void *_Dst;
  int iVar1;
  
  if (param_1[2] == 0) {
    return 0x80004005;
  }
  if ((param_1[1] == 0) || ((uint)param_1[4] < param_1[3] + 1U)) {
    iVar1 = 0x10;
    if (param_1[4] != 0) {
      iVar1 = param_1[4] * 2;
    }
    _Dst = (void *)FUN_00623e32(param_1[2] * iVar1);
    if (_Dst == (void *)0x0) {
      return 0x8007000e;
    }
    if ((void *)param_1[1] != (void *)0x0) {
      _memcpy(_Dst,(void *)param_1[1],param_1[3] * param_1[2]);
      FUN_00625b52(param_1[1]);
    }
    param_1[1] = (int)_Dst;
    param_1[4] = iVar1;
  }
  if (*param_1 == 0) {
    _memcpy((void *)(param_1[3] * param_1[2] + param_1[1]),param_2,param_1[2]);
    param_1[3] = param_1[3] + 1;
    return 0;
  }
  *(void **)(param_1[1] + param_1[3] * 4) = param_2;
  param_1[3] = param_1[3] + 1;
  return 0;
}

