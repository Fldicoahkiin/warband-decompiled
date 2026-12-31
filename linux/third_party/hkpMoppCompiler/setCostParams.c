// hkpMoppCompiler::setCostParams(hkpMoppCostFunction::hkpMoppSplitCostParams const&)  Linux 0x12c8040

/* hkpMoppCompiler::setCostParams(hkpMoppCostFunction::hkpMoppSplitCostParams const&) */

void __thiscall
hkpMoppCompiler::setCostParams(hkpMoppCompiler *this,hkpMoppSplitCostParams *param_1)

{
  *(undefined8 *)(this + 0x28) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x30) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x38) = *(undefined8 *)(param_1 + 0x10);
  return;
}

