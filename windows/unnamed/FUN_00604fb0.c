// FUN_00604fb0  Windows 0x604fb0

void FUN_00604fb0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_1 != param_2) {
    piVar3 = (int *)(param_1 + 0x94);
    do {
      iVar2 = *piVar3;
      if (iVar2 != 0) {
        iVar1 = piVar3[1];
        for (; iVar2 != iVar1; iVar2 = iVar2 + 0x10c) {
          FUN_005978b0();
        }
        FUN_00624159(*piVar3);
      }
      *piVar3 = 0;
      piVar3[1] = 0;
      piVar3[2] = 0;
      FUN_00452ed0();
      param_1 = param_1 + 0xa0;
      piVar3 = piVar3 + 0x28;
    } while (param_1 != param_2);
  }
  return;
}

