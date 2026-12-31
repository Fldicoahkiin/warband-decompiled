// FUN_0047c580  Windows 0x47c580

void FUN_0047c580(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_1 != param_2) {
    piVar2 = (int *)(param_1 + 0xcc);
    do {
      iVar4 = *piVar2;
      if (iVar4 != 0) {
        iVar1 = piVar2[1];
        if (iVar4 != iVar1) {
          piVar3 = (int *)(iVar4 + 0x304);
          do {
            if (*piVar3 != 0) {
              FUN_00624159(*piVar3);
            }
            *piVar3 = 0;
            piVar3[1] = 0;
            piVar3[2] = 0;
            FUN_00452ed0();
            FUN_00452ed0();
            FUN_00452ed0();
            FUN_00452ed0();
            FUN_00452ed0();
            iVar4 = iVar4 + 0x318;
            piVar3 = piVar3 + 0xc6;
          } while (iVar4 != iVar1);
        }
        FUN_00624159(*piVar2);
      }
      *piVar2 = 0;
      piVar2[1] = 0;
      piVar2[2] = 0;
      iVar4 = piVar2[-4];
      if (iVar4 != 0) {
        iVar1 = piVar2[-3];
        if (iVar4 != iVar1) {
          piVar3 = (int *)(iVar4 + 0x304);
          do {
            if (*piVar3 != 0) {
              FUN_00624159(*piVar3);
            }
            *piVar3 = 0;
            piVar3[1] = 0;
            piVar3[2] = 0;
            FUN_00452ed0();
            FUN_00452ed0();
            FUN_00452ed0();
            FUN_00452ed0();
            FUN_00452ed0();
            iVar4 = iVar4 + 0x318;
            piVar3 = piVar3 + 0xc6;
          } while (iVar4 != iVar1);
        }
        FUN_00624159(piVar2[-4]);
      }
      piVar2[-4] = 0;
      piVar2[-3] = 0;
      piVar2[-2] = 0;
      FUN_00452ed0();
      param_1 = param_1 + 0x100;
      piVar2 = piVar2 + 0x40;
    } while (param_1 != param_2);
  }
  return;
}

