// _INIT_118  Linux 0x9e4630

void _INIT_118(void)

{
  long in_FS_OFFSET;
  undefined8 local_48 [7];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkGeometryTriangleClass,"hkGeometryTriangle",(hkClass *)0x0,0x10,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_017c55e0,4,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkGeometryTriangleTypeInfo = "hkGeometryTriangle";
  DAT_044e0ee8 = "!hkGeometry::Triangle";
  DAT_044e0ef8 = FUN_010f77b0;
  DAT_044e0ef0 = 0;
  DAT_044e0f00 = 0;
  DAT_044e0f08 = 0x10;
  hkClass::hkClass((hkClass *)hkGeometryClass,"hkGeometry",(hkClass *)hkReferencedObjectClass,0x30,
                   (hkClass **)0x0,0,(hkClassEnum *)&PTR_s_GeometryType_0145df3f_9_017c55a0,1,
                   (hkClassMember *)&PTR_s_vertices_014f8615_0x11_0196ba40,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkGeometry::hkGeometry((hkGeometry *)local_48,0);
  hkGeometryTypeInfo = "hkGeometry";
  DAT_044e0e48 = "!hkGeometry";
  DAT_044e0e50 = FUN_010f77d0;
  DAT_044e0e58 = FUN_010f77c0;
  DAT_044e0e68 = 0x30;
  DAT_044e0e60 = local_48[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

