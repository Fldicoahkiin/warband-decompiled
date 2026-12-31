// FUN_00762870  Windows 0x762870

void FUN_00762870(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  
  iVar2 = FUN_00761550();
  iVar1 = param_1[1];
  iVar2 = iVar1 + iVar2;
  if ((int)(param_1[2] & 0x3fffffffU) < iVar2) {
    iVar3 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar3 <= iVar2) {
      iVar3 = iVar2;
    }
    FUN_00645390(param_1,iVar3,0x10);
  }
  iVar3 = *param_1;
  param_1[1] = iVar2;
  iVar6 = 0;
  iVar2 = FUN_00761550();
  puVar5 = (undefined4 *)(iVar1 * 0x10 + iVar3);
  if (0 < iVar2) {
    do {
      puVar4 = (undefined4 *)FUN_007615f0(iVar6);
      *puVar5 = *puVar4;
      iVar6 = iVar6 + 1;
      puVar5[1] = puVar4[1];
      puVar5[2] = puVar4[2];
      puVar5[3] = puVar4[3];
      puVar5 = puVar5 + 4;
    } while (iVar6 < iVar2);
  }
  return;
}

