// hkpMoppCostFunction::hkpMoppCostFunction(hkpMoppCostFunction::hkpMoppSplitCostParams const&)  Linux 0x12c8820

/* hkpMoppCostFunction::hkpMoppCostFunction(hkpMoppCostFunction::hkpMoppSplitCostParams const&) */

void __thiscall
hkpMoppCostFunction::hkpMoppCostFunction(hkpMoppCostFunction *this,hkpMoppSplitCostParams *param_1)

{
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined ***)this = &PTR__hkpMoppCostFunction_019ce3d0;
  hkpMoppSplitCostParams::hkpMoppSplitCostParams((hkpMoppSplitCostParams *)(this + 0xc),0);
  updateParams(this,param_1);
  return;
}

