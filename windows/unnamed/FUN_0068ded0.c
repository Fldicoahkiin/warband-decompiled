// FUN_0068ded0  Windows 0x68ded0

undefined4 * __thiscall FUN_0068ded0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  param_1[0x40c] = 0x7f7fffee;
  uVar1 = *param_2;
  param_1[0x414] = 0;
  param_1[0x415] = 0;
  *param_1 = uVar1;
  FUN_0068d600(param_2 + 0xc04);
  if ((void *)param_2[0xc20] != (void *)0x0) {
    _memcpy(param_1 + 1,(void *)param_2[0xc20],0x1008);
  }
  return param_1;
}

