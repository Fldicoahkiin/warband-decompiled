// FUN_100827960  macOS 0x100827960

void FUN_100827960(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR_thunk_FUN_100818460_100dc1500;
  FUN_100816c00(param_1 + 2);
  param_1[4] = 0;
  param_1[5] = 0x8000000000000000;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
  }
  *param_1 = &PTR_thunk_FUN_100825c20_100dc0780;
  param_1[8] = 0;
  param_1[9] = 0x8000000000000000;
  return;
}

