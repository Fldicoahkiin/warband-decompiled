// hkpMalleableConstraintData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&)  Linux 0x1291b20

/* hkpMalleableConstraintData::buildJacobian(hkpConstraintQueryIn const&, hkpConstraintQueryOut&) */

void __thiscall
hkpMalleableConstraintData::buildJacobian
          (hkpMalleableConstraintData *this,hkpConstraintQueryIn *param_1,
          hkpConstraintQueryOut *param_2)

{
  long lVar1;
  hkpConstraintQueryIn *phVar2;
  undefined1 auStack_c8 [16];
  hkpConstraintAtom *local_b8;
  int local_b0;
  undefined4 local_ac;
  hkpConstraintQueryIn local_a8 [36];
  float local_84;
  
  local_ac = 0;
  phVar2 = local_a8;
  for (lVar1 = 0x12; lVar1 != 0; lVar1 = lVar1 + -1) {
    *(undefined8 *)phVar2 = *(undefined8 *)param_1;
    param_1 = param_1 + 8;
    phVar2 = phVar2 + 8;
  }
  local_84 = local_84 * *(float *)(this + 0x40);
  (**(code **)(**(long **)(this + 0x18) + 0x30))(*(long **)(this + 0x18),auStack_c8);
  if (*(short *)local_b8 == 0x1e) {
    hkSimpleContactConstraintDataBuildJacobian(local_b8,local_a8,1);
    return;
  }
  hkSolverBuildJacobianFromAtomsNotContact(local_b8,local_b0,local_a8,param_2);
  return;
}

