// FUN_004746d0  Windows 0x4746d0

void __thiscall FUN_004746d0(undefined4 *param_1,void *param_2,size_t *param_3)

{
  void *_Src;
  size_t *psVar1;
  
  psVar1 = param_3;
  _Src = param_2;
  *(undefined8 *)(param_1 + 0x17e) = 0;
  *param_1 = 0;
  param_1[1] = 12000;
  param_1[0x179] = 0;
  param_1[0x17a] = param_1 + 2;
  param_1[0x17c] = 0;
  param_1[0x17b] = 0;
  if (param_2 != (void *)0x0) {
    param_2 = (void *)(*param_3 * 8);
    FUN_0046d550(&param_2);
    param_1[0x17b] = *psVar1 * 8;
    _memcpy((void *)param_1[0x17a],_Src,*psVar1);
  }
  return;
}

