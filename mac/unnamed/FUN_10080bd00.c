// FUN_10080bd00  macOS 0x10080bd00

long FUN_10080bd00(long param_1,short *param_2)

{
  char in_AL;
  short sVar1;
  char local_18 [8];
  
  local_18[0] = in_AL;
  sVar1 = FUN_10080c000(*(undefined8 *)(param_1 + 0x10),local_18);
  if (local_18[0] != '\0') {
    sVar1 = -sVar1;
  }
  *param_2 = sVar1;
  return param_1;
}

