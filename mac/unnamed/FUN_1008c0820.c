// FUN_1008c0820  macOS 0x1008c0820

void FUN_1008c0820(long *param_1,undefined8 param_2)

{
  if ((short)param_1[3] != -1) {
    (**(code **)(*(long *)param_1[2] + 0x38))((long *)param_1[2],(short)param_1[3],param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x0001008c084b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

