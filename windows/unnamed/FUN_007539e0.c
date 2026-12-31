// FUN_007539e0  Windows 0x7539e0

uint FUN_007539e0(int param_1)

{
  return (*(int *)(*(int *)(param_1 + 0x78) + 0x20) != 2) - 1 & 0x100;
}

