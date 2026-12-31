// FUN_005975f0  Windows 0x5975f0

void FUN_005975f0(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 0xa0);
    do {
      if (*piVar1 != 0) {
        FUN_00624159(*piVar1);
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      FUN_00452ed0();
      param_1 = param_1 + 0x130;
      piVar1 = piVar1 + 0x4c;
    } while (param_1 != param_2);
  }
  return;
}

