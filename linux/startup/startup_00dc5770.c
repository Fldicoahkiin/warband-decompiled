// _INIT_497  Linux 0xdc5770

void _INIT_497(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_60 [80];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpReorientActionClass,"hkpReorientAction",
                   (hkClass *)hkpUnaryActionClass,0x70,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_rotationAxis_01967c00,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkStringPtr::hkStringPtr(local_60,0);
  hkpReorientActionTypeInfo = "hkpReorientAction";
  DAT_0488a9c8 = "!hkpReorientAction";
  DAT_0488a9d0 = FUN_01323390;
  DAT_0488a9d8 = FUN_01323380;
  DAT_0488a9e8 = 0x70;
  DAT_0488a9e0 = &PTR__hkpReorientAction_019d19d0;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

