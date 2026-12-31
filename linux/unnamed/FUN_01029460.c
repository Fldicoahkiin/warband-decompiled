// FUN_01029460  Linux 0x1029460

ulong FUN_01029460(long param_1,long param_2,ulong param_3,char *param_4)

{
  ulong uVar1;
  
  uVar1 = param_2 - param_1 >> 3;
  if (0x1fffffffffffffff - uVar1 < param_3) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error(param_4);
  }
  if (param_3 <= uVar1) {
    param_3 = uVar1;
  }
  param_3 = param_3 + uVar1;
  if ((0x1fffffffffffffff < param_3) || (param_3 < uVar1)) {
    param_3 = 0x1fffffffffffffff;
  }
  return param_3;
}

