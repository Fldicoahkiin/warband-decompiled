// hkpSimpleClosestContactCollector::addCdPoint(hkpCdPoint const&)  Windows 0x6a15d0

void __thiscall FUN_006a15d0(int param_1,undefined4 *param_2)

{
  if ((*(char *)(param_1 + 8) == '\0') || ((float)param_2[7] < *(float *)(param_1 + 0x2c))) {
    *(undefined1 *)(param_1 + 8) = 1;
    *(undefined4 *)(param_1 + 0x10) = *param_2;
    *(undefined4 *)(param_1 + 0x14) = param_2[1];
    *(undefined4 *)(param_1 + 0x18) = param_2[2];
    *(undefined4 *)(param_1 + 0x1c) = param_2[3];
    *(undefined4 *)(param_1 + 0x20) = param_2[4];
    *(undefined4 *)(param_1 + 0x24) = param_2[5];
    *(undefined4 *)(param_1 + 0x28) = param_2[6];
    *(undefined4 *)(param_1 + 0x2c) = param_2[7];
    *(undefined4 *)(param_1 + 4) = param_2[7];
  }
  return;
}

