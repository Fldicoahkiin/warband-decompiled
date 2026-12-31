// hkpWorldCinfo::setupSolverInfo(hkpWorldCinfo::SolverType)  Windows 0x6b02f0

void __thiscall FUN_006b02f0(int param_1,undefined4 param_2)

{
  switch(param_2) {
  case 1:
    *(undefined4 *)(param_1 + 0x80) = 2;
    *(undefined4 *)(param_1 + 0x78) = 0x3e99999a;
    *(undefined4 *)(param_1 + 0x7c) = 0x3f666666;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0x80) = 2;
    *(undefined4 *)(param_1 + 0x78) = 0x3f19999a;
    *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
    return;
  case 3:
    *(undefined4 *)(param_1 + 0x80) = 2;
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x80) = 4;
    *(undefined4 *)(param_1 + 0x78) = 0x3e99999a;
    *(undefined4 *)(param_1 + 0x7c) = 0x3f666666;
    return;
  case 5:
    *(undefined4 *)(param_1 + 0x80) = 4;
    *(undefined4 *)(param_1 + 0x78) = 0x3f19999a;
    *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
    return;
  case 6:
    *(undefined4 *)(param_1 + 0x80) = 4;
    break;
  case 7:
    *(undefined4 *)(param_1 + 0x80) = 8;
    *(undefined4 *)(param_1 + 0x78) = 0x3e99999a;
    *(undefined4 *)(param_1 + 0x7c) = 0x3f666666;
    return;
  case 8:
    *(undefined4 *)(param_1 + 0x80) = 8;
    *(undefined4 *)(param_1 + 0x78) = 0x3f19999a;
    *(undefined4 *)(param_1 + 0x7c) = 0x3f800000;
    return;
  case 9:
    *(undefined4 *)(param_1 + 0x80) = 8;
    break;
  default:
    goto switchD_006b0302_default;
  }
  *(undefined4 *)(param_1 + 0x78) = 0x3f666666;
  *(undefined4 *)(param_1 + 0x7c) = 0x3f8ccccd;
switchD_006b0302_default:
  return;
}

