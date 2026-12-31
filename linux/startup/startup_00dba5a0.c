// _INIT_356  Linux 0xdba5a0

void _INIT_356(void)

{
  long in_FS_OFFSET;
  hkpShape local_38 [40];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpSphereRepShapeClass,"hkpSphereRepShape",(hkClass *)hkpShapeClass,
                   0x18,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)0x0,0,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpShape::hkpShape(local_38,0);
  hkpSphereRepShapeTypeInfo = "hkpSphereRepShape";
  DAT_04875788 = "!hkpSphereRepShape";
  DAT_04875790 = FUN_01218cf0;
  DAT_04875798 = FUN_01218ce0;
  DAT_048757a8 = 0x18;
  DAT_048757a0 = &PTR__hkpSphereRepShape_019bd9d0;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

