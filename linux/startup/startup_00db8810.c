// _INIT_324  Linux 0xdb8810

void _INIT_324(void)

{
  hkOptionalComponent::hkOptionalComponent
            ((hkOptionalComponent *)hkOptionalComponent_hkpHeightFieldAgent,"hkpHeightFieldAgent",
             (void **)&hkpCollisionAgent::registerHeightFieldAgent,
             hkpHeightFieldAgent::registerAgent);
  return;
}

