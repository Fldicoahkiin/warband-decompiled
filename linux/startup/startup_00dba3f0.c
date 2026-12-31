// _INIT_355  Linux 0xdba3f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_355(void)

{
  long in_FS_OFFSET;
  undefined8 local_78 [13];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpSimpleMeshShapeTriangleClass,"hkpSimpleMeshShapeTriangle",
                   (hkClass *)0x0,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_a_01427487_0x19_01962c60,4,&DAT_014e60a0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpSimpleMeshShapeTriangleTypeInfo = "hkpSimpleMeshShapeTriangle";
  DAT_048756e8 = "!hkpSimpleMeshShape::Triangle";
  DAT_048756f8 = FUN_01216570;
  DAT_048756f0 = 0;
  DAT_04875700 = 0;
  DAT_04875708 = 0x10;
  _DAT_020ac2d0 = hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkpSimpleMeshShapeClass,"hkpSimpleMeshShape",
                   (hkClass *)hkpShapeCollectionClass,0x60,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertices_014f8615_0x11_020ac220,5,&DAT_014e60b0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpSimpleMeshShape::hkpSimpleMeshShape((hkpSimpleMeshShape *)local_78,0);
  hkpSimpleMeshShapeTypeInfo = "hkpSimpleMeshShape";
  DAT_04875648 = "!hkpSimpleMeshShape";
  DAT_04875650 = FUN_01216590;
  DAT_04875658 = FUN_01216580;
  DAT_04875668 = 0x60;
  DAT_04875660 = local_78[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

