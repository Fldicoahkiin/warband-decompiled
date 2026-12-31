// _INIT_488  Linux 0xdc4a20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_488(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_88 [120];
  long local_10;
  
  DAT_020ae200 = 1;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  DAT_020ae201 = 1;
  DAT_020ae202 = 0;
  DAT_020ae220 = 0;
  DAT_020ae221 = 0;
  DAT_020ae222 = 0;
  _DAT_0488a290 = 0;
  _DAT_0488a294 = 1000;
  _DAT_0488a298 = 0;
  _DAT_0488a29c = 1000;
  _DAT_0488a2a0 = 0;
  _DAT_0488a2a4 = 0x49742400;
  _DAT_0488a2a8 = 0;
  _DAT_0488a2ac = 0x49742400;
  DAT_020ae240 = 1;
  DAT_020ae241 = 1;
  DAT_020ae242 = 0;
  DAT_020ae260 = 0;
  DAT_020ae261 = 0;
  DAT_020ae262 = 0;
  _DAT_0488a2b0 = 0;
  _DAT_0488a2b4 = 0x461c4000;
  _DAT_0488a2b8 = 0;
  _DAT_0488a2bc = 0x461c4000;
  DAT_020ae280 = 1;
  DAT_020ae281 = 1;
  DAT_020ae282 = 0;
  DAT_020ae2a0 = 0;
  DAT_020ae2a1 = 0;
  DAT_020ae2a2 = 0;
  DAT_0488a2c0 = 1;
  _DAT_0488a2d0 = 0;
  _DAT_0488a2d4 = 0x447a0000;
  _DAT_0488a2d8 = 0;
  _DAT_0488a2dc = 0x447a0000;
  DAT_020ae2c0 = 1;
  DAT_020ae2c1 = 1;
  DAT_020ae2c2 = 0;
  DAT_020ae2e0 = 0;
  DAT_020ae2e1 = 0;
  DAT_020ae2e2 = 0;
  _DAT_0488a2e0 = 0;
  _DAT_0488a2e4 = 0x447a0000;
  _DAT_0488a2e8 = 0;
  _DAT_0488a2ec = 0x42c80000;
  DAT_020ae300 = 1;
  DAT_020ae301 = 1;
  DAT_020ae302 = 0;
  DAT_020ae320 = 0;
  DAT_020ae321 = 0;
  DAT_020ae322 = 0;
  _DAT_0488a2f0 = 0xc61c4000;
  _DAT_0488a2f4 = 0x47c35000;
  _DAT_0488a2f8 = 0xc61c4000;
  _DAT_0488a2fc = 0x47c35000;
  DAT_020ae340 = 1;
  DAT_020ae341 = 1;
  DAT_020ae342 = 0;
  DAT_020ae360 = 0;
  DAT_020ae361 = 0;
  DAT_020ae362 = 1;
  DAT_0488a300 = 4;
  _DAT_0488a310 = 0xc61c4000;
  _DAT_0488a314 = 0x47c35000;
  _DAT_0488a318 = 0xc61c4000;
  _DAT_0488a31c = 0x47c35000;
  DAT_020ae380 = 1;
  DAT_020ae381 = 1;
  DAT_020ae382 = 0;
  DAT_020ae3a0 = 0;
  DAT_020ae3a1 = 0;
  DAT_020ae3a2 = 1;
  DAT_0488a320 = 4;
  hkClass::hkClass((hkClass *)hkpGravityGunClass,"hkpGravityGun",(hkClass *)hkpFirstPersonGunClass,
                   0x80,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_grabbedBodies_019676a0,8,&DAT_014f0ac0,
                   (hkCustomAttributes *)0x0,0,0);
  hkStringPtr::hkStringPtr(local_88,0);
  hkpGravityGunTypeInfo = "hkpGravityGun";
  DAT_0488a208 = "!hkpGravityGun";
  DAT_0488a210 = FUN_01320c70;
  DAT_0488a218 = FUN_01320c60;
  DAT_0488a228 = 0x80;
  DAT_0488a220 = &PTR__hkpGravityGun_019d1370;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

