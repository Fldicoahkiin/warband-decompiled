// _INIT_354  Linux 0xdba300

void _INIT_354(void)

{
  long in_FS_OFFSET;
  undefined8 local_38 [5];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpShapeClass,"hkpShape",(hkClass *)hkpShapeBaseClass,0x18,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_userData_01962c20,
                   1,(void *)0x0,(hkCustomAttributes *)0x0,0,1);
  hkpShape::hkpShape((hkpShape *)local_38,0);
  hkpShapeTypeInfo = "hkpShape";
  DAT_048755a8 = "!hkpShape";
  DAT_048755b0 = FUN_01215a90;
  DAT_048755b8 = FUN_01215a80;
  DAT_048755c8 = 0x18;
  DAT_048755c0 = local_38[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

