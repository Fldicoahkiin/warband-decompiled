// FUN_004deac0  Windows 0x4deac0

void __fastcall FUN_004deac0(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)**(int **)(param_1 + 4);
  if (piVar2 != *(int **)(param_1 + 4)) {
    do {
      FUN_00625b52(piVar2[2]);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)*(int *)(param_1 + 4));
  }
  piVar2 = *(int **)(param_1 + 4);
  piVar1 = (int *)*piVar2;
  *piVar2 = (int)piVar2;
  *(int *)(*(int *)(param_1 + 4) + 4) = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 8) = 0;
  if (piVar1 != *(int **)(param_1 + 4)) {
    do {
      piVar2 = (int *)*piVar1;
      FUN_00624159(piVar1);
      piVar1 = piVar2;
    } while (piVar2 != (int *)*(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}

