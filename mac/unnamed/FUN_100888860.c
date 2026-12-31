// FUN_100888860  macOS 0x100888860

void FUN_100888860(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_100dc9ac0;
  param_1[2] = &PTR_FUN_100dc9b38;
  param_1[3] = &PTR_FUN_100dc9b60;
  param_1[4] = &PTR_FUN_100dc9b98;
  param_1[5] = &PTR_FUN_100dc9bc0;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 7) = 2;
  }
  return;
}

