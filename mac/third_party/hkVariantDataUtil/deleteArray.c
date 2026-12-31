// hkVariantDataUtil::deleteArray(hkTypeInfoRegistry const*, hkClassMember::Type, hkClass const*, void*, int, int)  macOS 0x1007fe2e0

void FUN_1007fe2e0(long param_1,undefined8 param_2)

{
  if (*(code **)(param_1 + 0x18) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007fe2ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x18))(param_2);
  return;
}

