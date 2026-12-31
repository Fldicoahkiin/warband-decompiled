// _INIT_434  Linux 0xdc1aa0

void _INIT_434(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_38 [40];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpPhysicsSystemClass,"hkpPhysicsSystem",
                   (hkClass *)hkReferencedObjectClass,0x68,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_CloneConstraintMode_019660c0,1,
                   (hkClassMember *)&hkpPhysicsSystem::Members,7,&DAT_014e93a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkStringPtr::hkStringPtr(local_38,0);
  hkpPhysicsSystemTypeInfo = "hkpPhysicsSystem";
  DAT_0487c248 = "!hkpPhysicsSystem";
  DAT_0487c250 = FUN_0125cab0;
  DAT_0487c258 = FUN_0125caa0;
  DAT_0487c268 = 0x68;
  DAT_0487c260 = &PTR__hkpPhysicsSystem_019c9d10;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

