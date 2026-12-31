// FUN_0066a730  Windows 0x66a730

void __thiscall FUN_0066a730(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = (param_1[1] - param_2) - param_3;
  iVar4 = (param_1[1] - param_3) + param_5;
  if ((int)(param_1[2] & 0x3fffffffU) < iVar4) {
    iVar3 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar3 <= iVar4) {
      iVar3 = iVar4;
    }
    FUN_00645390(param_1,iVar3,8);
  }
  iVar3 = *param_1;
  if (param_5 < param_3) {
    puVar2 = (undefined4 *)(iVar3 + (param_5 + param_2) * 8);
    if (0 < iVar1) {
      iVar3 = (iVar3 + (param_2 + param_3) * 8) - (int)puVar2;
      do {
        *puVar2 = *(undefined4 *)(iVar3 + (int)puVar2);
        puVar2[1] = *(undefined4 *)(iVar3 + 4 + (int)puVar2);
        puVar2 = puVar2 + 2;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
  }
  else {
    iVar5 = iVar3 + (param_5 + param_2) * 8;
    iVar1 = iVar1 + -1;
    if (-1 < iVar1) {
      puVar2 = (undefined4 *)(iVar5 + iVar1 * 8);
      iVar5 = (iVar3 + (param_3 + param_2) * 8) - iVar5;
      do {
        *puVar2 = *(undefined4 *)(iVar5 + (int)puVar2);
        puVar2[1] = *(undefined4 *)(iVar5 + 4 + (int)puVar2);
        iVar1 = iVar1 + -1;
        puVar2 = puVar2 + -2;
      } while (-1 < iVar1);
    }
  }
  param_5 = param_5 + -1;
  iVar1 = *param_1 + param_2 * 8;
  if (param_5 < 0) {
    param_1[1] = iVar4;
    return;
  }
  puVar2 = (undefined4 *)(iVar1 + param_5 * 8);
  param_4 = param_4 - iVar1;
  do {
    *puVar2 = *(undefined4 *)(param_4 + (int)puVar2);
    puVar2[1] = *(undefined4 *)(param_4 + 4 + (int)puVar2);
    param_5 = param_5 + -1;
    puVar2 = puVar2 + -2;
  } while (-1 < param_5);
  param_1[1] = iVar4;
  return;
}

