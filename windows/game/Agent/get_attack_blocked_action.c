// Agent::get_attack_blocked_action(int)  Windows 0x4a1a70

undefined4 FUN_004a1a70(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 < 0x1e0) {
    if (param_1 == 0x1df) {
      return 0x1e2;
    }
    switch(param_1) {
    case 0xc9:
      return 0xcb;
    case 0xce:
      return 0xd0;
    case 0xd3:
      return 0xd5;
    case 0xd8:
      return 0xda;
    case 0xdd:
      return 0xdf;
    case 0xe2:
      return 0xe4;
    case 0xe7:
      return 0xe9;
    case 0xec:
      return 0xee;
    case 0xf1:
      return 0xf3;
    case 0xf6:
      return 0xf8;
    case 0xfb:
      return 0xfd;
    case 0x100:
      return 0x102;
    case 0x105:
      return 0x107;
    case 0x10a:
      return 0x10c;
    case 0x10f:
      return 0x111;
    case 0x114:
      return 0x116;
    case 0x119:
      return 0x11b;
    case 0x11e:
      return 0x120;
    case 0x123:
      return 0x125;
    case 0x128:
      return 0x12a;
    case 0x12d:
      return 0x12f;
    case 0x132:
      return 0x134;
    }
  }
  else if (param_1 == 0x1e5) {
    uVar1 = 0x1e8;
  }
  else if (param_1 == 0x1ea) {
    return 0x1ed;
  }
  return uVar1;
}

