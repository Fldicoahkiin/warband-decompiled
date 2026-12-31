// FUN_00445f40  Windows 0x445f40

void __fastcall FUN_00445f40(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 != *(int **)(param_1 + 4)) {
    do {
      iVar1 = 0;
      if (0 < *(int *)(param_1 + 0xc) + -1) {
        iVar3 = 0;
        do {
          *(int *)(piVar2[2] + iVar3) = (int)((int *)(piVar2[2] + iVar3) + 3);
          iVar1 = iVar1 + 1;
          iVar3 = iVar3 + 0xc;
        } while (iVar1 < *(int *)(param_1 + 0xc) + -1);
      }
      if (*piVar2 == *(int *)(param_1 + 4)) {
        *(undefined4 *)(piVar2[2] + -0xc + *(int *)(param_1 + 0xc) * 0xc) = 0;
      }
      else {
        *(undefined4 *)(piVar2[2] + -0xc + *(int *)(param_1 + 0xc) * 0xc) =
             *(undefined4 *)(*piVar2 + 8);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != *(int **)(param_1 + 4));
  }
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 != *(int **)(param_1 + 4)) {
    *(int *)(param_1 + 0x10) = piVar2[2];
  }
  return;
}

