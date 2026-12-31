// hkProductFeatures::initialize()  Linux 0xeb9990

/* hkProductFeatures::initialize() */

void hkProductFeatures::initialize(void)

{
  hkVersionPatchManager *phVar1;
  
  hkOptionalComponent::request((hkOptionalComponent *)hkOptionalComponent_hkSerializeDeprecated);
  if (0 < *(int *)(hkSingleton<hkVersionPatchManager>::s_instance + 0x20)) {
    hkVersionPatchManager::clearPatches(hkSingleton<hkVersionPatchManager>::s_instance);
  }
  phVar1 = hkSingleton<hkVersionPatchManager>::s_instance;
  registerCommonPatches_Legacy(hkSingleton<hkVersionPatchManager>::s_instance);
  registerCollidePatches_Legacy(phVar1);
  registerPhysicsPatches_Legacy(phVar1);
  registerCommonPatches_660(phVar1);
  registerCollidePatches_660(phVar1);
  registerPhysicsPatches_660(phVar1);
  registerCommonPatches_700(phVar1);
  registerCollidePatches_700(phVar1);
  registerPhysicsPatches_700(phVar1);
  registerCommonPatches_710(phVar1);
  registerCollidePatches_710(phVar1);
  registerPhysicsPatches_710(phVar1);
  registerCommonPatches_2010_1(phVar1);
  registerCollidePatches_2010_1(phVar1);
  registerPhysicsPatches_2010_1(phVar1);
  registerCommonPatches_2010_2(phVar1);
  registerCollidePatches_2010_2(phVar1);
  registerPhysicsPatches_2010_2(phVar1);
  registerCommonPatches_2011_1(phVar1);
  registerCollidePatches_2011_1(phVar1);
  registerPhysicsPatches_2011_1(phVar1);
  registerCommonPatches_2011_2(phVar1);
  registerCollidePatches_2011_2(phVar1);
  registerPhysicsPatches_2011_2(phVar1);
  registerCommonPatches_2011_3(phVar1);
  registerCollidePatches_2011_3(phVar1);
  registerPhysicsPatches_2011_3(phVar1);
  registerCommonPatches_2012_1(phVar1);
  registerCollidePatches_2012_1(phVar1);
  registerPhysicsPatches_2012_1(phVar1);
  registerCommonPatches_2012_2(phVar1);
  registerCollidePatches_2012_2(phVar1);
  registerPhysicsPatches_2012_2(phVar1);
  registerCommonPatches_2013_1(phVar1);
  registerCollidePatches_2013_1(phVar1);
  registerPhysicsConstraintPatches_2013_1(phVar1);
  registerPhysicsPatches_2013_1(phVar1);
  registerCommonPatches_2013_2(phVar1);
  registerCollidePatches_2013_2(phVar1);
  registerPhysicsConstraintPatches_2013_2(phVar1);
  registerPhysicsPatches_2013_2(phVar1);
  registerCommonPatches_2013_3(phVar1);
  registerCollidePatches_2013_3(phVar1);
  registerPhysicsConstraintPatches_2013_3(phVar1);
  registerPhysicsPatches_2013_3(phVar1);
  registerCommonPatches_2014_1(phVar1);
  registerCollidePatches_2014_1(phVar1);
  registerPhysicsConstraintPatches_2014_1(phVar1);
  registerPhysicsPatches_2014_1(phVar1);
  hkVersionPatchManager::recomputePatchDependencies(hkSingleton<hkVersionPatchManager>::s_instance);
  hkOptionalComponent::request((hkOptionalComponent *)hkOptionalComponent_hkpHeightFieldAgent);
  hkOptionalComponent::request((hkOptionalComponent *)hkOptionalComponent_hkpSimulation);
  hkOptionalComponent::request((hkOptionalComponent *)hkOptionalComponent_hkpContinuousSimulation);
  hkOptionalComponent::request
            ((hkOptionalComponent *)hkOptionalComponent_hkpMultiThreadedSimulation);
  hkOptionalComponent::request
            ((hkOptionalComponent *)hkOptionalComponent_hkpAccurateInertiaTensorComputer);
  hkOptionalComponent::request((hkOptionalComponent *)hkOptionalComponent_hkp3AxisSweep);
  hkOptionalComponent::request((hkOptionalComponent *)hkOptionalComponent_hkpTreeBroadPhase);
  hkOptionalComponent::request((hkOptionalComponent *)hkOptionalComponent_hkpTreeBroadPhase32);
  hkOptionalComponent::request
            ((hkOptionalComponent *)hkOptionalComponent_hkpSampledHeightField_AllCasts);
  return;
}

