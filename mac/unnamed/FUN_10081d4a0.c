// FUN_10081d4a0  macOS 0x10081d4a0

void FUN_10081d4a0(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR_thunk_FUN_100818460_100dc1500;
  FUN_100816c00(param_1 + 2);
  param_1[4] = 0;
  param_1[5] = 0x8000000000000000;
  if (param_2 == 0) {
    *param_1 = &PTR_FUN_100dc09e0;
    param_1[6] = 0;
    param_1[7] = 0x8000000000000000;
  }
  else {
    *param_1 = &PTR_FUN_100dc09e0;
    param_1[6] = 0;
    *(undefined4 *)(param_1 + 7) = 0;
    *(undefined4 *)((long)param_1 + 0x3c) = 0x80000000;
    *(undefined1 *)((long)param_1 + 0xc) = 3;
  }
  return;
}

