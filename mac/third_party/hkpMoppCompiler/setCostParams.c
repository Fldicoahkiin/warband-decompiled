// hkpMoppCompiler::setCostParams(hkpMoppCostFunction::hkpMoppSplitCostParams const&)  macOS 0x100784000

void FUN_100784000(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *(undefined8 *)(param_1 + 0x38) = param_2[2];
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x30) = param_2[1];
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  return;
}

