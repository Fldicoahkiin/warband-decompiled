// _INIT_560  Linux 0xdc9840

void _INIT_560(void)

{
  long in_FS_OFFSET;
  hkStringPtr local_f8 [8];
  hkStringPtr local_f0 [224];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkxSceneClass,"hkxScene",(hkClass *)hkReferencedObjectClass,0xf0,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_modeller_019d4b20,
                   0xf,&DAT_014f28a0,(hkCustomAttributes *)0x0,0,2);
  hkStringPtr::hkStringPtr(local_f8,0);
  hkStringPtr::hkStringPtr(local_f0,0);
  hkxSceneTypeInfo = "hkxScene";
  DAT_0488da88 = "!hkxScene";
  DAT_0488da90 = FUN_013427f0;
  DAT_0488da98 = FUN_013427e0;
  DAT_0488daa8 = 0xf0;
  DAT_0488daa0 = &PTR__hkxScene_019d5910;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

