// hkpRagdollLimitsData::setConeLimitStabilization(hkBool)  macOS 0x10083a380

void FUN_10083a380(long param_1,char param_2)

{
  *(char *)(param_1 + 0xb6) = (param_2 != '\0') << 4;
  return;
}

