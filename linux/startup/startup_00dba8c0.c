// _INIT_360  Linux 0xdba8c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_360(void)

{
  long in_FS_OFFSET;
  undefined8 local_78 [13];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  _DAT_020ac338 = hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkpTriangleShapeClass,"hkpTriangleShape",
                   (hkClass *)hkpConvexShapeClass,0x60,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpTriangleShape::Members,7,&DAT_014e6ac0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpTriangleShape::hkpTriangleShape((hkpTriangleShape *)local_78,0);
  hkpTriangleShapeTypeInfo = "hkpTriangleShape";
  DAT_04875988 = "!hkpTriangleShape";
  DAT_04875990 = FUN_01222ee0;
  DAT_04875998 = FUN_01222ed0;
  DAT_048759a8 = 0x60;
  DAT_048759a0 = local_78[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

