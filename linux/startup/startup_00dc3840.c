// _INIT_477  Linux 0xdc3840

void _INIT_477(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_50 [64];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpAngularDashpotActionClass,"hkpAngularDashpotAction",
                   (hkClass *)hkpBinaryActionClass,0x60,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotation_0142325a_0xd_01966ee0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkStringPtr::hkStringPtr(local_50,0);
  hkpAngularDashpotActionTypeInfo = "hkpAngularDashpotAction";
  DAT_048898c8 = "!hkpAngularDashpotAction";
  DAT_048898d0 = FUN_01319650;
  DAT_048898d8 = FUN_01319640;
  DAT_048898e8 = 0x60;
  DAT_048898e0 = &PTR__hkpAngularDashpotAction_019d0e50;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

