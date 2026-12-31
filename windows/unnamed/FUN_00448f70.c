// FUN_00448f70  Windows 0x448f70

void __thiscall FUN_00448f70(int param_1,uint *param_2)

{
  *(undefined1 *)(param_1 + 0x147) = 0;
  *(uint *)(param_1 + 0x144) = *(uint *)(param_1 + 0x144) | *param_2;
  if ((*(uint *)(*(int *)(param_1 + 0x134) + 0xa4) & 0x700) == 0x700) {
    *(undefined1 *)(param_1 + 0x375) = 0;
  }
  return;
}

