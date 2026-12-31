// FUN_006d43c0  Windows 0x6d43c0

int * FUN_006d43c0(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x20))();
  do {
    switch(uVar1) {
    case 0:
    case 8:
    case 0xf:
      return param_1 + 8;
    case 1:
    case 2:
    case 6:
    case 7:
    case 9:
    case 0xe:
      return param_1 + 0x14;
    default:
      return &DAT_02dad250;
    case 0xc:
      param_1 = (int *)param_1[6];
      break;
    case 0xd:
      param_1 = (int *)FUN_006bddc0();
    }
    uVar1 = (**(code **)(*param_1 + 0x20))();
  } while( true );
}

