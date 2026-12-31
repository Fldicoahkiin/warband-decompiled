// hkpWorldExtension::hkpWorldExtension(int)  macOS 0x1007c4b90

void FUN_1007c4b90(undefined8 *param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 1) = 0xffff0001;
  *param_1 = PTR_vtable_100c10320 + 0x10;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = param_2;
  *(undefined2 *)((long)param_1 + 0x1c) = 0;
  return;
}

