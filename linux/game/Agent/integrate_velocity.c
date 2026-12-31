// Agent::integrate_velocity(float const&)  Linux 0x108f330

/* Agent::integrate_velocity(float const&) */

void Agent::integrate_velocity(float *param_1)

{
  if ((((uint)param_1[0x4d] & 1) != 0) &&
     (0.0 <= (float)((&rgl_cur_msec)[(int)param_1[0x50]] - *(long *)(param_1 + 0x52)) / 100000.0)) {
    return;
  }
  param_1[0x2484] = param_1[0x2484] + param_1[0x2480];
  param_1[0x2485] = param_1[0x2481] + param_1[0x2485];
  param_1[0x2486] = param_1[0x2482] + param_1[0x2486];
  return;
}

