// FUN_004e5b70  Windows 0x4e5b70

undefined1 FUN_004e5b70(int param_1)

{
  int in_EAX;
  uint uVar1;
  
  uVar1 = *(uint *)(in_EAX * 0xc38 + 0xbd0 + DAT_008b8554) & 0xff;
  if (uVar1 == 8) {
    return 3;
  }
  if (uVar1 == 9) {
    return 4;
  }
  if (uVar1 == 10) {
    return 5;
  }
  if ((uVar1 == 0x10) || (uVar1 == 0x11)) {
    return 6;
  }
  if (uVar1 == 4) {
    return 2;
  }
  if (uVar1 == 2) {
    return false;
  }
  return param_1 == 0;
}

