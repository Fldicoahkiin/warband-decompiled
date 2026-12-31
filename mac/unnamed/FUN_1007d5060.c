// FUN_1007d5060  macOS 0x1007d5060

void FUN_1007d5060(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_100db6d70;
  if (param_2 != 0) {
    *(undefined2 *)((long)param_1 + 0x132) = 0x3f80;
  }
  *param_1 = &PTR_FUN_100db9c10;
  return;
}

