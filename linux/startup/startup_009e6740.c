// _INIT_151  Linux 0x9e6740

void _INIT_151(void)

{
  long in_FS_OFFSET;
  undefined8 local_48 [7];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkcdPlanarGeometryClass,"hkcdPlanarGeometry",
                   (hkClass *)hkcdPlanarEntityClass,0x30,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkcdPlanarGeometry::Members,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkcdPlanarGeometry::hkcdPlanarGeometry((hkcdPlanarGeometry *)local_48,0);
  hkcdPlanarGeometryTypeInfo = "hkcdPlanarGeometry";
  DAT_044ebc48 = "!hkcdPlanarGeometry";
  DAT_044ebc50 = FUN_01124ac0;
  DAT_044ebc58 = FUN_01124ab0;
  DAT_044ebc68 = 0x30;
  DAT_044ebc60 = local_48[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

