// _INIT_490  Linux 0xdc4e40

void _INIT_490(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_50 [64];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpMotorActionClass,"hkpMotorAction",(hkClass *)hkpUnaryActionClass,
                   0x60,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpMotorAction::Members,4,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,0);
  hkStringPtr::hkStringPtr(local_50,0);
  hkpMotorActionTypeInfo = "hkpMotorAction";
  DAT_0488a3e8 = "!hkpMotorAction";
  DAT_0488a3f0 = FUN_01322f20;
  DAT_0488a3f8 = FUN_01322f10;
  DAT_0488a408 = 0x60;
  DAT_0488a400 = &PTR__hkpMotorAction_019d1550;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

