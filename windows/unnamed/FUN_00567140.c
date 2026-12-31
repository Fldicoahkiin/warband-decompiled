// FUN_00567140  Windows 0x567140

void FUN_00567140(int param_1,int param_2)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x1c) {
    if (0xf < *(uint *)(param_1 + 0x18)) {
      FUN_00624159(*(undefined4 *)(param_1 + 4));
    }
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined1 *)(param_1 + 4) = 0;
  }
  return;
}

