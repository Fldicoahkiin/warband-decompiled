// _INIT_478  Linux 0xdc3950

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_478(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_78 [104];
  long local_10;
  
  DAT_020adc40 = 1;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  DAT_020adc41 = 1;
  _DAT_048899f0 = 0;
  _DAT_048899f4 = 0x42c80000;
  DAT_020adc42 = 0;
  _DAT_048899f8 = 0;
  _DAT_048899fc = 0x3f800000;
  DAT_020adc60 = 0;
  DAT_020adc61 = 0;
  DAT_020adc62 = 0;
  DAT_04889a00 = 1;
  _DAT_04889a10 = 0;
  _DAT_04889a14 = 0x461c4000;
  _DAT_04889a18 = 0;
  _DAT_04889a1c = 0x42c80000;
  DAT_020adc80 = 1;
  DAT_020adc81 = 1;
  DAT_020adc82 = 0;
  DAT_020adca0 = 0;
  DAT_020adca1 = 0;
  DAT_020adca2 = 0;
  _DAT_04889a20 = 0;
  _DAT_04889a24 = 0x49742400;
  _DAT_04889a28 = 0;
  _DAT_04889a2c = 0x42c80000;
  DAT_020adcc0 = 1;
  DAT_020adcc1 = 1;
  DAT_020adcc2 = 0;
  DAT_020adce0 = 0;
  DAT_020adce1 = 0;
  DAT_020adce2 = 0;
  _DAT_04889a30 = 0;
  _DAT_04889a34 = 0x461c4000;
  _DAT_04889a38 = 0;
  _DAT_04889a3c = 0x41200000;
  DAT_020add00 = 1;
  DAT_020add01 = 1;
  DAT_020add02 = 0;
  DAT_020add20 = 1;
  DAT_020add21 = 0;
  DAT_020add22 = 0;
  DAT_020add40 = 1;
  DAT_020add41 = 1;
  DAT_020add42 = 0;
  DAT_020add60 = 0;
  DAT_020add61 = 0;
  DAT_020add62 = 0;
  _DAT_04889a40 = 0;
  _DAT_04889a44 = 100;
  _DAT_04889a48 = 0;
  _DAT_04889a4c = 100;
  _DAT_04889a50 = 0xc61c4000;
  _DAT_04889a54 = 0x47c35000;
  _DAT_04889a58 = 0xc61c4000;
  _DAT_04889a5c = 0x47c35000;
  DAT_020add80 = 1;
  DAT_020add81 = 1;
  DAT_020add82 = 0;
  DAT_020adda0 = 0;
  DAT_020adda1 = 0;
  DAT_020adda2 = 0;
  DAT_04889a60 = 4;
  hkClass::hkClass((hkClass *)hkpBallGunClass,"hkpBallGun",(hkClass *)hkpFirstPersonGunClass,0x70,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_bulletRadius_01966f60,7,&DAT_014ef160,
                   (hkCustomAttributes *)0x0,0,0);
  hkStringPtr::hkStringPtr(local_78,0);
  hkpBallGunTypeInfo = "hkpBallGun";
  DAT_04889968 = &DAT_014ef109;
  DAT_04889970 = FUN_013196a0;
  DAT_04889978 = FUN_01319690;
  DAT_04889988 = 0x70;
  DAT_04889980 = &PTR__hkpBallGun_019d0ed0;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

