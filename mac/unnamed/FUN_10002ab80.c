// FUN_10002ab80  macOS 0x10002ab80

void FUN_10002ab80(undefined8 *param_1,int param_2)

{
  *param_1 = PTR_vtable_100c103d8 + 0x10;
  if (param_2 == 0) {
    *param_1 = &PTR_thunk_FUN_100025c20_100c15cf0;
    param_1[5] = &PTR_FUN_100c17330;
    param_1[7] = &PTR_FUN_100c17378;
    return;
  }
  *param_1 = &PTR_thunk_FUN_100025c20_100c15cf0;
  param_1[5] = &PTR_FUN_100c17330;
  param_1[7] = &PTR_FUN_100c17378;
  *(undefined1 *)((long)param_1 + 0xd) = 2;
  return;
}

