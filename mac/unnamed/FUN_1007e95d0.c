// FUN_1007e95d0  macOS 0x1007e95d0

void FUN_1007e95d0(undefined8 *param_1)

{
  FUN_1007b90f0();
  *param_1 = &PTR_FUN_100db9c10;
  param_1[0x1a] = 0x3f8000003f800000;
  param_1[0x1b] = 0x3f8000003f800000;
  *(undefined1 *)((long)param_1 + 0xc) = 3;
  return;
}

