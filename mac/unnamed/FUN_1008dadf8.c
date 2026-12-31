// FUN_1008dadf8  macOS 0x1008dadf8

void FUN_1008dadf8(undefined1 param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_2 = 0xffffffff;
  *param_3 = 0xffffffff;
  switch(param_1) {
  case 1:
    *param_3 = 0x18;
    break;
  case 2:
  case 3:
  case 4:
  case 9:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    *param_2 = 0;
    break;
  case 7:
    *param_3 = 0x1a;
    break;
  case 8:
    *param_3 = 0x21;
    break;
  case 10:
    *param_3 = 0x22;
  }
  return;
}

