// FUN_10088ef30  macOS 0x10088ef30

void FUN_10088ef30(long *param_1,undefined8 param_2)

{
  if ((short)param_1[5] != -1) {
    (**(code **)(*(long *)param_1[2] + 0x38))((long *)param_1[2],(short)param_1[5],param_2);
  }
  if (*(short *)((long)param_1 + 0x2a) != -1) {
    (**(code **)(*(long *)param_1[2] + 0x38))
              ((long *)param_1[2],*(short *)((long)param_1 + 0x2a),param_2);
  }
  if (*(short *)((long)param_1 + 0x2c) != -1) {
    (**(code **)(*(long *)param_1[2] + 0x38))
              ((long *)param_1[2],*(short *)((long)param_1 + 0x2c),param_2);
  }
  if (*(short *)((long)param_1 + 0x2e) != -1) {
    (**(code **)(*(long *)param_1[2] + 0x38))
              ((long *)param_1[2],*(short *)((long)param_1 + 0x2e),param_2);
  }
  if ((short)param_1[6] != -1) {
    (**(code **)(*(long *)param_1[2] + 0x38))((long *)param_1[2],(short)param_1[6],param_2);
  }
  if (*(short *)((long)param_1 + 0x32) != -1) {
    (**(code **)(*(long *)param_1[2] + 0x38))
              ((long *)param_1[2],*(short *)((long)param_1 + 0x32),param_2);
  }
  if (*(short *)((long)param_1 + 0x34) != -1) {
    (**(code **)(*(long *)param_1[2] + 0x38))
              ((long *)param_1[2],*(short *)((long)param_1 + 0x34),param_2);
  }
  if (*(short *)((long)param_1 + 0x36) != -1) {
    (**(code **)(*(long *)param_1[2] + 0x38))
              ((long *)param_1[2],*(short *)((long)param_1 + 0x36),param_2);
  }
  if (param_1 == (long *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00010088f024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

