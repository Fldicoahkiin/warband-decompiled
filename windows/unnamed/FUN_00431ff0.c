// FUN_00431ff0  Windows 0x431ff0

undefined4 __thiscall FUN_00431ff0(int param_1,int *param_2)

{
  if ((((*(int *)(param_1 + 8) == 0) || (param_2[5] != param_2[8])) ||
      (param_2[9] != *(int *)(param_1 + 0xc))) ||
     ((((char)param_2[4] != '\0' || (param_2[3] != param_2[2])) || (param_2[1] != *param_2)))) {
    return 1;
  }
  return 0;
}

