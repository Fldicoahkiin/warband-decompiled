// Agent::handle_turning(float const&)  Linux 0x108f0b0

/* Agent::handle_turning(float const&) */

float __thiscall Agent::handle_turning(Agent *this,float *param_1)

{
  float fVar1;
  long in_FS_OFFSET;
  float __x;
  float local_20;
  float local_1c [2];
  float local_14;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  fVar1 = *(float *)(this + 0x24);
  __x = fVar1;
  if ((((*(int *)(this + 0x34) - 4U < 2) || (*(int *)(this + 0x7f8) == 0x8d)) ||
      (*(int *)(this + 0x7fc) == 0x8d)) ||
     (((float)((&rgl_cur_msec)[*(int *)(this + 0x140)] - *(long *)(this + 0x148)) / 100000.0 < 0.0
      || (*(int *)(this + 0x7f8) - 0x14U < 5)))) goto LAB_0108f150;
  if (*(int *)(this + 0x2a8) == 2) {
    if (*(int *)(this + 0x120) != -1) goto LAB_0108f150;
    if (basic_game._32304_4_ != 0) goto LAB_0108f220;
    if (this[0x9498] != (Agent)0x0) {
      __x = *(float *)(this + 0x9474);
      *(float *)(this + 0x24) = __x;
      if (__x < -3.1415927) {
        do {
          __x = __x + 6.2831855;
        } while (__x < -3.1415927);
        *(float *)(this + 0x24) = __x;
      }
      if (3.1415927 < __x) {
        do {
          __x = __x - 6.2831855;
        } while (3.1415927 < __x);
        *(float *)(this + 0x24) = __x;
      }
      sincosf(__x,local_1c,&local_20);
      *(undefined4 *)(this + 0x1c) = 0;
      *(float *)(this + 0x18) = local_1c[0] * 0.0 + local_20;
      *(float *)(this + 0x14) = local_20 * 0.0 - local_1c[0];
      goto LAB_0108f150;
    }
    if (((*(int *)(this + 0x909c) == 0) && (*(int *)(this + 0x90a0) == 0)) &&
       (((*(uint *)(this + 0x9494) & 0xfffffeff) == 0 && (this[0x138] == (Agent)0x0))))
    goto LAB_0108f150;
  }
  else {
    if ((*(int *)(this + 0x2c) == 1) || (*(int *)(this + 0x120) != -1)) goto LAB_0108f150;
    if ((basic_game._32304_4_ != 0) &&
       ((basic_game._32304_4_ == 1 || (*(int *)(this + 0x2a8) == 0)))) {
LAB_0108f220:
      local_14 = *(float *)(this + 0x9474);
      set_movement_dirf_restricted(this,&local_14,param_1);
      __x = *(float *)(this + 0x24);
      goto LAB_0108f150;
    }
  }
  match_move_dir_with_look_dir(this,*param_1);
  __x = *(float *)(this + 0x24);
LAB_0108f150:
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return __x - fVar1;
}

