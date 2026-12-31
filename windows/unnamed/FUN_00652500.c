// FUN_00652500  Windows 0x652500

bool __fastcall FUN_00652500(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_4;
  
  uStack_4 = param_1;
  pcVar1 = (char *)(**(code **)(**(int **)(param_1 + 8) + 0xc))((int)&uStack_4 + 3);
  if (*pcVar1 == '\0') {
    return true;
  }
  FUN_00652470();
  iVar4 = *(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14);
  iVar3 = 0;
  if (0 < iVar4) {
    do {
      iVar2 = (**(code **)(**(int **)(param_1 + 8) + 0x10))
                        (*(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x10),iVar4);
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + iVar2;
      iVar3 = iVar3 + iVar2;
      if (iVar2 != iVar4) {
        return iVar3 == 0;
      }
    } while (iVar3 < iVar4);
  }
  return false;
}

