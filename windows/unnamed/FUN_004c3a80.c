// FUN_004c3a80  Windows 0x4c3a80

uint __fastcall FUN_004c3a80(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1[4] - param_1[3] >> 2 == 0) {
    FUN_004c3960();
  }
  uVar1 = *(uint *)(param_1[4] + -4);
  if ((param_1[4] - param_1[3] & 0xfffffffcU) != 0) {
    param_1[4] = param_1[4] + -4;
  }
  iVar2 = (uVar1 & 0xf) * 0x298 + *(int *)(param_1[7] + (uVar1 >> 4) * 4);
  *(undefined4 *)(iVar2 + 4) = 1;
  *(int *)(iVar2 + 0xc) = param_1[0xb];
  param_1[0xb] = param_1[0xb] + 1;
  if (*param_1 <= (int)uVar1) {
    *param_1 = uVar1 + 1;
  }
  return uVar1;
}

