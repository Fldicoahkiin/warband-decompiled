// _INIT_319  Linux 0xdb7ef0

void _INIT_319(void)

{
  long in_FS_OFFSET;
  undefined8 local_88 [15];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpCylinderShapeClass,"hkpCylinderShape",
                   (hkClass *)hkpConvexShapeClass,0x70,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_VertexIdEncoding_01961fa0,1,
                   (hkClassMember *)&hkpCylinderShape::Members,6,&DAT_014e4c10,
                   (hkCustomAttributes *)0x0,0,0);
  hkpCylinderShape::hkpCylinderShape((hkpCylinderShape *)local_88,0);
  hkpCylinderShapeTypeInfo = "hkpCylinderShape";
  DAT_04873ac8 = "!hkpCylinderShape";
  DAT_04873ad0 = FUN_01204200;
  DAT_04873ad8 = FUN_012041f0;
  DAT_04873ae8 = 0x70;
  DAT_04873ae0 = local_88[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

