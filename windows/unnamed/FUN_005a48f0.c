// FUN_005a48f0  Windows 0x5a48f0

int __fastcall FUN_005a48f0(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int local_8;
  
  piVar4 = *(int **)(param_1 + 0x364);
  iVar2 = 0;
  local_8 = 0;
  if (piVar4 != *(int **)(param_1 + 0x368)) {
    do {
      iVar6 = *piVar4;
      cVar1 = FUN_004162d0();
      if (cVar1 == '\0') {
        iVar2 = 0;
      }
      else {
        iVar2 = 0;
        piVar5 = (int *)(iVar6 + 0x1c0);
        iVar6 = 10;
        do {
          if (*piVar5 != 0) {
            iVar3 = FUN_00417a70();
            iVar2 = iVar2 + iVar3;
          }
          piVar5 = piVar5 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      iVar2 = local_8 + iVar2;
      piVar4 = piVar4 + 1;
      local_8 = iVar2;
    } while (piVar4 != *(int **)(param_1 + 0x368));
  }
  return iVar2;
}

