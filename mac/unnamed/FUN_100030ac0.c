// FUN_100030ac0  macOS 0x100030ac0

void FUN_100030ac0(undefined8 *param_1,int param_2)

{
  *param_1 = PTR_vtable_100c103d8 + 0x10;
  if (param_2 == 0) {
    *param_1 = &PTR_FUN_100c16ec0;
    param_1[4] = &PTR_FUN_100c17330;
    param_1[6] = &PTR_FUN_100c17378;
    return;
  }
  *param_1 = &PTR_FUN_100c16ec0;
  param_1[4] = &PTR_FUN_100c17330;
  param_1[6] = &PTR_FUN_100c17378;
  *(undefined1 *)((long)param_1 + 0xd) = 1;
  return;
}

