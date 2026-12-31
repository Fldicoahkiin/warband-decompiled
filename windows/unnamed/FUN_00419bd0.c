// FUN_00419bd0  Windows 0x419bd0

void __fastcall FUN_00419bd0(int param_1)

{
  if (*(int *)(param_1 + 0x264) != 1) {
    *(undefined4 *)(param_1 + 0x264) = 1;
    *(undefined1 *)(param_1 + 0x375) = 0;
  }
  return;
}

