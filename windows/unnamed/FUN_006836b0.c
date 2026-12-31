// FUN_006836b0  Windows 0x6836b0

void __thiscall FUN_006836b0(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = (param_1[1] - param_2) - param_3;
  iVar4 = (param_1[1] - param_3) + param_5;
  if ((int)(param_1[2] & 0x3fffffffU) < iVar4) {
    iVar5 = (param_1[2] & 0x3fffffffU) * 2;
    if (iVar5 <= iVar4) {
      iVar5 = iVar4;
    }
    FUN_00645390(param_1,iVar5,0xc);
  }
  iVar1 = *param_1;
  iVar5 = iVar1 + (param_2 + param_3) * 0xc;
  if (param_5 < param_3) {
    puVar3 = (undefined4 *)(iVar1 + (param_5 + param_2) * 0xc);
    if (0 < iVar2) {
      iVar5 = iVar5 - (int)puVar3;
      do {
        *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
        puVar3[1] = *(undefined4 *)(iVar5 + 4 + (int)puVar3);
        puVar3[2] = *(undefined4 *)(iVar5 + 8 + (int)puVar3);
        puVar3 = puVar3 + 3;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  else {
    iVar1 = iVar1 + (param_5 + param_2) * 0xc;
    iVar2 = iVar2 + -1;
    if (-1 < iVar2) {
      puVar3 = (undefined4 *)(iVar1 + iVar2 * 0xc);
      iVar5 = iVar5 - iVar1;
      do {
        *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
        puVar3[1] = *(undefined4 *)(iVar5 + 4 + (int)puVar3);
        puVar3[2] = *(undefined4 *)(iVar5 + 8 + (int)puVar3);
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + -3;
      } while (-1 < iVar2);
    }
  }
  iVar2 = *param_1 + param_2 * 0xc;
  param_5 = param_5 + -1;
  if (param_5 < 0) {
    param_1[1] = iVar4;
    return;
  }
  puVar3 = (undefined4 *)(iVar2 + param_5 * 0xc);
  param_4 = param_4 - iVar2;
  do {
    *puVar3 = *(undefined4 *)(param_4 + (int)puVar3);
    puVar3[1] = *(undefined4 *)(param_4 + 4 + (int)puVar3);
    puVar3[2] = *(undefined4 *)(param_4 + 8 + (int)puVar3);
    param_5 = param_5 + -1;
    puVar3 = puVar3 + -3;
  } while (-1 < param_5);
  param_1[1] = iVar4;
  return;
}

