// _INIT_458  Linux 0xdc2f10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_458(void)

{
  long in_FS_OFFSET;
  undefined8 local_118 [33];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  _DAT_020ada38 = hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkpBvCompressedMeshShapeClass,"hkpBvCompressedMeshShape",
                   (hkClass *)hkpBvTreeShapeClass,0x100,(hkClass **)0x0,1,
                   (hkClassEnum *)&PTR_s_PerPrimitiveDataMode_01966a40,3,
                   (hkClassMember *)&hkpBvCompressedMeshShape::Members,8,&DAT_014eb5e0,
                   (hkCustomAttributes *)0x0,0,2);
  hkpBvCompressedMeshShape::hkpBvCompressedMeshShape((hkpBvCompressedMeshShape *)local_118,0);
  hkpBvCompressedMeshShapeTypeInfo = "hkpBvCompressedMeshShape";
  DAT_0487d1e8 = "!hkpBvCompressedMeshShape";
  DAT_0487d1f0 = FUN_012a3840;
  DAT_0487d1f8 = FUN_012a3830;
  DAT_0487d208 = 0x100;
  DAT_0487d200 = local_118[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

