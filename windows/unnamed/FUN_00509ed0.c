// FUN_00509ed0  Windows 0x509ed0

void __fastcall FUN_00509ed0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = (int *)**(int **)(param_1 + 4);
  if (piVar3 != *(int **)(param_1 + 4)) {
    do {
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0xc) + -1) {
        do {
          piVar1 = (int *)(piVar3[2] + iVar2 * 8);
          *piVar1 = (int)(piVar1 + 2);
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0xc) + -1);
      }
      if (*piVar3 == *(int *)(param_1 + 4)) {
        *(undefined4 *)(piVar3[2] + -8 + *(int *)(param_1 + 0xc) * 8) = 0;
      }
      else {
        *(undefined4 *)(piVar3[2] + -8 + *(int *)(param_1 + 0xc) * 8) = *(undefined4 *)(*piVar3 + 8)
        ;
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

