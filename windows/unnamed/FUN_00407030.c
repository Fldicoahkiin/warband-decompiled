// FUN_00407030  Windows 0x407030

void __fastcall FUN_00407030(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x18)) {
    FUN_00624159(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

