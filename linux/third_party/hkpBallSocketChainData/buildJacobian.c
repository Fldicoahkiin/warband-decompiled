// hkpBallSocketChainData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Linux 0x1280990

/* hkpBallSocketChainData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&) */

void __thiscall
hkpBallSocketChainData::buildJacobian
          (hkpBallSocketChainData *this,hkpConstraintQueryIn *param_1,hkpConstraintQueryOut *param_2
          )

{
  if (this[0x74] == (hkpBallSocketChainData)0x0) {
    buildJacobian_Unstabilized(this,param_1,param_2);
    return;
  }
  buildJacobian_Stabilized(this,param_1,param_2);
  return;
}

