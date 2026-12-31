// FUN_006a38c0  Windows 0x6a38c0

void __thiscall FUN_006a38c0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_1 + 0xdc);
  iVar2 = 0;
  if (*(ushort *)(piVar1 + 1) != 0) {
    piVar3 = (int *)*piVar1;
    do {
      if (*piVar3 == param_2) {
        *(undefined4 *)(*piVar1 + iVar2 * 4) = 0;
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(piVar1 + 1));
  }
  *(undefined4 *)(*piVar1 + -4) = 0;
  return;
}

