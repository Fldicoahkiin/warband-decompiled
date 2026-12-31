// hkpSampledHeightField_registerCoarseTreeRayCastFunction()  Linux 0x1416ae0

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* hkpSampledHeightField_registerCoarseTreeRayCastFunction() */

void hkpSampledHeightField_registerCoarseTreeRayCastFunction(void)

{
  DAT_04875248 = 0;
  hkpSampledHeightFieldShape::s_rayCastFunc = hkpSampledHeightFieldShape::castRayCoarseTree;
  DAT_04875238 = 0;
  hkpSampledHeightFieldShape::s_sphereCastFunc = hkpSampledHeightFieldShape::castSphereCoarseTree;
  return;
}

