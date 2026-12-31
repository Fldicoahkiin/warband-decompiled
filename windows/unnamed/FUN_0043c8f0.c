// FUN_0043c8f0  Windows 0x43c8f0

void __fastcall FUN_0043c8f0(int param_1)

{
  int *piVar1;
  
  if ((DAT_008b8270 != 0) &&
     (piVar1 = *(int **)(param_1 + 0x30), piVar1 != *(int **)(param_1 + 0x34))) {
    do {
      if ((*(uint *)(*piVar1 + 0x138) & 0x1000000) == 0) {
        FUN_0043c380();
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != *(int **)(param_1 + 0x34));
  }
  return;
}

