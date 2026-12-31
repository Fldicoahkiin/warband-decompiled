// FUN_0049f240  Windows 0x49f240

undefined4 FUN_0049f240(undefined4 *param_1)

{
  switch(*param_1) {
  case 0:
    return 0x10000;
  case 1:
    return 0x4000;
  case 2:
    return 0x2000;
  case 3:
    return 0x8000;
  default:
    return 0xffffffff;
  }
}

