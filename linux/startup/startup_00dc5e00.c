// _INIT_502  Linux 0xdc5e00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_502(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_70 [96];
  long local_10;
  
  DAT_020ae6c0 = 1;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  DAT_020ae6c1 = 1;
  _DAT_0488af50 = 0xc47a0000;
  _DAT_0488af54 = 0x447a0000;
  DAT_020ae6c2 = 0;
  _DAT_0488af58 = 0xc1200000;
  _DAT_0488af5c = 0x41200000;
  DAT_020ae6e0 = 0;
  DAT_020ae6e1 = 0;
  DAT_020ae6e2 = 0;
  DAT_0488af60 = 4;
  _DAT_0488af70 = 0xc47a0000;
  _DAT_0488af74 = 0x447a0000;
  _DAT_0488af78 = 0xc1200000;
  _DAT_0488af7c = 0x41200000;
  DAT_020ae700 = 1;
  DAT_020ae701 = 1;
  DAT_020ae702 = 0;
  DAT_020ae720 = 1;
  DAT_020ae721 = 0;
  DAT_020ae722 = 0;
  DAT_0488af80 = 4;
  _DAT_0488af90 = 0;
  _DAT_0488af94 = 0x447a0000;
  _DAT_0488af98 = 0x3dcccccd;
  _DAT_0488af9c = 0x41200000;
  DAT_020ae740 = 1;
  DAT_020ae741 = 1;
  DAT_020ae742 = 0;
  DAT_020ae760 = 0;
  DAT_020ae761 = 0;
  DAT_020ae762 = 0;
  DAT_0488afa0 = 1;
  _DAT_0488afb0 = 0x3dcccccd;
  _DAT_0488afb4 = 0x447a0000;
  _DAT_0488afb8 = 0x3dcccccd;
  _DAT_0488afbc = 0x447a0000;
  DAT_020ae780 = 1;
  DAT_020ae781 = 1;
  DAT_020ae782 = 0;
  DAT_020ae7a0 = 0;
  DAT_020ae7a1 = 0;
  DAT_020ae7a2 = 0;
  _DAT_0488afc0 = 0x3dcccccd;
  _DAT_0488afc4 = 0x447a0000;
  _DAT_0488afc8 = 0x3dcccccd;
  _DAT_0488afcc = 0x447a0000;
  DAT_020ae7c0 = 1;
  DAT_020ae7c1 = 1;
  DAT_020ae7c2 = 0;
  DAT_020ae7e0 = 0;
  DAT_020ae7e1 = 0;
  DAT_020ae7e2 = 0;
  DAT_020ae800 = 1;
  DAT_020ae801 = 1;
  DAT_020ae802 = 0;
  DAT_020ae820 = 0;
  DAT_020ae821 = 0;
  DAT_020ae822 = 0;
  DAT_020ae840 = 1;
  DAT_020ae841 = 1;
  DAT_020ae842 = 0;
  DAT_020ae860 = 1;
  DAT_020ae861 = 0;
  DAT_020ae862 = 0;
  hkClass::hkClass((hkClass *)hkpSpringActionClass,"hkpSpringAction",(hkClass *)hkpBinaryActionClass
                   ,0x80,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_lastForce_01967e20,8,&DAT_014f0fa0,
                   (hkCustomAttributes *)0x0,0,0);
  hkStringPtr::hkStringPtr(local_70,0);
  hkpSpringActionTypeInfo = "hkpSpringAction";
  DAT_0488aec8 = "!hkpSpringAction";
  DAT_0488aed0 = FUN_01323760;
  DAT_0488aed8 = FUN_01323750;
  DAT_0488aee8 = 0x80;
  DAT_0488aee0 = &PTR__hkpSpringAction_019d1b90;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

