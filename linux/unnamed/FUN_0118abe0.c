// FUN_0118abe0  Linux 0x118abe0

void FUN_0118abe0(hkArray *param_1,hkObjectUpdateTracker *param_2)

{
  hkClassNameRegistry *phVar1;
  
  hkCompatUtil::updateNamedVariantClassName(param_1,(ClassRename *)&DAT_0144db20,param_2);
  phVar1 = (hkClassNameRegistry *)
           hkVersionRegistry::getClassNameRegistry
                     (hkSingleton<hkVersionRegistry>::s_instance,"Havok-4.0.3-r1");
  hkVersionUtil::updateSingleVersion
            (param_1,param_2,
             (UpdateDescription *)&hkCompat_hk402r1_hk403r1::hkVersionUpdateDescription,phVar1);
  return;
}

