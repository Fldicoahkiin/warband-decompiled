// FUN_1007b3e30  macOS 0x1007b3e30

void FUN_1007b3e30(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_100db6d70;
  if (param_2 != 0) {
    *(undefined2 *)((long)param_1 + 0x132) = 0x3f80;
  }
  *param_1 = PTR_vtable_100c10280 + 0x10;
  return;
}

