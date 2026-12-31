// hkpGskfAgent::cleanup(hkpConstraintOwner&)  macOS 0x1008ac530

void FUN_1008ac530(long *param_1,undefined8 param_2)

{
  FUN_1007988f0(param_1 + 8,param_1[2],param_2);
  if (param_1 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008ac553. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

