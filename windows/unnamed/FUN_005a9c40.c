// FUN_005a9c40  Windows 0x5a9c40

void FUN_005a9c40(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 0x158);
    do {
      FUN_00596240();
      if (*piVar1 != 0) {
        FUN_00624159(*piVar1);
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      if (piVar1[-0x28] != 0) {
        FUN_00625b52(piVar1[-0x28]);
      }
      FUN_00452ed0();
      FUN_00452ed0();
      param_1 = param_1 + 0x168;
      piVar1 = piVar1 + 0x5a;
    } while (param_1 != param_2);
  }
  return;
}

