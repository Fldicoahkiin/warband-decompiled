// hkpRagdollConstraintData::setConeLimitStabilization(hkBool)  macOS 0x100838b40

void FUN_100838b40(long param_1,char param_2)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (param_2 != '\0') {
    uVar1 = 0x38;
  }
  *(undefined1 *)(param_1 + 0x156) = uVar1;
  return;
}

