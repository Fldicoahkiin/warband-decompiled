// Agent::reduce_couched_lance_readiness(float const&)  Linux 0x1085260

/* Agent::reduce_couched_lance_readiness(float const&) */

void __thiscall Agent::reduce_couched_lance_readiness(Agent *this,float *param_1)

{
  if (*param_1 < *(float *)(this + 0x364)) {
    *(float *)(this + 0x364) = *param_1;
  }
  return;
}

