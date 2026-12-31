// hkpSampledHeightField_registerAllRayCastFunctions()  Linux 0x1416aa0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* hkpSampledHeightField_registerAllRayCastFunctions() */

void hkpSampledHeightField_registerAllRayCastFunctions(void)

{
  DAT_04875248 = 0;
  hkpSampledHeightFieldShape::s_rayCastFunc = hkpSampledHeightFieldShape::castRayDefault;
  DAT_04875238 = 0;
  hkpSampledHeightFieldShape::s_sphereCastFunc = hkpSampledHeightFieldShape::castSphereDefault;
  return;
}

