// FUN_1008939a0  macOS 0x1008939a0

void FUN_1008939a0(undefined8 *param_1,int param_2)

{
  *param_1 = &PTR_FUN_100dc9ec0;
  param_1[2] = &PTR_FUN_100dc9f30;
  param_1[3] = &PTR_FUN_100dc9f58;
  param_1[4] = &PTR_FUN_100dc9f90;
  param_1[5] = &PTR_FUN_100dc9fb8;
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 7) = 3;
  }
  return;
}

