// Party::remove_stack(int, int (*) [32][32])  Windows 0x54ec30

undefined4 * __thiscall FUN_0054ec30(int param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar3 = param_3 * 0x20;
  puVar4 = (undefined4 *)(*(int *)(param_1 + 0x244) + iVar3);
  puVar5 = param_2;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  iVar1 = param_3;
  if (param_3 < *(int *)(param_1 + 0x250) + -1) {
    do {
      puVar4 = (undefined4 *)(iVar3 + *(int *)(param_1 + 0x244));
      puVar5 = puVar4 + 8;
      for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar4 = puVar4 + 1;
      }
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x20;
    } while (iVar1 < *(int *)(param_1 + 0x250) + -1);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x250) * 0x20 + -0x1c + *(int *)(param_1 + 0x244)) = 0xffffffff
  ;
  *(undefined4 *)(*(int *)(param_1 + 0x250) * 0x20 + -0x20 + *(int *)(param_1 + 0x244)) = 0;
  iVar3 = *(int *)(param_1 + 0x250) + -1;
  iVar1 = iVar3;
  if (iVar3 < 0x21) {
    iVar1 = 0x20;
  }
  FUN_0054dd20(iVar1);
  *(int *)(param_1 + 0x250) = iVar3;
  *(undefined1 *)(param_1 + 0x260) = 1;
  if (((param_4 != 0) && (param_3 < 0x20)) && (param_3 < iVar3)) {
    puVar4 = (undefined4 *)(param_3 * 0x80 + param_4);
    do {
      if (0x1e < param_3) {
        return param_2;
      }
      param_3 = param_3 + 1;
      puVar5 = puVar4 + 0x20;
      puVar6 = puVar4;
      for (iVar1 = 0x20; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      puVar4 = puVar4 + 0x20;
    } while (param_3 < *(int *)(param_1 + 0x250));
  }
  return param_2;
}

