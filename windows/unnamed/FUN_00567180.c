// FUN_00567180  Windows 0x567180

void FUN_00567180(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0xf;
    *(undefined1 *)(param_1 + 4) = 0;
    FUN_00407150(param_2,0,0xffffffff);
  }
  return;
}

