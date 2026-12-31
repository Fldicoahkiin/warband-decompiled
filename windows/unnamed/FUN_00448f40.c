// FUN_00448f40  Windows 0x448f40

void __thiscall FUN_00448f40(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x144) = *param_2;
  if ((*(uint *)(*(int *)(param_1 + 0x134) + 0xa4) & 0x700) == 0x700) {
    *(undefined1 *)(param_1 + 0x375) = 0;
  }
  return;
}

