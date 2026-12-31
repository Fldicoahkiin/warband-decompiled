// FUN_0040bd60  Windows 0x40bd60

void __fastcall FUN_0040bd60(int param_1)

{
  int *piVar1;
  
  FUN_0040bc90();
  piVar1 = *(int **)(param_1 + 0x5c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 0x5c) = 0;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  return;
}

