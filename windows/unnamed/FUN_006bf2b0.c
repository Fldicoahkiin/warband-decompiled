// FUN_006bf2b0  Windows 0x6bf2b0

void __thiscall FUN_006bf2b0(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  param_3 = param_2 + param_3;
  if (3 < param_3 - param_2) {
    iVar2 = param_2 * 0x10 + *(int *)(param_1 + 0x28);
    iVar5 = ((param_3 - param_2) - 4U >> 2) + 1;
    param_2 = param_2 + iVar5 * 4;
    puVar1 = param_4;
    puVar3 = (undefined4 *)(iVar2 + 0x18);
    puVar4 = (undefined4 *)(iVar2 + 8);
    do {
      param_4 = puVar1 + 0x10;
      puVar4[-2] = *puVar1;
      iVar5 = iVar5 + -1;
      puVar4[-1] = puVar1[1];
      *puVar4 = puVar1[2];
      puVar4[1] = puVar1[3];
      puVar4[2] = puVar1[4];
      puVar3[-1] = puVar1[5];
      *puVar3 = puVar1[6];
      puVar3[1] = puVar1[7];
      puVar4[6] = puVar1[8];
      puVar3[3] = puVar1[9];
      puVar3[4] = puVar1[10];
      puVar3[5] = puVar1[0xb];
      puVar4[10] = puVar1[0xc];
      puVar3[7] = puVar1[0xd];
      puVar3[8] = puVar1[0xe];
      puVar3[9] = puVar1[0xf];
      puVar1 = param_4;
      puVar3 = puVar3 + 0x10;
      puVar4 = puVar4 + 0x10;
    } while (iVar5 != 0);
  }
  if (param_2 < param_3) {
    param_3 = param_3 - param_2;
    puVar1 = (undefined4 *)(param_2 * 0x10 + *(int *)(param_1 + 0x28));
    do {
      *puVar1 = *param_4;
      param_3 = param_3 + -1;
      puVar1[1] = param_4[1];
      puVar1[2] = param_4[2];
      puVar1[3] = param_4[3];
      param_4 = param_4 + 4;
      puVar1 = puVar1 + 4;
    } while (param_3 != 0);
  }
  return;
}

