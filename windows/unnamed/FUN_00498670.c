// FUN_00498670  Windows 0x498670

void __thiscall FUN_00498670(undefined4 *param_1,void *param_2,int *param_3)

{
  int iVar1;
  void *_Src;
  size_t _Size;
  float10 fVar2;
  undefined4 *local_4;
  
  *param_1 = 0;
  param_1[1] = 12000;
  param_1[0x179] = 0;
  param_1[0x17a] = param_1 + 2;
  param_1[0x17c] = 0;
  param_1[0x17b] = 0;
  local_4 = param_1;
  fVar2 = (float10)FUN_0040e890(5);
  _Src = param_2;
  *(double *)(param_1 + 0x17e) = (double)fVar2;
  if ((param_2 != (void *)0x0) && (1 < *param_3)) {
    param_1[0x17a] = param_2;
    param_1[0x17b] = *param_3 * 8;
    param_1[0x17c] = 0;
    param_2 = (void *)0x0;
    local_4 = (undefined4 *)0xb;
    _Size = FUN_0046e040(&local_4,&param_2);
    iVar1 = *param_3;
    param_1[0x17b] = 0;
    param_1[0x17a] = param_1 + 2;
    if ((int)_Size <= iVar1) {
      param_3 = (int *)(_Size * 8);
      FUN_0046d550(&param_3);
      param_1[0x17b] = _Size * 8;
      _memcpy((void *)param_1[0x17a],_Src,_Size);
      return;
    }
    param_1[0x17c] = 0;
  }
  return;
}

