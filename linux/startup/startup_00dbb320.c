// _INIT_364  Linux 0xdbb320

void _INIT_364(void)

{
  hkOptionalComponent::hkOptionalComponent
            ((hkOptionalComponent *)hkOptionalComponent_hkpSampledHeightFieldShape_CoarseCast,
             "hkpSampledHeightFieldShape_CoarseCast",
             hkpSampledHeightField_registerCoarseTreeRayCastFunction);
  return;
}

