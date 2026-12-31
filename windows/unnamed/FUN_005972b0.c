// FUN_005972b0  Windows 0x5972b0

void __fastcall FUN_005972b0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      FUN_00625b52(*(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 8));
  }
  FUN_00625b52(*(undefined4 *)(param_1 + 0x1c));
  FUN_004deac0();
  piVar1 = *(int **)(param_1 + 0x2c);
  piVar2 = (int *)*piVar1;
  *piVar1 = (int)piVar1;
  *(int *)(*(int *)(param_1 + 0x2c) + 4) = *(int *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (piVar2 != *(int **)(param_1 + 0x2c)) {
    do {
      piVar1 = (int *)*piVar2;
      FUN_00624159(piVar2);
      piVar2 = piVar1;
    } while (piVar1 != (int *)*(int *)(param_1 + 0x2c));
  }
  FUN_00624159(*(undefined4 *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  return;
}

