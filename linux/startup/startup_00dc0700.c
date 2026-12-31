// _INIT_418  Linux 0xdc0700

void _INIT_418(void)

{
  hkOptionalComponent::hkOptionalComponent
            ((hkOptionalComponent *)hkOptionalComponent_hkpContinuousSimulation,
             "hkpContinuousSimulation",(void **)&hkpSimulation::createContinuous,
             hkpContinuousSimulation::create);
  return;
}

