// hkpRagdollLimitsData::setConeLimitStabilization(hkBool)  Linux 0x1248560

/* hkpRagdollLimitsData::setConeLimitStabilization(hkBool) */

void __thiscall
hkpRagdollLimitsData::setConeLimitStabilization(hkpRagdollLimitsData *this,char param_2)

{
  this[0xb6] = (hkpRagdollLimitsData)((param_2 != '\0') << 4);
  return;
}

