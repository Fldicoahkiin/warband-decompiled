// FUN_00676e90  Windows 0x676e90

void __thiscall FUN_00676e90(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = FUN_00676a70();
  iVar2 = (*(int *)(iVar2 + 0x14) * 2 + -2) * (*(int *)(iVar2 + 0x10) + -1);
  piVar1 = (int *)(param_1 + 0x24);
  if ((int)(*(uint *)(param_1 + 0x2c) & 0x3fffffff) < iVar2) {
    FUN_00645390(piVar1,iVar2,2);
  }
  uVar3 = *(uint *)(param_1 + 0x2c) & 0x3fffffff;
  if ((int)uVar3 < iVar2) {
    iVar4 = uVar3 * 2;
    if (iVar4 <= iVar2) {
      iVar4 = iVar2;
    }
    FUN_00645390(piVar1,iVar4,2);
  }
  *(int *)(param_1 + 0x28) = iVar2;
  iVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 8))();
  if (iVar2 == -1) {
    *(undefined1 *)(param_1 + 0x14) = 1;
    return;
  }
  iVar4 = 0;
  do {
    FUN_00683530(iVar2,param_2,0,*piVar1 + iVar4);
    iVar4 = iVar4 + 2;
    iVar2 = (**(code **)(*(int *)(param_1 + 0x10) + 0xc))(iVar2);
  } while (iVar2 != -1);
  *(undefined1 *)(param_1 + 0x14) = 1;
  return;
}

