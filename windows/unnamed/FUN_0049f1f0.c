// FUN_0049f1f0  Windows 0x49f1f0

undefined4 FUN_0049f1f0(undefined4 *param_1)

{
  switch(*param_1) {
  case 0:
    return 0x1000;
  case 1:
    return 0x400;
  case 2:
    return 0x200;
  case 3:
    return 0x800;
  default:
    return 0xffffffff;
  }
}

