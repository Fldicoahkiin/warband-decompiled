// hkDataObjectUtil::toObject(hkDataObject const&, unsigned int)  Linux 0x135c2a0

/* hkDataObjectUtil::toObject(hkDataObject const&, unsigned int) */

void hkDataObjectUtil::toObject(hkDataObject *param_1,uint param_2)

{
  hkTypeInfoRegistry *phVar1;
  hkClassNameRegistry *phVar2;
  
  phVar1 = (hkTypeInfoRegistry *)
           (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x28))();
  phVar2 = (hkClassNameRegistry *)
           (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x30))();
  toObjectWithRegistry(param_1,phVar2,phVar1,param_2);
  return;
}

