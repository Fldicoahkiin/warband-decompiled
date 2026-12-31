// FUN_00474810  Windows 0x474810

uint FUN_00474810(int *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_8;
  undefined4 local_4;
  
  local_8 = 0;
  local_4 = 0x10;
  uVar1 = FUN_0046df40(&local_4,&local_8);
  uVar1 = uVar1 & 0xffff;
  if (uVar1 == 0) {
    return 0;
  }
  if (*param_1 != 0) {
    uVar2 = *param_1 - 1;
    uVar3 = uVar2 / 0xffdc;
    uVar2 = uVar2 % 0xffdc + 1;
    if (uVar2 < uVar1) {
      uVar4 = uVar1 - uVar2;
    }
    else {
      uVar4 = uVar2 - uVar1;
    }
    if (0x7fee < uVar4) {
      if (0x7fed < uVar2) {
        uVar1 = uVar1 + 0xffdc + uVar3 * 0xffdc;
        goto LAB_00474876;
      }
      uVar3 = uVar3 - 1;
    }
    uVar1 = uVar1 + uVar3 * 0xffdc;
  }
LAB_00474876:
  if (uVar1 - 1 < 0x7fed) {
    uVar1 = uVar1 + 0xffdc;
  }
  return uVar1;
}

