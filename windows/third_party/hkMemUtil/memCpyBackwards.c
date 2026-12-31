// hkMemUtil::memCpyBackwards(void*, void const*, int)  Windows 0x72d490

void __thiscall FUN_0072d490(int *param_1,int param_2,int param_3,int param_4,int param_5)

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
    FUN_00645390(param_1,iVar5,4);
  }
  iVar5 = *param_1;
  if (param_5 < param_3) {
    puVar3 = (undefined4 *)(iVar5 + (param_2 + param_5) * 4);
    if (0 < iVar2) {
      iVar5 = (iVar5 + (param_3 + param_2) * 4) - (int)puVar3;
      do {
        *puVar3 = *(undefined4 *)(iVar5 + (int)puVar3);
        puVar3 = puVar3 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  else {
    iVar1 = iVar5 + (param_2 + param_5) * 4;
    iVar2 = iVar2 + -1;
    if (-1 < iVar2) {
      puVar3 = (undefined4 *)(iVar1 + iVar2 * 4);
      do {
        *puVar3 = *(undefined4 *)(((iVar5 + (param_3 + param_2) * 4) - iVar1) + (int)puVar3);
        iVar2 = iVar2 + -1;
        puVar3 = puVar3 + -1;
      } while (-1 < iVar2);
    }
  }
  iVar2 = *param_1 + param_2 * 4;
  param_5 = param_5 + -1;
  if (-1 < param_5) {
    puVar3 = (undefined4 *)(iVar2 + param_5 * 4);
    do {
      *puVar3 = *(undefined4 *)((param_4 - iVar2) + (int)puVar3);
      param_5 = param_5 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < param_5);
  }
  param_1[1] = iVar4;
  return;
}

