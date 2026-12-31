// FUN_100a8d4cc  macOS 0x100a8d4cc

undefined4 FUN_100a8d4cc(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = param_1[1] + 1;
  iVar1 = iVar1 - (param_1[1] + 1 + ((uint)(iVar1 >> 0x1f) >> 0x16) & 0xfffffc00);
  param_1[1] = iVar1;
  uVar2 = ((iVar1 + 0x400) - *param_1) % 0x400;
  if ((uVar2 == 0) || (0x3ce < (int)uVar2)) {
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    uVar2 = DAT_1012c4b10 >> 0x10 & 1;
  }
  uVar3 = 10;
  if ((int)uVar2 < 0xb) {
    uVar3 = uVar2;
  }
  iVar1 = (int)(uVar3 + *param_1) % 0x400;
  *param_1 = iVar1;
  return *(undefined4 *)(&DAT_100b4fe10 + (long)iVar1 * 4);
}

