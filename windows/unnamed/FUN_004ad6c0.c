// FUN_004ad6c0  Windows 0x4ad6c0

void FUN_004ad6c0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_2;
  while( true ) {
    iVar3 = iVar4 * 2 + 2;
    if (param_3 <= iVar3) break;
    if (*(float *)(param_1 + iVar3 * 0x14 + -0xc) < *(float *)(param_1 + 8 + iVar3 * 0x14)) {
      iVar3 = iVar4 * 2 + 1;
    }
    puVar1 = (undefined4 *)(param_1 + iVar3 * 0x14);
    puVar2 = (undefined4 *)(param_1 + iVar4 * 0x14);
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    puVar2[3] = puVar1[3];
    puVar2[4] = puVar1[4];
    iVar4 = iVar3;
  }
  if (iVar3 == param_3) {
    puVar2 = (undefined4 *)(param_1 + -0x14 + param_3 * 0x14);
    puVar1 = (undefined4 *)(param_1 + iVar4 * 0x14);
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    puVar1[3] = puVar2[3];
    puVar1[4] = puVar2[4];
    iVar4 = param_3 + -1;
  }
  FUN_004ad580(param_1,iVar4,param_2,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}

