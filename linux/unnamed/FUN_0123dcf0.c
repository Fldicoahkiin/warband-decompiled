// FUN_0123dcf0  Linux 0x123dcf0

void FUN_0123dcf0(hkpRagdollLimitsData *param_1,int param_2)

{
  hkpConstraintData::hkpConstraintData();
  *(undefined ***)param_1 = &PTR__hkpRagdollLimitsData_019c79b0;
  if ((param_2 == 0) || (param_1[0xb6] == (hkpRagdollLimitsData)0x0)) {
    return;
  }
  hkpRagdollLimitsData::setConeLimitStabilization(param_1,1);
  return;
}

