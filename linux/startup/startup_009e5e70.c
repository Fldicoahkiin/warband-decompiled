// _INIT_138  Linux 0x9e5e70

void _INIT_138(void)

{
  long in_FS_OFFSET;
  undefined8 local_38 [5];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkUuidClass,"hkUuid",(hkClass *)0x0,0x10,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&hkUuid::Members,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkUuidTypeInfo = "hkUuid";
  DAT_044eb528 = &DAT_01445dba;
  DAT_044eb530 = FUN_011039f0;
  DAT_044eb538 = FUN_011039c0;
  DAT_044eb540 = 0;
  DAT_044eb548 = 0x10;
  hkClass::hkClass((hkClass *)hkUuidObjectClass,"hkUuidObject",(hkClass *)hkReferencedObjectClass,
                   0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_DAT_0196cb60,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkUuidObject::hkUuidObject((hkUuidObject *)local_38,0);
  hkUuidObjectTypeInfo = "hkUuidObject";
  DAT_044eb488 = "!hkUuidObject";
  DAT_044eb490 = FUN_011039e0;
  DAT_044eb498 = FUN_011039d0;
  DAT_044eb4a8 = 0x20;
  DAT_044eb4a0 = local_38[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

