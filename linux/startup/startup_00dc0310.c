// _INIT_415  Linux 0xdc0310

void _INIT_415(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_58 [72];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpConstraintChainInstanceClass,"hkpConstraintChainInstance",
                   (hkClass *)hkpConstraintInstanceClass,0x90,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&PTR_s_chainedEntities_019c8a20,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkStringPtr::hkStringPtr(local_58,0);
  hkpConstraintChainInstanceTypeInfo = "hkpConstraintChainInstance";
  DAT_0487af88 = "!hkpConstraintChainInstance";
  DAT_0487af90 = FUN_0124b260;
  DAT_0487af98 = FUN_0124b250;
  DAT_0487afa8 = 0x90;
  DAT_0487afa0 = &PTR__hkpConstraintChainInstance_019cc790;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

