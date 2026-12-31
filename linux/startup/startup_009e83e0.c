// _INIT_160  Linux 0x9e83e0

void _INIT_160(void)

{
  hkClass::hkClass((hkClass *)hkcdStaticPvsBlockHeaderClass,"hkcdStaticPvsBlockHeader",
                   (hkClass *)0x0,8,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_017c6de0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkcdStaticPvsBlockHeaderTypeInfo = "hkcdStaticPvsBlockHeader";
  DAT_044ed688 = "!hkcdStaticPvs::BlockHeader";
  DAT_044ed698 = FUN_01164cb0;
  DAT_044ed690 = 0;
  DAT_044ed6a0 = 0;
  DAT_044ed6a8 = 8;
  hkClass::hkClass((hkClass *)hkcdStaticPvsClass,"hkcdStaticPvs",(hkClass *)0x0,0x70,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_cells_0196e720,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkcdStaticPvsTypeInfo = "hkcdStaticPvs";
  DAT_044ed5e8 = "!hkcdStaticPvs";
  DAT_044ed5f0 = FUN_01164cc0;
  DAT_044ed5f8 = FUN_01164cd0;
  DAT_044ed600 = 0;
  DAT_044ed608 = 0x70;
  return;
}

