// FUN_10096ca08  macOS 0x10096ca08

void FUN_10096ca08(long param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  if ((param_2 < 0) || (*(int *)(param_1 + 0x130000) <= param_2)) {
    return;
  }
  FUN_100ab1816(param_3,param_1 + (long)param_2 * 0x130);
  FUN_100ab1816(param_4,param_1 + 0x98 + (long)param_2 * 0x130);
  return;
}

