// FUN_0075c1a0  Windows 0x75c1a0

undefined4 * __thiscall FUN_0075c1a0(undefined4 *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0xffffffff;
  param_1[2] = 0x80000000;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0x80000000;
  param_1[0xc] = param_2[4];
  param_1[0xd] = param_2[5];
  param_1[0xe] = param_2[6];
  param_1[0xf] = param_2[7];
  param_1[0x10] = param_2[8];
  param_1[0x11] = param_2[9];
  param_1[0x12] = param_2[10];
  param_1[0x13] = param_2[0xb];
  if (*(char *)((int)param_2 + 5) == '\0') {
    iVar2 = *param_2 * 2;
  }
  else {
    iVar2 = *param_2 * 2 + 8;
  }
  param_1[5] = iVar2;
  if (*(byte *)(param_2 + 1) != 0) {
    iVar1 = *param_2 / (int)(uint)*(byte *)(param_2 + 1);
  }
  param_1[6] = iVar1;
  FUN_0075c100(iVar2 + iVar1);
  iVar1 = *param_2;
  param_1[4] = iVar1;
  if ((int)(param_1[9] & 0x3fffffff) < iVar1) {
    iVar2 = (param_1[9] & 0x3fffffff) * 2;
    if (iVar2 <= iVar1) {
      iVar2 = iVar1;
    }
    FUN_00645390(param_1 + 7,iVar2,0x10);
  }
  param_1[8] = iVar1;
  return param_1;
}

