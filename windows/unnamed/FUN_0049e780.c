// FUN_0049e780  Windows 0x49e780

uint FUN_0049e780(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param_1;
  if ((int)uVar1 < 0x1e0) {
    uVar3 = uVar1;
    if (uVar1 != 0x1df) {
      uVar2 = uVar1 - 0xc9;
      uVar3 = uVar2;
      switch(uVar1) {
      case 0xc9:
      case 0xce:
      case 0xd3:
      case 0xd8:
      case 0xdd:
      case 0xe2:
      case 0xe7:
      case 0xec:
      case 0xf1:
      case 0xf6:
      case 0xfb:
      case 0x100:
      case 0x105:
      case 0x10a:
      case 0x10f:
      case 0x114:
      case 0x119:
      case 0x11e:
      case 0x123:
      case 0x128:
      case 0x12d:
      case 0x132:
        break;
      default:
switchD_0049e7a0_caseD_ca:
        return uVar2 & 0xffffff00;
      }
    }
  }
  else {
    uVar3 = 0;
    if (uVar1 != 0x1e5) {
      uVar2 = uVar1 - 0x1ea;
      uVar3 = 0;
      if (uVar2 != 0) goto switchD_0049e7a0_caseD_ca;
    }
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}

