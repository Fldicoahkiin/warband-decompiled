// _INIT_365  Linux 0xdbb340

void _INIT_365(void)

{
  hkOptionalComponent::hkOptionalComponent
            ((hkOptionalComponent *)hkOptionalComponent_hkpSampledHeightFieldShape_DdaCast,
             "hkpSampledHeightFieldShape_DdaCast",hkpSampledHeightField_registerDdaRayCastFunction);
  return;
}

