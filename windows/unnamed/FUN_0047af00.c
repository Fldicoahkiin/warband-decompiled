// FUN_0047af00  Windows 0x47af00

void __fastcall FUN_0047af00(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 < *(int **)(param_1 + 0x18)) {
    do {
      if (*piVar1 != 0) {
        FUN_00624159(*piVar1);
      }
      *piVar1 = 0;
      piVar1 = piVar1 + 1;
    } while (piVar1 < *(int **)(param_1 + 0x18));
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 < *(int **)(param_1 + 8)) {
    do {
      if (*piVar1 != 0) {
        FUN_00624159(*piVar1);
      }
      *piVar1 = 0;
      piVar1 = piVar1 + 1;
    } while (piVar1 < *(int **)(param_1 + 8));
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (*(int *)(param_1 + 4) != 0) {
    FUN_00624159(*(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}

