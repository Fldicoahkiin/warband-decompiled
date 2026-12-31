// _INIT_336  Linux 0xdb9390

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_336(void)

{
  long in_FS_OFFSET;
  undefined8 local_98 [17];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  _DAT_020abff0 = hkpMeshShapeMeshShapeIndexStridingTypeEnum;
  _DAT_020ac018 = hkpMeshShapeMeshShapeMaterialIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkpMeshShapeSubpartClass,"hkpMeshShapeSubpart",(hkClass *)0x0,0x50,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBase_020abf40,0xf,&DAT_014e5300,
                   (hkCustomAttributes *)0x0,0,0);
  hkpMeshShapeSubpartTypeInfo = "hkpMeshShapeSubpart";
  DAT_04874a68 = "!hkpMeshShape::Subpart";
  DAT_04874a78 = FUN_0120b180;
  DAT_04874a70 = 0;
  DAT_04874a80 = 0;
  DAT_04874a88 = 0x50;
  _DAT_020abeb0 = hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkpMeshShapeClass,"hkpMeshShape",(hkClass *)hkpShapeCollectionClass,
                   0x80,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_MeshShapeIndexStridingType_019627a0,
                   2,(hkClassMember *)&hkpMeshShape::Members,7,&DAT_014e5340,
                   (hkCustomAttributes *)0x0,0,0);
  hkpMeshShape::hkpMeshShape((hkpMeshShape *)local_98,0);
  hkpMeshShapeTypeInfo = "hkpMeshShape";
  DAT_048749c8 = "!hkpMeshShape";
  DAT_048749d0 = FUN_0120b1a0;
  DAT_048749d8 = FUN_0120b190;
  DAT_048749e8 = 0x80;
  DAT_048749e0 = local_98[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

