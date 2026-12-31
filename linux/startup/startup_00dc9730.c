// _INIT_559  Linux 0xdc9730

void _INIT_559(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_28 [24];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkxNodeSelectionSetClass,"hkxNodeSelectionSet",
                   (hkClass *)hkxAttributeHolderClass,0x38,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_selectedNodes_019d4ac0,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkStringPtr::hkStringPtr(local_28,0);
  hkxNodeSelectionSetTypeInfo = "hkxNodeSelectionSet";
  DAT_0488d9e8 = "!hkxNodeSelectionSet";
  DAT_0488d9f0 = FUN_013425b0;
  DAT_0488d9f8 = FUN_013425a0;
  DAT_0488da08 = 0x38;
  DAT_0488da00 = &PTR__hkxNodeSelectionSet_019d4a70;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

