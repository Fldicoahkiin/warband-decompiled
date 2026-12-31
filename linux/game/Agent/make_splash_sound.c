// Agent::make_splash_sound(float)  Linux 0x10811b0

/* Agent::make_splash_sound(float) */

void __thiscall Agent::make_splash_sound(Agent *this,float param_1)

{
  long in_FS_OFFSET;
  float fVar1;
  int local_3c;
  undefined8 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  undefined8 local_20;
  float local_18;
  undefined4 local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  fVar1 = (1.2 - param_1) * 0.3;
  if (fVar1 < 0.0) {
    local_18 = 0.95;
  }
  else {
    local_18 = 1.45;
    if (fVar1 < 0.5) {
      local_18 = fVar1 + 0.95;
    }
  }
  local_38 = 0;
  local_30 = 0xffffffff;
  local_2c = 0;
  local_20 = *(undefined8 *)(*(long *)(this + 0xa38) + 0xa0);
  local_28 = *(undefined8 *)(*(long *)(this + 0xa38) + 0x98);
  local_14 = 0;
  local_3c = 0;
  vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
  local_18 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.1 + local_18;
  Game_sounds::play_sound_code
            ((Game_sounds *)&game_sounds,0x11,(rglSound_properties *)&local_38,&local_3c);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

