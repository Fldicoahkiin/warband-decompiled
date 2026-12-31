// FUN_10080bd60  macOS 0x10080bd60

long FUN_10080bd60(long param_1,int *param_2)

{
  char in_AL;
  int iVar1;
  char local_18 [8];
  
  local_18[0] = in_AL;
  iVar1 = FUN_10080c000(*(undefined8 *)(param_1 + 0x10),local_18);
  if (local_18[0] != '\0') {
    iVar1 = -iVar1;
  }
  *param_2 = iVar1;
  return param_1;
}

