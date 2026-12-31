// FUN_1008d5d2e  macOS 0x1008d5d2e

long FUN_1008d5d2e(long param_1,char *param_2,uint param_3)

{
  int iVar1;
  FILE *pFVar2;
  char *pcVar3;
  uint uVar4;
  
  if (*(long *)(param_1 + 0x78) != 0) {
    return 0;
  }
  uVar4 = param_3 & 0xfffffffd;
  pcVar3 = "w";
  if ((int)uVar4 < 0x30) {
    switch(uVar4) {
    case 1:
    case 0x11:
      pcVar3 = "a";
      break;
    default:
      goto switchD_1008d5d72_caseD_2;
    case 5:
    case 0x15:
      pcVar3 = "ab";
      break;
    case 8:
      pcVar3 = "r";
      break;
    case 9:
    case 0x19:
      pcVar3 = "a+";
      break;
    case 0xc:
      pcVar3 = "rb";
      break;
    case 0xd:
    case 0x1d:
      pcVar3 = "a+b";
      break;
    case 0x10:
      break;
    case 0x14:
switchD_1008d5d72_caseD_14:
      pcVar3 = "wb";
      break;
    case 0x18:
      pcVar3 = "r+";
      break;
    case 0x1c:
      pcVar3 = "r+b";
    }
  }
  else if ((int)uVar4 < 0x38) {
    if (uVar4 != 0x30) {
      if (uVar4 != 0x34) {
        return 0;
      }
      goto switchD_1008d5d72_caseD_14;
    }
  }
  else if (uVar4 == 0x38) {
    pcVar3 = "w+";
  }
  else {
    if (uVar4 != 0x3c) {
      return 0;
    }
    pcVar3 = "w+b";
  }
  pFVar2 = _fopen(param_2,pcVar3);
  *(FILE **)(param_1 + 0x78) = pFVar2;
  if (pFVar2 != (FILE *)0x0) {
    *(uint *)(param_1 + 0x188) = param_3;
    if (((param_3 & 2) == 0) || (iVar1 = _fseek(pFVar2,0,2), iVar1 == 0)) {
      return param_1;
    }
    _fclose(*(FILE **)(param_1 + 0x78));
    *(undefined8 *)(param_1 + 0x78) = 0;
  }
switchD_1008d5d72_caseD_2:
  return 0;
}

