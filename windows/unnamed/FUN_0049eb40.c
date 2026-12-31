// FUN_0049eb40  Windows 0x49eb40

uint FUN_0049eb40(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param_1;
  if ((int)uVar1 < 0x1df) {
    uVar3 = uVar1;
    if (uVar1 != 0x1de) {
      uVar2 = uVar1 - 200;
      uVar3 = uVar2;
      switch(uVar1) {
      case 200:
      case 0xcd:
      case 0xd2:
      case 0xd7:
      case 0xdc:
      case 0xe1:
      case 0xe6:
      case 0xeb:
      case 0xf0:
      case 0xf5:
      case 0xfa:
      case 0xff:
      case 0x104:
      case 0x109:
      case 0x10e:
      case 0x113:
      case 0x118:
      case 0x11d:
      case 0x122:
      case 0x127:
      case 300:
      case 0x131:
        break;
      default:
switchD_0049eb60_caseD_c9:
        return uVar2 & 0xffffff00;
      }
    }
  }
  else {
    uVar3 = 0;
    if (uVar1 != 0x1e4) {
      uVar2 = uVar1 - 0x1e9;
      uVar3 = 0;
      if (uVar2 != 0) goto switchD_0049eb60_caseD_c9;
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}

