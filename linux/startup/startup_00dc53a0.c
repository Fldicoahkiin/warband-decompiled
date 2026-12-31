// _INIT_495  Linux 0xdc53a0

void _INIT_495(void)

{
  hkClass::hkClass((hkClass *)hkpPoweredChainMapperTargetClass,"hkpPoweredChainMapperTarget",
                   (hkClass *)0x0,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_chain_019d0760,2,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkpPoweredChainMapperTargetTypeInfo = "hkpPoweredChainMapperTarget";
  DAT_0488a868 = "!hkpPoweredChainMapper::Target";
  DAT_0488a878 = FUN_01323280;
  DAT_0488a870 = 0;
  DAT_0488a880 = 0;
  DAT_0488a888 = 0x10;
  hkClass::hkClass((hkClass *)hkpPoweredChainMapperLinkInfoClass,"hkpPoweredChainMapperLinkInfo",
                   (hkClass *)0x0,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_firstTargetIdx_019d07c0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpPoweredChainMapperLinkInfoTypeInfo = "hkpPoweredChainMapperLinkInfo";
  DAT_0488a7c8 = "!hkpPoweredChainMapper::LinkInfo";
  DAT_0488a7d8 = FUN_01323290;
  DAT_0488a7d0 = 0;
  DAT_0488a7e0 = 0;
  DAT_0488a7e8 = 0x10;
  hkClass::hkClass((hkClass *)hkpPoweredChainMapperClass,"hkpPoweredChainMapper",
                   (hkClass *)hkReferencedObjectClass,0x40,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_links_019d0840,3,(void *)0x0,(hkCustomAttributes *)0x0,0,
                   0);
  hkpPoweredChainMapperTypeInfo = "hkpPoweredChainMapper";
  DAT_0488a728 = "!hkpPoweredChainMapper";
  DAT_0488a730 = FUN_013232a0;
  DAT_0488a738 = FUN_013232b0;
  DAT_0488a748 = 0x40;
  DAT_0488a740 = &PTR__hkpPoweredChainMapper_019d17d0;
  return;
}

