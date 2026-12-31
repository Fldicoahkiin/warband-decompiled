// FUN_00646e10  Windows 0x646e10

undefined4 __thiscall FUN_00646e10(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (0x2000 < param_2) {
    uVar1 = FUN_00644bf0();
    return uVar1;
  }
  if (param_2 < 0x221) {
    return *(undefined4 *)(param_1 + 0xa98 + *(char *)(param_2 + 0xadc + param_1) * 4);
  }
  return *(undefined4 *)(param_1 + 0xa98 + *(int *)(param_1 + 0xd00 + (param_2 + -1 >> 10) * 4) * 4)
  ;
}

