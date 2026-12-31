// _INIT_484  Linux 0xdc44b0

void _INIT_484(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_70 [96];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpDashpotActionClass,"hkpDashpotAction",
                   (hkClass *)hkpBinaryActionClass,0x80,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpDashpotAction::Members,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkStringPtr::hkStringPtr(local_70,0);
  hkpDashpotActionTypeInfo = "hkpDashpotAction";
  DAT_04889e48 = "!hkpDashpotAction";
  DAT_04889e50 = FUN_0131fc70;
  DAT_04889e58 = FUN_0131fc60;
  DAT_04889e68 = 0x80;
  DAT_04889e60 = &PTR__hkpDashpotAction_019d1130;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

