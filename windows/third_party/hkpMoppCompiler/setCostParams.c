// hkpMoppCompiler::setCostParams(hkpMoppCostFunction::hkpMoppSplitCostParams const&)  Windows 0x6edd10

void __thiscall FUN_006edd10(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x20) = *param_2;
  *(undefined4 *)(param_1 + 0x24) = param_2[1];
  *(undefined4 *)(param_1 + 0x28) = param_2[2];
  *(undefined4 *)(param_1 + 0x2c) = param_2[3];
  *(undefined4 *)(param_1 + 0x30) = param_2[4];
  *(undefined4 *)(param_1 + 0x34) = param_2[5];
  return;
}

