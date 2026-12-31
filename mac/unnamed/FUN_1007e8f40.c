// FUN_1007e8f40  macOS 0x1007e8f40

void FUN_1007e8f40(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_100db6d70;
  if (param_2 != 0) {
    *(undefined2 *)((long)param_1 + 0x132) = 0x3f80;
  }
  *param_1 = PTR_vtable_100c10278 + 0x10;
  return;
}

