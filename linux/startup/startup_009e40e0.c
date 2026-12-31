// _INIT_110  Linux 0x9e40e0

void _INIT_110(void)

{
  hkClass::hkClass((hkClass *)hkContactPointMaterialClass,"hkContactPointMaterial",(hkClass *)0x0,
                   0x10,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_FlagEnum_017c5420,1,
                   (hkClassMember *)&hkContactPointMaterial::Members,5,&DAT_01443b40,
                   (hkCustomAttributes *)0x0,0,1);
  hkContactPointMaterialTypeInfo = "hkContactPointMaterial";
  DAT_044e09e8 = "!hkContactPointMaterial";
  DAT_044e09f0 = 0;
  DAT_044e09f8 = FUN_010f5890;
  DAT_044e0a00 = 0;
  DAT_044e0a08 = 0x10;
  return;
}

