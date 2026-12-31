// FUN_004fcba0  Windows 0x4fcba0

undefined4 __thiscall FUN_004fcba0(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0xc + param_2 * 4) == 0) || (*(int *)(param_1 + 0x40c + param_2 * 4) != 0)
     ) {
    return 0;
  }
  return 1;
}

