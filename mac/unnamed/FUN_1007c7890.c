// FUN_1007c7890  macOS 0x1007c7890

void FUN_1007c7890(undefined8 *param_1,undefined8 param_2)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100db8080;
  param_1[2] = param_2;
  return;
}

