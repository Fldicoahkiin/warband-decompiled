// FUN_00445fc0  Windows 0x445fc0

void __fastcall FUN_00445fc0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)**(int **)(param_1 + 4);
  if (piVar3 != *(int **)(param_1 + 4)) {
    do {
      iVar1 = 0;
      if (0 < *(int *)(param_1 + 0xc) + -1) {
        iVar2 = 0;
        do {
          *(int *)(piVar3[2] + iVar2) = (int)((int *)(piVar3[2] + iVar2) + 4);
          iVar1 = iVar1 + 1;
          iVar2 = iVar2 + 0x10;
        } while (iVar1 < *(int *)(param_1 + 0xc) + -1);
      }
      iVar1 = *(int *)(param_1 + 0xc) * 0x10;
      if (*piVar3 == *(int *)(param_1 + 4)) {
        *(undefined4 *)(iVar1 + -0x10 + piVar3[2]) = 0;
      }
      else {
        *(undefined4 *)(iVar1 + -0x10 + piVar3[2]) = *(undefined4 *)(*piVar3 + 8);
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != *(int **)(param_1 + 4));
  }
  piVar3 = (int *)**(int **)(param_1 + 4);
  if (piVar3 != *(int **)(param_1 + 4)) {
    *(int *)(param_1 + 0x10) = piVar3[2];
  }
  return;
}

