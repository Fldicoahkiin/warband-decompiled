// FUN_1008aed30  macOS 0x1008aed30

void FUN_1008aed30(long *param_1,undefined8 param_2)

{
  if ((short)param_1[3] != -1) {
    (**(code **)(*(long *)param_1[2] + 0x38))((long *)param_1[2],(short)param_1[3],param_2);
    *(undefined2 *)(param_1 + 3) = 0xffff;
  }
                    /* WARNING: Could not recover jumptable at 0x0001008aed61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}

