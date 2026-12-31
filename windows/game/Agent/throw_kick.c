// Agent::throw_kick()  Windows 0x46d160

void __fastcall FUN_0046d160(int param_1)

{
  float10 fVar1;
  undefined4 local_14;
  float local_10;
  int local_c;
  float local_8;
  undefined1 local_4 [4];
  
  local_8 = *(float *)(param_1 + 700) * *(float *)(param_1 + 700) +
            *(float *)(param_1 + 0x2c0) * *(float *)(param_1 + 0x2c0);
  fVar1 = (float10)FUN_00623ff0();
  local_10 = (float)fVar1;
  if (0.3 < *(float *)(param_1 + 0x2c0)) {
    local_10 = *(float *)(param_1 + 0x2c0) * 0.5 + local_10;
  }
  local_14 = 0x18;
  local_c = -1;
  local_8 = -NAN;
  if (-1 < *(int *)(param_1 + 0x6e4)) {
    FUN_0046ce50(param_1 + 0x6e4,&local_c,local_4);
    FUN_0046cfd0(param_1 + 0x6e4,&local_8,local_4);
    if ((-1 < local_c) || (-1 < (int)local_8)) {
      local_14 = 0x14;
      goto LAB_0046d267;
    }
  }
  if (local_10 <= 3.5) {
    if (local_10 <= 2.3) {
      if (1.1 < local_10) {
        local_14 = 0x17;
      }
    }
    else {
      local_14 = 0x16;
    }
  }
  else {
    local_14 = 0x15;
  }
LAB_0046d267:
  local_8 = 0.0;
  FUN_004abb90(&local_8,&local_14);
  return;
}

