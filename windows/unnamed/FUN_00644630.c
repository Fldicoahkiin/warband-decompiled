// FUN_00644630  Windows 0x644630

void __fastcall FUN_00644630(int param_1)

{
  if (*(short *)(param_1 + 4) != 0) {
    *(short *)(param_1 + 6) = *(short *)(param_1 + 6) + 1;
  }
  return;
}

