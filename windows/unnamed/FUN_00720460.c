// FUN_00720460  Windows 0x720460

void __thiscall FUN_00720460(int *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar3 = (undefined4 *)(*param_1 + param_2 * 4);
  puVar4 = (undefined4 *)(*param_1 + -4 + param_3 * 4);
  puVar1 = puVar3;
  if (puVar3 < puVar4) {
    iVar2 = ((uint)((int)puVar4 + (-1 - (int)puVar3)) >> 2) + 1;
    puVar1 = puVar3 + iVar2;
    puVar4 = puVar3;
    for (; puVar3 = puVar3 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar4 = puVar4 + 1;
    }
  }
  puVar3 = (undefined4 *)(*param_1 + (param_1[1] + -2) * 4);
  param_1[1] = param_1[1] + -2;
  if (puVar1 < puVar3) {
    iVar2 = ((uint)((int)puVar3 + (-1 - (int)puVar1)) >> 2) + 1;
    puVar3 = puVar1 + 2;
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar1 = puVar1 + 1;
    }
  }
  return;
}

