// FUN_0040a030  Windows 0x40a030

void FUN_0040a030(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 8);
    do {
      if (*piVar1 != 0) {
        FUN_00624159(*piVar1);
      }
      *piVar1 = 0;
      piVar1[1] = 0;
      piVar1[2] = 0;
      param_1 = param_1 + 0x14;
      piVar1 = piVar1 + 5;
    } while (param_1 != param_2);
  }
  return;
}

