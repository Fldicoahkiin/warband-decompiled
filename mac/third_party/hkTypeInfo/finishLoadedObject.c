// hkTypeInfo::finishLoadedObject(void*, int) const  macOS 0x1007fe2a0

void FUN_1007fe2a0(long param_1,undefined8 param_2,undefined4 param_3)

{
  if (*(code **)(param_1 + 0x10) == (code *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001007fe2ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))(param_2,param_3);
  return;
}

