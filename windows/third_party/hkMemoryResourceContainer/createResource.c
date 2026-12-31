// hkMemoryResourceContainer::createResource(char const*, void*, hkClass const*)  Windows 0x658aa0

void __thiscall FUN_00658aa0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    piVar4 = *(int **)(param_1 + 0x14);
    while (*piVar4 != param_2) {
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
      if (*(int *)(param_1 + 0x18) <= iVar3) {
        return;
      }
    }
    if (-1 < iVar3) {
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
      if (iVar3 < *(int *)(param_1 + 0x18)) {
        do {
          iVar2 = iVar3 * 4;
          iVar1 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1) =
               *(undefined4 *)(*(int *)(param_1 + 0x14) + 4 + iVar2);
        } while (iVar3 < *(int *)(param_1 + 0x18));
      }
      FUN_00644830();
    }
  }
  return;
}

