// hkpClosestCdPointCollector::addCdPoint(hkpCdPoint const&)  Windows 0x6a0cc0

void __thiscall FUN_006a0cc0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  if ((*(int *)(param_1 + 0x30) == 0) || ((float)param_2[7] < *(float *)(param_1 + 0x2c))) {
    *(undefined4 *)(param_1 + 0x10) = *param_2;
    *(undefined4 *)(param_1 + 0x14) = param_2[1];
    *(undefined4 *)(param_1 + 0x18) = param_2[2];
    *(undefined4 *)(param_1 + 0x1c) = param_2[3];
    *(undefined4 *)(param_1 + 0x20) = param_2[4];
    *(undefined4 *)(param_1 + 0x24) = param_2[5];
    *(undefined4 *)(param_1 + 0x28) = param_2[6];
    *(undefined4 *)(param_1 + 0x2c) = param_2[7];
    iVar1 = param_2[8];
    for (iVar2 = *(int *)(param_2[8] + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar1 = iVar2;
    }
    *(int *)(param_1 + 0x30) = iVar1;
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2[8] + 4);
    iVar1 = param_2[9];
    for (iVar2 = *(int *)(param_2[9] + 0xc); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xc)) {
      iVar1 = iVar2;
    }
    *(int *)(param_1 + 0x38) = iVar1;
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2[9] + 4);
    *(undefined4 *)(param_1 + 4) = param_2[7];
  }
  return;
}

