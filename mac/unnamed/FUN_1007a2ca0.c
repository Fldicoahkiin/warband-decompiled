// FUN_1007a2ca0  macOS 0x1007a2ca0

int FUN_1007a2ca0(uint *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = param_1[3] >> 1 | param_1[3];
  uVar2 = uVar2 >> 2 | uVar2;
  uVar2 = uVar2 >> 4 | uVar2;
  uVar2 = uVar2 >> 8 | uVar2;
  uVar2 = uVar2 >> 0x10 | uVar2;
  uVar2 = uVar2 - (uVar2 >> 1 & 0x55555555);
  uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
  uVar2 = ((uVar2 >> 4) + uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18;
  iVar1 = 0x20;
  if (uVar2 == 0) {
    uVar2 = param_1[2] >> 1 | param_1[2];
    uVar2 = uVar2 >> 2 | uVar2;
    uVar2 = uVar2 >> 4 | uVar2;
    uVar2 = uVar2 >> 8 | uVar2;
    uVar2 = uVar2 >> 0x10 | uVar2;
    uVar2 = uVar2 - (uVar2 >> 1 & 0x55555555);
    uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
    uVar2 = ((uVar2 >> 4) + uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 == 0) {
      uVar2 = param_1[1] >> 1 | param_1[1];
      uVar2 = uVar2 >> 2 | uVar2;
      uVar2 = uVar2 >> 4 | uVar2;
      uVar2 = uVar2 >> 8 | uVar2;
      uVar2 = uVar2 >> 0x10 | uVar2;
      uVar2 = uVar2 - (uVar2 >> 1 & 0x55555555);
      uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
      uVar2 = ((uVar2 >> 4) + uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar2 == 0) {
        uVar2 = *param_1 >> 1 | *param_1;
        uVar2 = uVar2 >> 2 | uVar2;
        uVar2 = uVar2 >> 4 | uVar2;
        uVar2 = uVar2 >> 8 | uVar2;
        uVar2 = uVar2 >> 0x10 | uVar2;
        uVar2 = uVar2 - (uVar2 >> 1 & 0x55555555);
        uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
        uVar2 = ((uVar2 >> 4) + uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18;
        iVar3 = 0x80;
      }
      else {
        iVar3 = 0x60;
      }
    }
    else {
      iVar3 = 0x40;
    }
  }
  else {
    iVar3 = 0x20;
  }
  uVar4 = param_1[7] >> 1 | param_1[7];
  uVar4 = uVar4 >> 2 | uVar4;
  uVar4 = uVar4 >> 4 | uVar4;
  uVar4 = uVar4 >> 8 | uVar4;
  uVar4 = uVar4 >> 0x10 | uVar4;
  uVar4 = uVar4 - (uVar4 >> 1 & 0x55555555);
  uVar4 = (uVar4 >> 2 & 0x33333333) + (uVar4 & 0x33333333);
  uVar4 = ((uVar4 >> 4) + uVar4 & 0xf0f0f0f) * 0x1010101 >> 0x18;
  if (uVar4 == 0) {
    uVar4 = param_1[6] >> 1 | param_1[6];
    uVar4 = uVar4 >> 2 | uVar4;
    uVar4 = uVar4 >> 4 | uVar4;
    uVar4 = uVar4 >> 8 | uVar4;
    uVar4 = uVar4 >> 0x10 | uVar4;
    uVar4 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar4 = (uVar4 >> 2 & 0x33333333) + (uVar4 & 0x33333333);
    uVar4 = ((uVar4 >> 4) + uVar4 & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar4 == 0) {
      uVar4 = param_1[5] >> 1 | param_1[5];
      uVar4 = uVar4 >> 2 | uVar4;
      uVar4 = uVar4 >> 4 | uVar4;
      uVar4 = uVar4 >> 8 | uVar4;
      uVar4 = uVar4 >> 0x10 | uVar4;
      uVar4 = uVar4 - (uVar4 >> 1 & 0x55555555);
      uVar4 = (uVar4 >> 2 & 0x33333333) + (uVar4 & 0x33333333);
      uVar4 = ((uVar4 >> 4) + uVar4 & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar4 == 0) {
        uVar4 = param_1[4] >> 1 | param_1[4];
        uVar4 = uVar4 >> 2 | uVar4;
        uVar4 = uVar4 >> 4 | uVar4;
        uVar4 = uVar4 >> 8 | uVar4;
        uVar4 = uVar4 >> 0x10 | uVar4;
        uVar4 = uVar4 - (uVar4 >> 1 & 0x55555555);
        uVar4 = (uVar4 >> 2 & 0x33333333) + (uVar4 & 0x33333333);
        uVar4 = ((uVar4 >> 4) + uVar4 & 0xf0f0f0f) * 0x1010101 >> 0x18;
        iVar1 = 0x80;
      }
      else {
        iVar1 = 0x60;
      }
    }
    else {
      iVar1 = 0x40;
    }
  }
  iVar1 = (iVar1 - uVar4) + 0x80;
  if ((int)(iVar3 - uVar2) < 0x80) {
    iVar1 = iVar3 - uVar2;
  }
  return iVar1;
}

