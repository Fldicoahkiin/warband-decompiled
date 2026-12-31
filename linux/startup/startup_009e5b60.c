// _INIT_134  Linux 0x9e5b60

void _INIT_134(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_28 [24];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkStringObjectClass,"hkStringObject",
                   (hkClass *)hkReferencedObjectClass,0x18,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_string_01428700_0xd_017c5c80,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkStringPtr::hkStringPtr(local_28,0);
  hkStringObjectTypeInfo = "hkStringObject";
  DAT_044eb208 = "!hkStringObject";
  DAT_044eb210 = FUN_01102820;
  DAT_044eb218 = FUN_01102810;
  DAT_044eb228 = 0x18;
  DAT_044eb220 = &PTR__hkStringObject_0196cb10;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

