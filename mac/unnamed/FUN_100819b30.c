// FUN_100819b30  macOS 0x100819b30

void FUN_100819b30(undefined8 *param_1)

{
  *param_1 = PTR_vtable_100c10580 + 0x10;
  FUN_100816c00(param_1 + 5);
  *param_1 = &PTR_FUN_100dbfa50;
  param_1[0xf] = 0;
  param_1[0x10] = 0x8000000000000000;
  return;
}

