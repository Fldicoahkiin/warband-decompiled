// FUN_0118a900  Linux 0x118a900

void FUN_0118a900(hkArray *param_1,hkObjectUpdateTracker *param_2)

{
  hkClassNameRegistry *phVar1;
  
  hkCompatUtil::updateNamedVariantClassName
            (param_1,(ClassRename *)&PTR_s_hkbModifiedGenerator_017c8a60,param_2);
  phVar1 = (hkClassNameRegistry *)
           hkVersionRegistry::getClassNameRegistry
                     (hkSingleton<hkVersionRegistry>::s_instance,"Havok-4.0.2-r1");
  hkVersionUtil::updateSingleVersion
            (param_1,param_2,
             (UpdateDescription *)&hkCompat_hk400r1_hk402r1::hkVersionUpdateDescription,phVar1);
  return;
}

