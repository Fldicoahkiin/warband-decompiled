// FUN_0123dc30  Linux 0x123dc30

void FUN_0123dc30(hkpRagdollConstraintData *param_1,int param_2)

{
  hkpConstraintData::hkpConstraintData();
  *(undefined ***)param_1 = &PTR__hkpRagdollConstraintData_019c6110;
  hkpRagdollConstraintData::Atoms::Atoms((Atoms *)(param_1 + 0x20),param_2);
  if ((param_2 == 0) || (param_1[0x156] == (hkpRagdollConstraintData)0x0)) {
    return;
  }
  hkpRagdollConstraintData::setConeLimitStabilization(param_1,1);
  return;
}

