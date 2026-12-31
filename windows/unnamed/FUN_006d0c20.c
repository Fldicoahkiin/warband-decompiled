// FUN_006d0c20  Windows 0x6d0c20

void __thiscall FUN_006d0c20(int param_1,int param_2)

{
  if (*(int *)(param_2 + 0x10) != 0) {
    if (*(char *)(param_1 + 0xd) != '\0') {
      FUN_006d0b30();
      return;
    }
    *(undefined1 *)(param_1 + 0xc) = 1;
  }
  return;
}

