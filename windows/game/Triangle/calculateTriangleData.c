// hkcdWingedEdge::Triangle::calculateTriangleData()  Windows 0x734e70

void __fastcall FUN_00734e70(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = param_1 + 0xf70;
  *(undefined4 *)(param_1 + 0x10) = 4;
  piVar4 = &DAT_00845a58;
  if (iVar3 != param_1 + 0x10b0) {
    do {
      *(int *)(iVar3 + 0x14) = iVar3 + 0x20;
      *(int *)(iVar3 + 0x24) = iVar3 + 0x30;
      piVar2 = (int *)(iVar3 + 0x10);
      *(undefined4 *)(iVar3 + 0x44) = 0;
      *(int **)(iVar3 + 0x34) = piVar2;
      for (; piVar2 < (int *)(iVar3 + 0x40U); piVar2 = piVar2 + 4) {
        piVar2[3] = iVar3;
        *piVar2 = *piVar4 + 0x20 + param_1;
        piVar2[2] = piVar4[2] + piVar4[1] + 0xf80 + param_1;
        piVar4 = piVar4 + 3;
      }
      iVar3 = iVar3 + 0x50;
    } while (iVar3 != param_1 + 0x10b0);
  }
  FUN_00734940();
  iVar3 = param_1 + 0x20;
  iVar1 = param_1 + 0x60;
  if (0.0 < *(float *)(param_1 + 0x1068) * (*(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x68))
            + *(float *)(param_1 + 0x1060) *
              (*(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x60)) +
              *(float *)(param_1 + 0x1064) *
              (*(float *)(param_1 + 0x24) - *(float *)(param_1 + 100))) {
    *(int *)(param_1 + 0x1020) = iVar1;
    *(int *)(param_1 + 0xfd0) = iVar1;
    *(int *)(param_1 + 0xf80) = iVar1;
    *(int *)(param_1 + 0x1070) = iVar3;
    *(int *)(param_1 + 0xfe0) = iVar3;
    *(int *)(param_1 + 4000) = iVar3;
  }
  iVar3 = 3;
  do {
    FUN_00734940();
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  return;
}

