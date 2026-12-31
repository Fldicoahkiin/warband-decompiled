// _INIT_442  Linux 0xdc2340

void _INIT_442(void)

{
  hkOptionalComponent::hkOptionalComponent
            ((hkOptionalComponent *)hkOptionalComponent_hkpSimulation,"hkpSimulation",
             (void **)&hkpSimulation::createDiscrete,hkpSimulation::create);
  return;
}

