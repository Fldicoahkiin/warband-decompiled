// hkpConvexListAgent::cleanup(hkpConstraintOwner&)  macOS 0x1008b8650

void FUN_1008b8650(long *param_1,undefined8 param_2)

{
  if ((char)param_1[0x12] == '\0') {
    FUN_1008be0c0(param_1 + 8,param_1[0x11],param_1[2],param_2);
  }
  else {
    FUN_1007988f0(param_1 + 8,param_1[2],param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x0001008b868c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

