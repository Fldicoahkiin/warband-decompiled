// FUN_1007d4a30  macOS 0x1007d4a30

void FUN_1007d4a30(undefined8 *param_1,undefined8 param_2)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = &PTR_FUN_100db8760;
  param_1[2] = param_2;
  return;
}

