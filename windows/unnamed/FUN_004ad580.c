// FUN_004ad580  Windows 0x4ad580

void FUN_004ad580(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 float param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  while (param_3 < param_2) {
    iVar3 = (param_2 + -1) / 2;
    puVar1 = (undefined4 *)(param_1 + iVar3 * 0x14);
    if (*(float *)(param_1 + 8 + iVar3 * 0x14) <= param_6) break;
    *(undefined4 *)(param_1 + param_2 * 0x14) = *puVar1;
    iVar2 = param_1 + param_2 * 0x14;
    *(undefined4 *)(iVar2 + 4) = puVar1[1];
    *(undefined4 *)(iVar2 + 8) = puVar1[2];
    *(undefined4 *)(iVar2 + 0xc) = puVar1[3];
    *(undefined4 *)(iVar2 + 0x10) = puVar1[4];
    param_2 = iVar3;
  }
  puVar1 = (undefined4 *)(param_1 + param_2 * 0x14);
  *puVar1 = param_4;
  puVar1[1] = param_5;
  puVar1[2] = param_6;
  puVar1[3] = param_7;
  puVar1[4] = param_8;
  return;
}

