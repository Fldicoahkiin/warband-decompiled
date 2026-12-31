// FUN_100903712  macOS 0x100903712

void FUN_100903712(int param_1,int param_2,int *param_3,ulong param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  if (param_2 == 0) {
    return;
  }
  (**(code **)PTR____glewActiveTexture_100c10650)(param_1 + 0x84c0);
  _glBindTexture(0xde1,param_2);
  if (((param_4 & 1) == 0) && (iVar1 = param_3[2], iVar1 != 0)) {
    if (*param_3 == 3) {
      uVar3 = 0x2701;
    }
    else {
      if (iVar1 != 3) {
        if (iVar1 == 2) {
          uVar3 = 0x2703;
        }
        else {
          if (iVar1 != 1) goto switchD_100903791_default;
          uVar3 = 0x2701;
        }
        goto LAB_100903822;
      }
      uVar3 = 0x2703;
    }
LAB_1009037f5:
    _glTexParameteri(0xde1,0x2801,uVar3);
    _glTexParameterf(DAT_1014b2670,0xde1,0x84fe);
  }
  else {
    switch(*param_3) {
    case 0:
    case 1:
      uVar3 = 0x2600;
      break;
    case 2:
      uVar3 = 0x2601;
      break;
    case 3:
      uVar3 = 0x2601;
      goto LAB_1009037f5;
    default:
      goto switchD_100903791_default;
    }
LAB_100903822:
    _glTexParameteri(0xde1,0x2801,uVar3);
  }
switchD_100903791_default:
  switch(param_3[1]) {
  case 0:
  case 1:
    uVar3 = 0x2600;
    break;
  case 2:
    uVar3 = 0x2601;
    break;
  case 3:
    _glTexParameteri(0xde1,0x2800,0x2601);
    _glTexParameterf(DAT_1014b2670,0xde1,0x84fe);
  default:
    goto switchD_10090383f_default;
  }
  _glTexParameteri(0xde1,0x2800,uVar3);
switchD_10090383f_default:
  uVar4 = 0x2901;
  uVar2 = 0x2901;
  if (param_3[3] - 2U < 3) {
    uVar2 = *(undefined4 *)(&DAT_100b4f9bc + (long)(int)(param_3[3] - 2U) * 4);
  }
  _glTexParameteri(0xde1,0x2802,uVar2);
  if (param_3[3] - 2U < 3) {
    uVar4 = *(undefined4 *)(&DAT_100b4f9bc + (long)(int)(param_3[3] - 2U) * 4);
  }
  _glTexParameteri(0xde1,0x2803,uVar4);
  _glTexEnvf(param_3[5],0x8500,0x8501);
  return;
}

