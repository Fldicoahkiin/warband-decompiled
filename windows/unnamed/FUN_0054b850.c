// FUN_0054b850  Windows 0x54b850

void __thiscall FUN_0054b850(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x14) != 4) {
    *(int *)(param_1 + 0x24) = param_2;
  }
  if (-1 < *(int *)(param_1 + param_2 * -4 + 4)) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xffffffef;
    *(int *)(param_1 + 0x138) = 1 - param_2;
    *(undefined4 *)(param_1 + 0x144) = 1;
    if ((*(int *)(param_1 + 0x14) == 4) && (1 - param_2 == 1)) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 4;
    }
    FUN_00549b40();
  }
  return;
}

