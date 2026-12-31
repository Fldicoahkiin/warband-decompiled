// FUN_006d4370  Windows 0x6d4370

undefined1 * FUN_006d4370(undefined1 *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x20))();
  switch(uVar1) {
  case 0:
  case 1:
  case 2:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    *param_1 = 1;
    return param_1;
  default:
    *param_1 = 0;
    return param_1;
  }
}

