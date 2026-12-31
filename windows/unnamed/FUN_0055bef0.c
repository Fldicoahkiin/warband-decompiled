// FUN_0055bef0  Windows 0x55bef0

void FUN_0055bef0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 float param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  while (param_3 < param_2) {
    iVar3 = (param_2 + -1) / 2;
    puVar1 = (undefined4 *)(param_1 + iVar3 * 0xc);
    if (*(float *)(param_1 + 8 + iVar3 * 0xc) <= param_6) break;
    puVar2 = (undefined4 *)(param_1 + param_2 * 0xc);
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    param_2 = iVar3;
  }
  puVar1 = (undefined4 *)(param_1 + param_2 * 0xc);
  *puVar1 = param_4;
  puVar1[1] = param_5;
  puVar1[2] = param_6;
  return;
}

