// _INIT_491  Linux 0xdc4f50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_491(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_88 [120];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  _DAT_0488a510 = 0xc61c4000;
  _DAT_0488a514 = 0x47c35000;
  _DAT_0488a518 = 0xc61c4000;
  _DAT_0488a51c = 0x47c35000;
  DAT_020ae3c0 = 1;
  DAT_020ae3c1 = 1;
  DAT_020ae3c2 = 0;
  DAT_020ae3e0 = 0;
  DAT_020ae3e1 = 0;
  DAT_020ae3e2 = 0;
  DAT_0488a520 = 4;
  hkClass::hkClass((hkClass *)hkpMountedBallGunClass,"hkpMountedBallGun",(hkClass *)hkpBallGunClass,
                   0x80,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_position_01425bd9_0x15_01967960,1,&DAT_014f0cf0,
                   (hkCustomAttributes *)0x0,0,0);
  hkStringPtr::hkStringPtr(local_88,0);
  hkpMountedBallGunTypeInfo = "hkpMountedBallGun";
  DAT_0488a488 = "!hkpMountedBallGun";
  DAT_0488a490 = FUN_01322f70;
  DAT_0488a498 = FUN_01322f60;
  DAT_0488a4a8 = 0x80;
  DAT_0488a4a0 = &PTR__hkpMountedBallGun_019d15d0;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

