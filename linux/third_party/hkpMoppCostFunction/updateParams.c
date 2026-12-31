// hkpMoppCostFunction::updateParams(hkpMoppCostFunction::hkpMoppSplitCostParams const&)  Linux 0x12c8800

/* hkpMoppCostFunction::updateParams(hkpMoppCostFunction::hkpMoppSplitCostParams const&) */

void __thiscall
hkpMoppCostFunction::updateParams(hkpMoppCostFunction *this,hkpMoppSplitCostParams *param_1)

{
  *(undefined8 *)(this + 0xc) = *(undefined8 *)param_1;
  *(undefined8 *)(this + 0x14) = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(this + 0x1c) = *(undefined8 *)(param_1 + 0x10);
  return;
}

