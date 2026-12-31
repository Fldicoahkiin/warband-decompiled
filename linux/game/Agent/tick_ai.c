// Agent::tick_ai(float const&)  Linux 0x10c6710

/* Agent::tick_ai(float const&) */

void Agent::tick_ai(float *param_1)

{
  DAT_044df110 = 0;
  DAT_044df10c = 0;
  param_1[0x22fe] = 0.0;
  if (param_1[0xd] == 1.4013e-45) {
    FUN_010c6200();
    return;
  }
  param_1[0x22ff] = 0.0;
  return;
}

