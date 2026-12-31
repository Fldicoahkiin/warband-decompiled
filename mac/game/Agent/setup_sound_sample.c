// Agent::setup_sound_sample(int const&, bool const&)  macOS 0x100a83642

void FUN_100a83642(long param_1,uint param_2,undefined8 param_3)

{
  byte bVar1;
  float local_14;
  undefined1 local_d;
  undefined4 local_c;
  
  if (*(char *)(DAT_1018450c8 + 0xd7a9) != '\0') {
    return;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    if (1 < param_2) {
      if (param_2 != 3) {
        return;
      }
      local_c = 0xe;
      goto LAB_100a83767;
    }
    if (*(float *)(DAT_1018450c8 + 0xd7a0) < *(float *)(param_1 + 0x4c) ||
        *(float *)(DAT_1018450c8 + 0xd7a0) == *(float *)(param_1 + 0x4c)) {
      if ((*(byte *)(*(long *)(DAT_1018450c0 + 0x14208) + 0x158 +
                    (long)*(int *)(DAT_1018450c8 + 0xc85c) * 0x5328) & 1) == 0) {
        local_c = 0xf;
      }
      else {
        local_c = 0x10;
      }
      goto LAB_100a83767;
    }
  }
  else {
    if (param_2 == 4) {
      local_c = 0x61;
      goto LAB_100a83767;
    }
    if (*(float *)(DAT_1018450c8 + 0xd7a0) <= *(float *)(param_1 + 0x4c) &&
        *(float *)(param_1 + 0x4c) != *(float *)(DAT_1018450c8 + 0xd7a0)) {
      if ((*(uint *)(param_1 + 0x308) & 5 | 2) == 2) {
        if ((param_2 | 2) != 2) {
          return;
        }
        local_c = 0x67;
      }
      else {
        bVar1 = (byte)*(uint *)(param_1 + 0x308) & 7;
        if (bVar1 == 5) {
          if (param_2 != 0) {
            return;
          }
          local_c = 0x6a;
        }
        else if (bVar1 == 4) {
          if (param_2 != 0) {
            return;
          }
          local_c = 0x69;
        }
        else {
          if (bVar1 != 3) {
            return;
          }
          if ((param_2 | 2) != 2) {
            return;
          }
          local_c = 0x68;
        }
      }
      goto LAB_100a83767;
    }
    if ((param_2 & 0xfffffffe) != 2) {
      return;
    }
  }
  local_c = 0x11;
LAB_100a83767:
  if (((long)*(int *)(param_1 + 0x2d4) < 0) ||
     ((*(byte *)(DAT_1028261e8 + 0xcb6 + (long)*(int *)(param_1 + 0x2d4) * 0xd28) & 0x40) == 0)) {
    local_d = 0;
    DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
    local_14 = ((float)((DAT_1012c4b10 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.4 + 0.8;
    FUN_100a77a48(param_1,param_3,0,&local_d,&local_c,&local_c,*(long *)(param_1 + 0xa38) + 0x98,
                  &local_14);
  }
  return;
}

