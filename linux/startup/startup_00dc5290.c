// _INIT_494  Linux 0xdc5290

void _INIT_494(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_48 [56];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpPhysicsSystemWithContactsClass,"hkpPhysicsSystemWithContacts",
                   (hkClass *)hkpPhysicsSystemClass,0x78,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpPhysicsSystemWithContacts::Members,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkStringPtr::hkStringPtr(local_48,0);
  hkpPhysicsSystemWithContactsTypeInfo = "hkpPhysicsSystemWithContacts";
  DAT_0488a688 = "!hkpPhysicsSystemWithContacts";
  DAT_0488a690 = FUN_01323240;
  DAT_0488a698 = FUN_01323230;
  DAT_0488a6a8 = 0x78;
  DAT_0488a6a0 = &PTR__hkpPhysicsSystemWithContacts_019d1750;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

