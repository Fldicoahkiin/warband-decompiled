// FUN_00503930  Windows 0x503930

undefined4 __thiscall FUN_00503930(int param_1,uint *param_2)

{
  if ((*param_2 < *(uint *)(param_1 + 0x28)) &&
     ((*(uint *)(*param_2 * 0x2fc + 0x90 + *(int *)(param_1 + 0x1c)) & 7) * 10 != 0)) {
    FUN_00453000(&DAT_007c1a2c);
    return 1;
  }
  return 0;
}

