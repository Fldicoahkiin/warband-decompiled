// FUN_0050be70  Windows 0x50be70

void __fastcall FUN_0050be70(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x28) + iVar3 * 4) != 0) {
        FUN_0046c230(3);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 8));
  }
  FUN_00625b52(*(undefined4 *)(param_1 + 0x28));
  FUN_004deac0();
  FUN_004deac0();
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x58));
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  FUN_004deac0();
  piVar1 = *(int **)(param_1 + 0x44);
  piVar2 = (int *)*piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 0x44) + 4) = *(int *)(param_1 + 0x44);
  *(undefined4 *)(param_1 + 0x48) = 0;
  if (piVar2 != *(int **)(param_1 + 0x44)) {
    do {
      piVar1 = (int *)*piVar2;
      FUN_00624159(piVar2);
      piVar2 = piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 0x44));
  }
  FUN_00624159(*(undefined4 *)(param_1 + 0x44));
  *(undefined4 *)(param_1 + 0x44) = 0;
  FUN_004deac0();
  piVar1 = *(int **)(param_1 + 0x30);
  piVar2 = (int *)*piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 0x30) + 4) = *(int *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x34) = 0;
  if (piVar2 != *(int **)(param_1 + 0x30)) {
    do {
      piVar1 = (int *)*piVar2;
      FUN_00624159(piVar2);
      piVar2 = piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 0x30));
  }
  FUN_00624159(*(undefined4 *)(param_1 + 0x30));
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}

