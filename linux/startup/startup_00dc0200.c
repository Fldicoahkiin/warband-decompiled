// _INIT_414  Linux 0xdc0200

void _INIT_414(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_30 [32];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpConstraintChainInstanceActionClass,
                   "hkpConstraintChainInstanceAction",(hkClass *)hkpActionClass,0x38,(hkClass **)0x0
                   ,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_constraintInstance_019c89e0,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkStringPtr::hkStringPtr(local_30,0);
  hkpConstraintChainInstanceActionTypeInfo = "hkpConstraintChainInstanceAction";
  DAT_0487aee8 = "!hkpConstraintChainInstanceAction";
  DAT_0487aef0 = FUN_0124b170;
  DAT_0487aef8 = FUN_0124b160;
  DAT_0487af08 = 0x38;
  DAT_0487af00 = &PTR__hkpConstraintChainInstanceAction_019cc810;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

