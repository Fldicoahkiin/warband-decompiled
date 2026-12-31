// FUN_00588d30  Windows 0x588d30

void __thiscall FUN_00588d30(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = (param_2 & 0xf) * 0x298;
  iVar2 = (param_2 >> 4) * 4;
  if (*(int *)(*(int *)(*(int *)(param_1 + 0xc778) + iVar2) + 0x254 + iVar4) != 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0xc778) + iVar2);
    iVar3 = iVar1 + iVar4;
    (**(code **)(**(int **)(iVar1 + 0x254 + iVar4) + 100))(iVar3 + 0x18,iVar3 + 0x158);
    (**(code **)(**(int **)(*(int *)(*(int *)(param_1 + 0xc778) + iVar2) + 0x254 + iVar4) + 0x10))()
    ;
  }
  return;
}

