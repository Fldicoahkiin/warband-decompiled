// FUN_0048b4c0  Windows 0x48b4c0

undefined4 __fastcall FUN_0048b4c0(int param_1)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 0x248) & 0x10) == 0) {
    return 0x5a;
  }
  uVar1 = FUN_0048b460(0xc);
  switch(uVar1) {
  case 0:
    return 0x1e;
  case 1:
    return 0x24;
  case 2:
    return 0x2a;
  case 3:
    return 0x30;
  case 4:
    return 0x36;
  case 5:
    return 0x3c;
  case 6:
    return 0x42;
  case 7:
    return 0x48;
  case 8:
    return 0x4e;
  case 9:
    return 0x54;
  default:
    return 0x60;
  }
}

