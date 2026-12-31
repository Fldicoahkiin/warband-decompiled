// hkpBvTreeStreamAgent::cleanup(hkpConstraintOwner&)  macOS 0x1008d4120

void FUN_1008d4120(long *param_1,undefined8 param_2)

{
  FUN_1008be0c0(param_1 + 8,param_1[3],param_1[2],param_2);
  if (param_1 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008d4147. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

