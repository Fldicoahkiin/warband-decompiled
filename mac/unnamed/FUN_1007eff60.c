// FUN_1007eff60  macOS 0x1007eff60

void FUN_1007eff60(undefined8 *param_1)

{
  FUN_1007b90f0();
  *param_1 = &PTR_FUN_100dba700;
  param_1[0x25] = 0;
  *(undefined2 *)(param_1 + 0x26) = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 4;
  return;
}

