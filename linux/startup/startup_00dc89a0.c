// _INIT_549  Linux 0xdc89a0

void _INIT_549(void)

{
  long in_FS_OFFSET;
  undefined8 local_38 [5];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkxEnvironmentVariableClass,"hkxEnvironmentVariable",(hkClass *)0x0,
                   0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_name_01440d34_0x17_01969120,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkxEnvironmentVariableTypeInfo = "hkxEnvironmentVariable";
  DAT_0488d128 = "!hkxEnvironment::Variable";
  DAT_0488d130 = FUN_01341570;
  DAT_0488d138 = FUN_01341550;
  DAT_0488d140 = 0;
  DAT_0488d148 = 0x10;
  hkClass::hkClass((hkClass *)hkxEnvironmentClass,"hkxEnvironment",
                   (hkClass *)hkReferencedObjectClass,0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkxEnvironment::Members,1,(void *)0x0,(hkCustomAttributes *)0x0
                   ,0,1);
  hkxEnvironment::hkxEnvironment((hkxEnvironment *)local_38,0);
  hkxEnvironmentTypeInfo = "hkxEnvironment";
  DAT_0488d088 = "!hkxEnvironment";
  DAT_0488d090 = FUN_01341540;
  DAT_0488d098 = FUN_01341530;
  DAT_0488d0a8 = 0x20;
  DAT_0488d0a0 = local_38[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

