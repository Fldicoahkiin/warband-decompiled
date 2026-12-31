// FUN_005670e0  Windows 0x5670e0

void FUN_005670e0(int param_1)

{
  if (0xf < *(uint *)(param_1 + 0x18)) {
    FUN_00624159(*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x18) = 0xf;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

