// FUN_10080d440  macOS 0x10080d440

int FUN_10080d440(undefined8 *param_1)

{
  int iVar1;
  
  iVar1 = 0;
  for (; param_1 != (undefined8 *)0x0; param_1 = (undefined8 *)*param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

