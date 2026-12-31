// Agent::make_sound(bool const&, int const&, int const&, float const&)  Linux 0x1080c80

/* Agent::make_sound(bool const&, int const&, int const&, float const&) */

void __thiscall
Agent::make_sound(Agent *this,bool *param_1,int *param_2,int *param_3,float *param_4)

{
  long lVar1;
  long in_FS_OFFSET;
  float fVar2;
  bool local_2d;
  float local_2c;
  undefined8 local_28;
  undefined8 local_20;
  long local_10;
  
  lVar1 = *(long *)(this + 0xa38);
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (lVar1 != 0) {
    local_2c = 1.0;
    if (0.001 < *param_4) {
      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
      fVar2 = (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 - 0.5;
      fVar2 = (fVar2 + fVar2) * *param_4;
      if (fVar2 <= 0.001) {
        if (fVar2 < -0.001) {
          local_2c = 1.0 / (1.0 - fVar2);
        }
      }
      else {
        local_2c = fVar2 + 1.0;
      }
    }
    local_28 = *(undefined8 *)(lVar1 + 0x98);
    local_20 = *(undefined8 *)(lVar1 + 0xa0);
    if (*(int *)(this + 0x2c) == 0) {
      fVar2 = (float)FUN_0107d460(this);
    }
    else {
      fVar2 = *(float *)(this + 0x2c0) * 1.5;
    }
    local_2d = true;
    local_20 = CONCAT44(local_20._4_4_,(fVar2 - 0.3) + (float)local_20);
    play_sound(this,param_1,0,&local_2d,param_2,param_3,(rglVec3 *)&local_28,&local_2c);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

