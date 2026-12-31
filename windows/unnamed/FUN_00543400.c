// FUN_00543400  Windows 0x543400

int __fastcall FUN_00543400(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_4;
  
  iVar1 = *(int *)(param_1 + 0x250);
  iVar4 = 0;
  iVar5 = 0;
  iVar6 = 0;
  local_4 = 0;
  if (1 < iVar1) {
    piVar2 = *(int **)(param_1 + 0x244);
    iVar3 = (iVar1 - 2U >> 1) + 1;
    iVar4 = iVar3 * 2;
    do {
      iVar5 = iVar5 + *piVar2;
      iVar6 = iVar6 + piVar2[8];
      piVar2 = piVar2 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  if (iVar4 < iVar1) {
    local_4 = *(int *)(iVar4 * 0x20 + *(int *)(param_1 + 0x244));
  }
  return iVar6 + iVar5 + local_4;
}

