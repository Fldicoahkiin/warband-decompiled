// FUN_00570150  Windows 0x570150

undefined4 __thiscall FUN_00570150(int param_1,int param_2)

{
  if ((*(int *)(param_1 + 0xc + param_2 * 4) == 0) && (*(int *)(param_1 + 0x40c + param_2 * 4) != 0)
     ) {
    return 1;
  }
  return 0;
}

