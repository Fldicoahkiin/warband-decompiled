// rglParticle_system::start_up_particle(rglParticle&)  Linux 0xe631b0

/* rglParticle_system::start_up_particle(rglParticle&) */

void rglParticle_system::start_up_particle(rglParticle *param_1)

{
  if (*(int *)(param_1 + 0x104) == 0) {
    FUN_00e62850();
    return;
  }
  return;
}

