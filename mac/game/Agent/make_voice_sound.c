// Agent::make_voice_sound(bool const&, int const&, bool)  macOS 0x100a778be

void FUN_100a778be(long param_1,undefined8 param_2,int *param_3,byte param_4)

{
  float fVar1;
  undefined1 local_d;
  float local_c;
  
  if ((*param_3 != -1) && (*(long *)(param_1 + 0xa38) != 0)) {
    if (param_4 == 0) {
      if (-1 < *(int *)(param_1 + 0x9380)) {
        *(undefined4 *)(param_1 + 0x9380) = 0xffffffff;
      }
    }
    else if (-1 < *(int *)(param_1 + 0x9384)) {
      *(undefined4 *)(param_1 + 0x9384) = 0xffffffff;
    }
    local_c = 1.0;
    if (((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x30) == 0)) &&
       ((DAT_101464ca8 != 0 || (*(int *)(param_1 + 0xc) != *(int *)(DAT_1018450c8 + 0xd0))))) {
      fVar1 = ((float)(((((*(int *)(param_1 + 0x978) * 0x53 +
                          *(int *)(param_1 + 0x2d0) * 0x11 + *(int *)(param_1 + 0xc) * 3) * 0x6ff +
                         0x260a9) % 0x1b41) * 0x51f) % 0x367) / 871.0 + -0.5) * 0.3;
      if (fVar1 <= 0.001) {
        if (fVar1 < -0.001) {
          local_c = 1.0 / (1.0 - fVar1);
        }
      }
      else {
        local_c = fVar1 + 1.0;
      }
    }
    local_d = 1;
    FUN_100a77a48(param_1,param_2,param_4 + 1,&local_d,param_3,param_3,
                  *(long *)(param_1 + 0xa38) + 0x98,&local_c);
  }
  return;
}

