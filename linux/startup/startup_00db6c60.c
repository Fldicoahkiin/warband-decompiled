// _INIT_299  Linux 0xdb6c60

void _INIT_299(void)

{
  long in_FS_OFFSET;
  undefined8 local_48 [7];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpBoxShapeClass,"hkpBoxShape",(hkClass *)hkpConvexShapeClass,0x30,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,(hkClassMember *)&hkpBoxShape::Members,1,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,0);
  hkpBoxShape::hkpBoxShape((hkpBoxShape *)local_48,0);
  hkpBoxShapeTypeInfo = "hkpBoxShape";
  DAT_04872d08 = "!hkpBoxShape";
  DAT_04872d10 = FUN_011ed0f0;
  DAT_04872d18 = FUN_011ed0e0;
  DAT_04872d28 = 0x30;
  DAT_04872d20 = local_48[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

