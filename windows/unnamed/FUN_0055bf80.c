// FUN_0055bf80  Windows 0x55bf80

void FUN_0055bf80(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_2;
  while( true ) {
    iVar3 = iVar4 * 2 + 2;
    if (param_3 <= iVar3) break;
    if (*(float *)(param_1 + iVar3 * 0xc + -4) < *(float *)(param_1 + 8 + iVar3 * 0xc)) {
      iVar3 = iVar4 * 2 + 1;
    }
    puVar1 = (undefined4 *)(param_1 + iVar3 * 0xc);
    puVar2 = (undefined4 *)(param_1 + iVar4 * 0xc);
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    iVar4 = iVar3;
  }
  if (iVar3 == param_3) {
    puVar2 = (undefined4 *)(param_1 + -0xc + param_3 * 0xc);
    puVar1 = (undefined4 *)(param_1 + iVar4 * 0xc);
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    iVar4 = param_3 + -1;
  }
  FUN_0055bef0(param_1,iVar4,param_2,param_4,param_5,param_6,param_7);
  return;
}

