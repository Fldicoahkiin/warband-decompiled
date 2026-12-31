// FUN_00591280  Windows 0x591280

void __fastcall FUN_00591280(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xc0);
  if (piVar1 < *(int **)(param_1 + 0xc4)) {
    do {
      *(uint *)(*piVar1 + 0x13c) = *(uint *)(*piVar1 + 0x13c) & 0xffffff0f;
      *(uint *)(*piVar1 + 0x13c) = *(uint *)(*piVar1 + 0x13c) | DAT_00861a14 * 0x10 + 0x10U;
      piVar1 = piVar1 + 1;
    } while (piVar1 < *(int **)(param_1 + 0xc4));
  }
  return;
}

