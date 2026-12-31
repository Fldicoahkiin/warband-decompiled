// _INIT_333  Linux 0xdb9040

void _INIT_333(void)

{
  long in_FS_OFFSET;
  undefined8 local_98 [17];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpListShapeChildInfoClass,"hkpListShapeChildInfo",(hkClass *)0x0,0x20
                   ,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_shape_014edcfb_0x10_019c0820,5,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpListShapeChildInfoTypeInfo = "hkpListShapeChildInfo";
  DAT_048747e8 = "!hkpListShape::ChildInfo";
  DAT_048747f8 = FUN_0120b0e0;
  DAT_048747f0 = 0;
  DAT_04874800 = 0;
  DAT_04874808 = 0x20;
  hkClass::hkClass((hkClass *)hkpListShapeClass,"hkpListShape",(hkClass *)hkpShapeCollectionClass,
                   0x80,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_ListShapeFlags_01962700,1,
                   (hkClassMember *)&PTR_s_childInfo_019c0900,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpListShape::hkpListShape((hkpListShape *)local_98,0);
  hkpListShapeTypeInfo = "hkpListShape";
  DAT_04874748 = "!hkpListShape";
  DAT_04874750 = FUN_0120b100;
  DAT_04874758 = FUN_0120b0f0;
  DAT_04874768 = 0x80;
  DAT_04874760 = local_98[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

