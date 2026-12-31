// FUN_006d6ae0  Windows 0x6d6ae0

void FUN_006d6ae0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                 undefined4 *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int local_8;
  
  param_6[1] = param_2;
  *param_6 = param_1;
  uVar1 = param_5 & 0x8000000f;
  param_6[2] = param_3;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffff0) + 1;
  }
  iVar3 = param_5 - uVar1;
  uVar2 = param_4 + 0xfU & 0xfffffff0;
  uVar4 = ((int)(iVar3 * 10 + (iVar3 * 10 >> 0x1f & 0x3fU)) >> 6) + uVar2 & 0xfffffff0;
  uVar1 = ((int)((iVar3 * 4 >> 0x1f & 0x3fU) + iVar3 * 4) >> 6) + uVar4 & 0xfffffff0;
  param_6[8] = uVar1;
  param_6[7] = uVar1;
  param_6[4] = uVar4;
  param_6[6] = uVar4;
  param_6[3] = uVar2;
  local_8 = (int)(longlong)ROUND((float)(iVar3 * 0x28) * -0.6 * 0.015625);
  uVar1 = uVar1 - local_8 & 0xfffffff0;
  param_6[0xc] = uVar1;
  param_6[9] = uVar1;
  local_8 = (int)(longlong)ROUND((float)(iVar3 * 0x28) * -0.39999998 * 0.015625);
  uVar1 = uVar1 - local_8 & 0xfffffff0;
  param_6[5] = uVar2;
  param_6[0x11] = param_4 + iVar3;
  param_6[10] = param_6[8];
  param_6[0xb] = param_6[8];
  param_6[0xd] = uVar1;
  param_6[0x10] = uVar1;
  param_6[0x12] = uVar1;
  param_6[0x13] = uVar1;
  param_6[0xe] = param_6[0xc];
  param_6[0xf] = param_6[0xc];
  return;
}

