// hkp6DofConstraintData::getAppliedLinearImpulse(hkTransformf const&, hkTransformf const&, hkpConstraintRuntime const*, hkVector4f&) const  Linux 0x123e080

/* hkp6DofConstraintData::getAppliedLinearImpulse(hkTransformf const&, hkTransformf const&,
   hkpConstraintRuntime const*, hkVector4f&) const */

void __thiscall
hkp6DofConstraintData::getAppliedLinearImpulse
          (hkp6DofConstraintData *this,hkTransformf *param_1,hkTransformf *param_2,
          hkpConstraintRuntime *param_3,hkVector4f *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auVar4 [16];
  hkpConstraintRuntime *phVar5;
  
  if (*(int *)(this + 0x25c) < 0) {
    iVar3 = *(int *)(this + 600);
    uVar1 = s_unusedSolverResults;
  }
  else {
    uVar1 = *(undefined4 *)(param_3 + (long)*(int *)(this + 0x25c) * 8);
    iVar3 = *(int *)(this + 600);
  }
  if (iVar3 < 0) {
    iVar3 = *(int *)(this + 0x254);
    uVar2 = s_unusedSolverResults;
  }
  else {
    uVar2 = *(undefined4 *)(param_3 + (long)iVar3 * 8);
    iVar3 = *(int *)(this + 0x254);
  }
  if (iVar3 < 0) {
    phVar5 = (hkpConstraintRuntime *)&s_unusedSolverResults;
  }
  else {
    phVar5 = param_3 + (long)iVar3 * 8;
  }
  auVar4._4_4_ = uVar2;
  auVar4._0_4_ = *(undefined4 *)phVar5;
  auVar4._8_4_ = uVar1;
  auVar4._12_4_ = 0;
  *(undefined1 (*) [16])param_4 = auVar4;
  return;
}

