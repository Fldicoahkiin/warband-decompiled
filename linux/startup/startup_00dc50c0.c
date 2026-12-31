// _INIT_492  Linux 0xdc50c0

void _INIT_492(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_80 [112];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpMouseSpringActionClass,"hkpMouseSpringAction",
                   (hkClass *)hkpUnaryActionClass,0x90,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_positionInRbLocal_019679a0,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkStringPtr::hkStringPtr(local_80,0);
  hkpMouseSpringActionTypeInfo = "hkpMouseSpringAction";
  DAT_0488a548 = "!hkpMouseSpringAction";
  DAT_0488a550 = FUN_013231a0;
  DAT_0488a558 = FUN_01323190;
  DAT_0488a568 = 0x90;
  DAT_0488a560 = &PTR__hkpMouseSpringAction_019d1670;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

