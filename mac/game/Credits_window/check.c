// Credits_window::check(float)  macOS 0x100960020

void FUN_100960020(long param_1)

{
  float fVar1;
  undefined1 local_11;
  
  FUN_100939418(param_1 + 0x158);
  fVar1 = (float)((&DAT_101843d90)[*(int *)(param_1 + 0x178)] - *(long *)(param_1 + 0x180)) /
          100000.0;
  if (*(float *)(param_1 + 0x188) <= fVar1 && fVar1 != *(float *)(param_1 + 0x188)) {
    if (*(int *)(param_1 + 0x1c) == 100) {
      FUN_100939e46(&local_11);
    }
    else {
      FUN_1009249b0(&DAT_101846b18);
    }
  }
  return;
}

