// FUN_0064a0b0  Windows 0x64a0b0

undefined4 __fastcall FUN_0064a0b0(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_EDI;
  
  iVar1 = *(int *)(unaff_EDI + 0x34);
  iVar3 = 0;
  if (0 < iVar1) {
    piVar2 = *(int **)(unaff_EDI + 0x30);
    do {
      if (*piVar2 == param_2) break;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < iVar1);
  }
  iVar3 = iVar3 + 1;
  if (iVar3 < iVar1) {
    do {
      iVar1 = FUN_00650150();
      if (iVar1 == 0) {
        return *(undefined4 *)(*(int *)(unaff_EDI + 0x30) + iVar3 * 4);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(unaff_EDI + 0x34));
  }
  return 0;
}

