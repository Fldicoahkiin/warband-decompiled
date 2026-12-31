// FUN_1008cfa20  macOS 0x1008cfa20

void FUN_1008cfa20(long *param_1,undefined8 param_2)

{
  if ((short)param_1[3] != -1) {
    (**(code **)(*(long *)param_1[2] + 0x38))((long *)param_1[2],(short)param_1[3],param_2);
  }
  if (*(short *)((long)param_1 + 0x1a) != -1) {
    (**(code **)(*(long *)param_1[2] + 0x38))
              ((long *)param_1[2],*(short *)((long)param_1 + 0x1a),param_2);
  }
  if (*(short *)((long)param_1 + 0x1c) != -1) {
    (**(code **)(*(long *)param_1[2] + 0x38))
              ((long *)param_1[2],*(short *)((long)param_1 + 0x1c),param_2);
  }
  if (param_1 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008cfa8d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

