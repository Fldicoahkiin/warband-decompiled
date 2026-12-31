// hkpEntity::removeContactListener(hkpContactListener*)  Windows 0x6a3910

void __thiscall FUN_006a3910(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (*(ushort *)(param_1 + 0x204) != 0) {
    piVar2 = *(int **)(param_1 + 0x200);
    do {
      if (*piVar2 == param_2) {
        *(undefined4 *)(*(int *)(param_1 + 0x200) + iVar1 * 4) = 0;
        return;
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x204));
  }
  *(undefined4 *)(*(int *)(param_1 + 0x200) + -4) = 0;
  return;
}

