// FUN_0054c2b0  Windows 0x54c2b0

void __fastcall FUN_0054c2b0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x138d4);
  if (piVar2 < *(int **)(param_1 + 0x138d8)) {
    do {
      puVar1 = (undefined4 *)*piVar2;
      if (puVar1 != (undefined4 *)0x0) {
        if (puVar1[-1] == 0) {
          FUN_00625b52(puVar1 + -1);
        }
        else {
          (**(code **)*puVar1)(3);
        }
      }
      *piVar2 = 0;
      piVar2 = piVar2 + 1;
    } while (piVar2 < *(int **)(param_1 + 0x138d8));
  }
  if (*(int *)(param_1 + 0x138d4) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x138d4));
  }
  *(undefined4 *)(param_1 + 0x138d4) = 0;
  *(undefined4 *)(param_1 + 0x138d8) = 0;
  *(undefined4 *)(param_1 + 0x138dc) = 0;
  if (*(int *)(param_1 + 0x138c4) != 0) {
    FUN_00624159(*(int *)(param_1 + 0x138c4));
  }
  *(undefined4 *)(param_1 + 0x138c4) = 0;
  *(undefined4 *)(param_1 + 0x138c8) = 0;
  *(undefined4 *)(param_1 + 0x138cc) = 0;
  return;
}

