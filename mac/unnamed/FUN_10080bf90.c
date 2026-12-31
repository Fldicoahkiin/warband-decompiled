// FUN_10080bf90  macOS 0x10080bf90

long FUN_10080bf90(long param_1,long *param_2)

{
  char in_AL;
  long lVar1;
  char local_18 [8];
  
  local_18[0] = in_AL;
  lVar1 = FUN_10080c000(*(undefined8 *)(param_1 + 0x10),local_18);
  if (local_18[0] != '\0') {
    lVar1 = -lVar1;
  }
  *param_2 = lVar1;
  return param_1;
}

