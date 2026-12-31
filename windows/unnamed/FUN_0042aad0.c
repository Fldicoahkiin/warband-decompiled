// FUN_0042aad0  Windows 0x42aad0

void FUN_0042aad0(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 0x20);
    do {
      if (*piVar1 != 0) {
        FUN_00624159(*piVar1);
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      if (piVar1[-4] != 0) {
        FUN_00624159(piVar1[-4]);
      }
      piVar1[-4] = 0;
      piVar1[-3] = 0;
      piVar1[-2] = 0;
      param_1 = param_1 + 0x30;
      piVar1 = piVar1 + 0xc;
    } while (param_1 != param_2);
  }
  return;
}

