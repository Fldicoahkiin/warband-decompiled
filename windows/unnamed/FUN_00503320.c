// FUN_00503320  Windows 0x503320

undefined4 * __thiscall FUN_00503320(int param_1,undefined4 *param_2)

{
  *param_2 = *(undefined4 *)(param_1 + 0x10);
  param_2[1] = *(undefined4 *)(param_1 + 0x14);
  FUN_00433480();
  if (((*(int *)(param_1 + 0x28) == 0) && (*(int *)(param_1 + 0x114) != -1)) &&
     ((*(int *)(param_1 + 0x5dfc) != 0 || (*(int *)(param_1 + 0x5e00) != 0)))) {
    FUN_0049f420(*(undefined4 *)(param_1 + 0x5f90));
  }
  return param_2;
}

