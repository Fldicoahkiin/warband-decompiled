// FUN_1007abe60  macOS 0x1007abe60

void FUN_1007abe60(undefined8 *param_1)

{
  param_1[-4] = &PTR_FUN_100db5040;
  *param_1 = &PTR_FUN_100db5098;
  param_1[1] = &PTR_FUN_100dba000;
  param_1[3] = &PTR_FUN_100dba040;
  *(undefined4 *)(param_1 + 10) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x54)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[9],(*(uint *)((long)param_1 + 0x54) & 0x3fffffff) * 0x18);
  }
  param_1[9] = 0;
  *(undefined4 *)((long)param_1 + 0x54) = 0x80000000;
  *(undefined4 *)(param_1 + 8) = 0;
  if (-1 < *(int *)((long)param_1 + 0x44)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[7],*(int *)((long)param_1 + 0x44) << 5);
  }
  param_1[7] = 0;
  *(undefined4 *)((long)param_1 + 0x44) = 0x80000000;
  *(undefined4 *)(param_1 + 6) = 0;
  if (-1 < (int)*(uint *)((long)param_1 + 0x34)) {
    (**(code **)(DAT_103b87f60 + 0x28))
              (&DAT_103b87f60,param_1[5],(*(uint *)((long)param_1 + 0x34) & 0x3fffffff) * 0x18);
  }
  param_1[5] = 0;
  *(undefined4 *)((long)param_1 + 0x34) = 0x80000000;
  return;
}

