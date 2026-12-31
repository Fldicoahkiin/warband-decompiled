// hkpSampledHeightField_registerDdaRayCastFunction()  Linux 0x1416b20

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* hkpSampledHeightField_registerDdaRayCastFunction() */

void hkpSampledHeightField_registerDdaRayCastFunction(void)

{
  DAT_04875248 = 0;
  hkpSampledHeightFieldShape::s_rayCastFunc = hkpSampledHeightFieldShape::castRayDda;
  DAT_04875238 = 0;
  hkpSampledHeightFieldShape::s_sphereCastFunc = hkpSampledHeightFieldShape::castSphereDda;
  return;
}

