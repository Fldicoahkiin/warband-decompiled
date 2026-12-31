// FUN_0054ef20  Windows 0x54ef20

void __thiscall FUN_0054ef20(int param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  bool bVar4;
  uint uVar5;
  
  bVar4 = false;
  uVar5 = 0;
  if (*(int *)(param_1 + 0x170) - *(int *)(param_1 + 0x16c) >> 2 != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x16c) + uVar5 * 4) == *param_2) {
        bVar4 = true;
        *(undefined4 *)(*(int *)(param_1 + 0x17c) + uVar5 * 4) = *param_3;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(param_1 + 0x170) - *(int *)(param_1 + 0x16c) >> 2));
    if (bVar4) goto LAB_0054f00b;
  }
  iVar1 = *(int *)(param_1 + 0x16c);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0x174) - iVar1 >> 2;
  }
  piVar2 = *(int **)(param_1 + 0x170);
  if ((uint)((int)piVar2 - iVar1 >> 2) < uVar5) {
    *piVar2 = *param_2;
    *(int **)(param_1 + 0x170) = piVar2 + 1;
  }
  else {
    FUN_00438900(piVar2,1,param_2);
  }
  iVar1 = *(int *)(param_1 + 0x17c);
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(int *)(param_1 + 0x184) - iVar1 >> 2;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x180);
  if ((uint)((int)puVar3 - iVar1 >> 2) < uVar5) {
    *puVar3 = *param_3;
    *(undefined4 **)(param_1 + 0x180) = puVar3 + 1;
    *(undefined1 *)(param_1 + 0x164) = 1;
    return;
  }
  FUN_00438900(puVar3,1,param_3);
LAB_0054f00b:
  *(undefined1 *)(param_1 + 0x164) = 1;
  return;
}

