// FUN_0074d9c0  Windows 0x74d9c0

void __thiscall FUN_0074d9c0(int param_1,int param_2)

{
  if ((*(int *)(param_2 + 4) == *(int *)(param_1 + 4)) ||
     (*(char *)(*(int *)(param_2 + 4) + 0x18) != '\x01')) {
    *(undefined4 *)(param_2 + 8) = 1;
  }
  return;
}

