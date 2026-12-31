// hkMemoryResourceContainer::createContainer(char const*)  Windows 0x658af0

void __thiscall FUN_00658af0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x24)) {
    piVar2 = *(int **)(param_1 + 0x20);
    while (*piVar2 != param_2) {
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
      if (*(int *)(param_1 + 0x24) <= iVar1) {
        FUN_00644830();
        return;
      }
    }
    if (-1 < iVar1) {
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
      *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar1 * 4) =
           *(undefined4 *)(*(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x24) * 4);
    }
  }
  FUN_00644830();
  return;
}

