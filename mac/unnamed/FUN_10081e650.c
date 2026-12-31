// FUN_10081e650  macOS 0x10081e650

void FUN_10081e650(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR_thunk_FUN_100818460_100dc1500;
  FUN_100816c00(param_1 + 2);
  param_1[4] = 0;
  param_1[5] = 0x8000000000000000;
  if (param_2 != 0) {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
  }
  return;
}

