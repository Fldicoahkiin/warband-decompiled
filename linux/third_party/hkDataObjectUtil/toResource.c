// hkDataObjectUtil::toResource(hkDataObject const&, unsigned int)  Linux 0x135bb30

/* hkDataObjectUtil::toResource(hkDataObject const&, unsigned int) */

void hkDataObjectUtil::toResource(hkDataObject *param_1,uint param_2)

{
  hkClassNameRegistry *phVar1;
  
  phVar1 = (hkClassNameRegistry *)
           (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
  toResourceWithRegistry(param_1,phVar1,param_2);
  return;
}

