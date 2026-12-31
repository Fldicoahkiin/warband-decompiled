// FUN_1008378a0  macOS 0x1008378a0

long * FUN_1008378a0(long *param_1)

{
  undefined4 uVar1;
  
  do {
    uVar1 = (**(code **)(*param_1 + 0x28))(param_1);
    switch(uVar1) {
    case 0:
    case 8:
    case 0xf:
      return param_1 + 6;
    case 1:
    case 2:
    case 6:
    case 7:
    case 9:
    case 0xe:
    case 0x17:
    case 0x18:
      return param_1 + 0xc;
    default:
      return (long *)&DAT_100b47010;
    case 0xc:
    case 0xd:
      param_1 = (long *)(**(code **)(*param_1 + 0xd8))(param_1);
      break;
    case 0x1b:
      return param_1 + 0xe;
    }
  } while( true );
}

