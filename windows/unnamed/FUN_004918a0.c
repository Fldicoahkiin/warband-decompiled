// FUN_004918a0  Windows 0x4918a0

undefined4 __thiscall FUN_004918a0(int param_1,uint param_2)

{
  if ((((int)param_2 < 0) || (*(int *)(param_1 + 4) <= (int)param_2)) ||
     (*(int *)(*(int *)(*(int *)(param_1 + 0x1c) + (param_2 >> 4) * 4) + 4 + (param_2 & 0xf) * 0x298
              ) == 0)) {
    return 0;
  }
  return 1;
}

