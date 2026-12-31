// Agent::throw_kick()  macOS 0x100a12b46

void FUN_100a12b46(long param_1)

{
  float fVar1;
  float fVar2;
  undefined4 local_48;
  uint local_44;
  uint local_40 [3];
  float local_34;
  float local_30;
  undefined4 local_2c;
  
  local_2c = 0x18;
  local_44 = 0xffffffff;
  local_40[0] = 0xffffffff;
  local_40[1] = 0;
  local_40[2] = 0xffffffff;
  fVar1 = *(float *)(param_1 + 0x2f4);
  fVar2 = *(float *)(param_1 + 0x2f8);
  if (-1 < *(int *)(param_1 + 0x828)) {
    local_34 = *(float *)(param_1 + 0x2f8);
    local_30 = *(float *)(param_1 + 0x2f4);
    FUN_1009ba3ae(param_1 + 0x828,&local_44,local_40 + 1);
    FUN_1009b962a(param_1 + 0x828,local_40,local_40 + 2);
    fVar1 = local_30;
    fVar2 = local_34;
  }
  if ((int)(local_40[0] & local_44) < 0) {
    fVar1 = SQRT(fVar2 * fVar2 + fVar1 * fVar1);
    fVar1 = (float)(-(uint)(0.3 < fVar2) & (uint)(fVar2 * 0.5 + fVar1) |
                   ~-(uint)(0.3 < fVar2) & (uint)fVar1);
    if (fVar1 <= 3.5) {
      if (fVar1 <= 2.3) {
        if (1.1 < fVar1) {
          local_2c = 0x17;
        }
      }
      else {
        local_2c = 0x16;
      }
    }
    else {
      local_2c = 0x15;
    }
  }
  else {
    local_2c = 0x14;
  }
  local_48 = 0;
  FUN_100a764e6(param_1,&local_48,&local_2c);
  return;
}

