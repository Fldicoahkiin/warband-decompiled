// _INIT_563  Linux 0xdc9ae0

void _INIT_563(void)

{
  hkClass::hkClass((hkClass *)hkxEnumItemClass,"hkxEnumItem",(hkClass *)0x0,0x10,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_value_01435dab_0x13_019698e0,2,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkxEnumItemTypeInfo = "hkxEnumItem";
  DAT_0488dda8 = "!hkxEnum::Item";
  DAT_0488ddb0 = FUN_01342cb0;
  DAT_0488ddb8 = FUN_01342cd0;
  DAT_0488ddc0 = 0;
  DAT_0488ddc8 = 0x10;
  hkClass::hkClass((hkClass *)hkxEnumClass,"hkxEnum",(hkClass *)hkReferencedObjectClass,0x20,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_items_014282a2_0x11_019d5000,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkxEnumTypeInfo = "hkxEnum";
  DAT_0488dd08 = &DAT_014f2979;
  DAT_0488dd10 = FUN_01342c70;
  DAT_0488dd18 = FUN_01342c80;
  DAT_0488dd28 = 0x20;
  DAT_0488dd20 = &PTR__hkxEnum_019d4fb0;
  hkClass::hkClass((hkClass *)hkxSparselyAnimatedEnumClass,"hkxSparselyAnimatedEnum",
                   (hkClass *)hkxSparselyAnimatedIntClass,0x38,(hkClass **)0x0,0,(hkClassEnum *)0x0,
                   0,(hkClassMember *)&PTR_DAT_019d5040,1,(void *)0x0,(hkCustomAttributes *)0x0,0,1)
  ;
  hkxSparselyAnimatedEnumTypeInfo = "hkxSparselyAnimatedEnum";
  DAT_0488dc68 = "!hkxSparselyAnimatedEnum";
  DAT_0488dc70 = FUN_01342c90;
  DAT_0488dc78 = FUN_01342ca0;
  DAT_0488dc88 = 0x38;
  DAT_0488dc80 = &PTR__hkxSparselyAnimatedEnum_019d4f50;
  return;
}

