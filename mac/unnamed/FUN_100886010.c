// FUN_100886010  macOS 0x100886010

void FUN_100886010(long *param_1,undefined8 param_2)

{
  if ((short)param_1[3] != -1) {
    (**(code **)(*(long *)param_1[2] + 0x38))((long *)param_1[2],(short)param_1[3],param_2);
  }
                    /* WARNING: Could not recover jumptable at 0x00010088603b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

