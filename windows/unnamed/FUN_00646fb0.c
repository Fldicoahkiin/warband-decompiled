// FUN_00646fb0  Windows 0x646fb0

void __thiscall FUN_00646fb0(int param_1,uint param_2)

{
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xd88) = 0;
    return;
  }
  if ((*(uint *)(param_1 + 0xd84) == 0) || (param_2 <= *(uint *)(param_1 + 0xd84))) {
    *(uint *)(param_1 + 0xd88) = param_2;
  }
  return;
}

