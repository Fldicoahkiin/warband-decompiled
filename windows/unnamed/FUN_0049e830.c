// FUN_0049e830  Windows 0x49e830

uint FUN_0049e830(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *param_1;
  uVar2 = uVar1;
  if (0x1d8 < (int)uVar1) {
switchD_0049e850_caseD_b4:
    return uVar2 & 0xffffff00;
  }
  if (uVar1 == 0x1d8) {
switchD_0049e850_caseD_b3:
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  uVar2 = uVar1 - 0xb3;
  switch(uVar1) {
  case 0xb3:
  case 0xb5:
  case 0xb7:
  case 0xbb:
  case 0xbd:
  case 0xbf:
  case 0xc1:
  case 0xc3:
  case 0xc6:
    goto switchD_0049e850_caseD_b3;
  default:
    goto switchD_0049e850_caseD_b4;
  }
}

