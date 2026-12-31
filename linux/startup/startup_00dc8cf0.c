// _INIT_552  Linux 0xdc8cf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_552(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_38 [40];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  _DAT_020aed78 = hkxMaterialEffectEffectTypeEnum;
  hkClass::hkClass((hkClass *)hkxMaterialEffectClass,"hkxMaterialEffect",
                   (hkClass *)hkReferencedObjectClass,0x30,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_EffectType_019692a0,1,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_020aed40,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkStringPtr::hkStringPtr(local_38,0);
  hkxMaterialEffectTypeInfo = "hkxMaterialEffect";
  DAT_0488d308 = "!hkxMaterialEffect";
  DAT_0488d310 = FUN_013417f0;
  DAT_0488d318 = FUN_013417e0;
  DAT_0488d328 = 0x30;
  DAT_0488d320 = &PTR__hkxMaterialEffect_019d4590;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

