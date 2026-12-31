// FUN_00736390  Windows 0x736390

void FUN_00736390(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = hkpMouseSpringAction::vftable;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0x80000000;
  }
  return;
}

