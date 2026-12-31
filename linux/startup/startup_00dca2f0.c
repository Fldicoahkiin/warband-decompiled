// _INIT_570  Linux 0xdca2f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_570(void)

{
  long in_FS_OFFSET;
  hkxVertexBuffer local_c8 [184];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  _DAT_020af350 = hkxVertexDescriptionDataUsageEnum;
  hkClass::hkClass((hkClass *)hkxVertexAnimationUsageMapClass,"hkxVertexAnimationUsageMap",
                   (hkClass *)0x0,4,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_DAT_020af340,3,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkxVertexAnimationUsageMapTypeInfo = "hkxVertexAnimationUsageMap";
  DAT_0488e348 = "!hkxVertexAnimation::UsageMap";
  DAT_0488e358 = FUN_01343940;
  DAT_0488e350 = 0;
  DAT_0488e360 = 0;
  DAT_0488e368 = 4;
  hkClass::hkClass((hkClass *)hkxVertexAnimationClass,"hkxVertexAnimation",
                   (hkClass *)hkReferencedObjectClass,0xb8,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_time_01423078_0x15_019d5380,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkxVertexBuffer::hkxVertexBuffer(local_c8,0);
  hkxVertexAnimationTypeInfo = "hkxVertexAnimation";
  DAT_0488e2a8 = "!hkxVertexAnimation";
  DAT_0488e2b0 = FUN_01343960;
  DAT_0488e2b8 = FUN_01343950;
  DAT_0488e2c8 = 0xb8;
  DAT_0488e2c0 = &PTR__hkxVertexAnimation_019d52d0;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

