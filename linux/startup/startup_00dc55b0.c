// _INIT_496  Linux 0xdc55b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_496(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_68 [88];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  DAT_020ae400 = 1;
  DAT_020ae401 = 1;
  DAT_020ae402 = 0;
  DAT_020ae420 = 0;
  DAT_020ae421 = 0;
  DAT_020ae422 = 0;
  _DAT_0488a990 = 0;
  _DAT_0488a994 = 1000;
  _DAT_0488a998 = 0;
  _DAT_0488a99c = 1000;
  _DAT_0488a9a0 = 0;
  _DAT_0488a9a4 = 0x42c80000;
  _DAT_0488a9a8 = 0;
  _DAT_0488a9ac = 0x42c80000;
  DAT_020ae440 = 1;
  DAT_020ae441 = 1;
  DAT_020ae442 = 0;
  DAT_020ae460 = 0;
  DAT_020ae461 = 0;
  DAT_020ae462 = 0;
  hkClass::hkClass((hkClass *)hkpProjectileGunClass,"hkpProjectileGun",
                   (hkClass *)hkpFirstPersonGunClass,0x60,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_maxProjectiles_01967ae0,6,&DAT_014f0de0,
                   (hkCustomAttributes *)0x0,0,0);
  hkStringPtr::hkStringPtr(local_68,0);
  hkpProjectileGunTypeInfo = "hkpProjectileGun";
  DAT_0488a908 = "!hkpProjectileGun";
  DAT_0488a910 = FUN_01323300;
  DAT_0488a918 = FUN_013232f0;
  DAT_0488a928 = 0x60;
  DAT_0488a920 = &PTR__hkpProjectileGun_019d1930;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

