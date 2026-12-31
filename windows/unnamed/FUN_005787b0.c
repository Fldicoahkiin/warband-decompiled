// FUN_005787b0  Windows 0x5787b0

void __fastcall FUN_005787b0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x5c);
  if (iVar1 == 0) {
    FUN_00578450(0);
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      do {
        if (*(int *)(piVar2[1] + 0x14) == 1) {
          *(undefined1 *)(piVar2[2] + 0x10) = 1;
          *(int *)(param_1 + 0x60) = piVar2[2];
        }
        if (*(int *)(piVar2[2] + 0x14) == 1) {
          *(undefined1 *)(piVar2[1] + 0x10) = 1;
          *(int *)(param_1 + 0x60) = piVar2[1];
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
      return;
    }
  }
  else if (iVar1 == 1) {
    FUN_00578450(1);
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      do {
        if ((*(int *)(piVar2[1] + 0x14) == 1) || (*(int *)(piVar2[2] + 0x14) == 1)) {
          *(undefined1 *)(piVar2 + 6) = 1;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar2 != (int *)0x0);
      return;
    }
  }
  else {
    FUN_00578500(iVar1);
    for (iVar1 = *(int *)(param_1 + 0x4c); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x44)) {
        do {
          if (*(int *)(*(int *)(iVar1 + iVar3 * 4) + 0x34) == 1) {
            *(undefined1 *)(iVar1 + 0x5c) = 1;
            break;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x44));
      }
    }
  }
  return;
}

