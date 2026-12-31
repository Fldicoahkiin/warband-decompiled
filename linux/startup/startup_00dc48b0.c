// _INIT_487  Linux 0xdc48b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_487(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_38 [40];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  DAT_020ae0e0 = 0;
  DAT_020ae0e1 = 1;
  DAT_020ae0e2 = 0;
  _DAT_020ae1c0 = hkpFirstPersonGunKeyboardKeyEnum;
  DAT_020ae100 = 0;
  DAT_020ae101 = 0;
  DAT_020ae102 = 0;
  DAT_020ae120 = 1;
  DAT_020ae121 = 1;
  DAT_020ae122 = 0;
  DAT_020ae140 = 0;
  DAT_020ae141 = 0;
  DAT_020ae142 = 0;
  hkClass::hkClass((hkClass *)hkpFirstPersonGunClass,"hkpFirstPersonGun",
                   (hkClass *)hkReferencedObjectClass,0x30,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_Type_01440975_0x14_01967480,2,
                   (hkClassMember *)&PTR_s_type_01426c92_7_020ae160,4,&DAT_019674e0,
                   (hkCustomAttributes *)0x0,0,0);
  hkStringPtr::hkStringPtr(local_38,0);
  hkpFirstPersonGunTypeInfo = "hkpFirstPersonGun";
  DAT_0488a168 = "!hkpFirstPersonGun";
  DAT_0488a170 = FUN_01320bf0;
  DAT_0488a178 = FUN_01320be0;
  DAT_0488a188 = 0x30;
  DAT_0488a180 = &PTR__hkpFirstPersonGun_019d0390;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

