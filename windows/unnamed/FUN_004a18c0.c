// FUN_004a18c0  Windows 0x4a18c0

undefined4 FUN_004a18c0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xffffffff;
  if (param_1 < 0x1e0) {
    if (param_1 == 0x1df) {
      return 0x1e1;
    }
    switch(param_1) {
    case 0xc9:
      return 0xcc;
    case 0xce:
      return 0xd1;
    case 0xd3:
      return 0xd6;
    case 0xd8:
      return 0xdb;
    case 0xdd:
      return 0xe0;
    case 0xe2:
      return 0xe5;
    case 0xe7:
      return 0xea;
    case 0xec:
      return 0xef;
    case 0xf1:
      return 0xf4;
    case 0xf6:
      return 0xf9;
    case 0xfb:
      return 0xfe;
    case 0x100:
      return 0x103;
    case 0x105:
      return 0x108;
    case 0x10a:
      return 0x10d;
    case 0x10f:
      return 0x112;
    case 0x114:
      return 0x117;
    case 0x119:
      return 0x11c;
    case 0x11e:
      return 0x121;
    case 0x123:
      return 0x126;
    case 0x128:
      return 299;
    case 0x12d:
      return 0x130;
    case 0x132:
      return 0x135;
    }
  }
  else if (param_1 == 0x1e5) {
    uVar1 = 0x1e7;
  }
  else if (param_1 == 0x1ea) {
    return 0x1ec;
  }
  return uVar1;
}

