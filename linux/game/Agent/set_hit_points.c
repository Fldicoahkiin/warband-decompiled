// Agent::set_hit_points(float const&)  Linux 0x1094540

/* Agent::set_hit_points(float const&) */

void __thiscall Agent::set_hit_points(Agent *this,float *param_1)

{
  float fVar1;
  
  fVar1 = *param_1;
  *(float *)(this + 0x92a8) = fVar1;
  fVar1 = ceilf(fVar1);
  *(int *)(this + 0x92ac) = (int)fVar1;
  return;
}

