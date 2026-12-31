// Agent::do_single_step_move(float const&, bool const&)  Linux 0x10cb230

/* Agent::do_single_step_move(float const&, bool const&) */

void Agent::do_single_step_move(float *param_1,bool *param_2)

{
  bool *extraout_RDX;
  
  if ((((uint)param_1[0x4d] & 1) == 0) ||
     ((float)((&rgl_cur_msec)[(int)param_1[0x50]] - *(long *)(param_1 + 0x52)) / 100000.0 < 0.0)) {
    param_1[0x2482] = param_1[0x2482] - *(float *)param_2 * 9.8;
  }
  integrate_velocity(param_1);
  do_dynamics_havok((Agent *)param_1,(float *)param_2,extraout_RDX);
  param_1[0x2480] = 0.0;
  param_1[0x2481] = 0.0;
  param_1[0x2482] = 0.0;
  readjust_position_delta((Agent *)param_1,(float *)param_2);
  return;
}

