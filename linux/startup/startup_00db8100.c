// _INIT_321  Linux 0xdb8100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_321(void)

{
  hkClass::hkClass((hkClass *)hkpExtendedMeshShapeSubpartClass,"hkpExtendedMeshShapeSubpart",
                   (hkClass *)0x0,0x20,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpExtendedMeshShape::Subpart::Members,7,&DAT_014e4d00,
                   (hkCustomAttributes *)0x0,0,3);
  hkpExtendedMeshShapeSubpartTypeInfo = "hkpExtendedMeshShapeSubpart";
  DAT_04873de8 = "!hkpExtendedMeshShape::Subpart";
  DAT_04873df0 = FUN_012042d0;
  DAT_04873df8 = FUN_012042e0;
  DAT_04873e00 = 0;
  DAT_04873e08 = 0x20;
  _DAT_020abb48 = hkpExtendedMeshShapeIndexStridingTypeEnum;
  hkClass::hkClass((hkClass *)hkpExtendedMeshShapeTrianglesSubpartClass,
                   "hkpExtendedMeshShapeTrianglesSubpart",
                   (hkClass *)hkpExtendedMeshShapeSubpartClass,0x90,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_numTriangleShapes_020aba20,0xb,
                   &DAT_014e4d20,(hkCustomAttributes *)0x0,0,3);
  hkpExtendedMeshShapeTrianglesSubpartTypeInfo = "hkpExtendedMeshShapeTrianglesSubpart";
  DAT_04873d48 = "!hkpExtendedMeshShape::TrianglesSubpart";
  DAT_04873d50 = FUN_012042f0;
  DAT_04873d58 = FUN_01204300;
  DAT_04873d60 = 0;
  DAT_04873d68 = 0x90;
  hkClass::hkClass((hkClass *)hkpExtendedMeshShapeShapesSubpartClass,
                   "hkpExtendedMeshShapeShapesSubpart",(hkClass *)hkpExtendedMeshShapeSubpartClass,
                   0x50,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpExtendedMeshShape::ShapesSubpart::Members,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  _DAT_04873ca8 = "!hkpExtendedMeshShape::ShapesSubpart";
  _DAT_04873cb8 = hkpExtendedMeshShape::ShapesSubpart::~ShapesSubpart;
  hkpExtendedMeshShapeShapesSubpartTypeInfo = "hkpExtendedMeshShapeShapesSubpart";
  DAT_04873cb0 = FUN_01204340;
  DAT_04873cc0 = 0;
  DAT_04873cc8 = 0x50;
  _DAT_020ab930 = hkpWeldingUtilityWeldingTypeEnum;
  hkClass::hkClass((hkClass *)hkpExtendedMeshShapeClass,"hkpExtendedMeshShape",
                   (hkClass *)hkpShapeCollectionClass,0x140,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_IndexStridingType_0145c291_9_01962160,4,
                   (hkClassMember *)&hkpExtendedMeshShape::Members,0xd,&DAT_014e4d60,
                   (hkCustomAttributes *)0x0,0,4);
  DAT_04873c20 = FUN_00db80b0();
  hkpExtendedMeshShapeTypeInfo = "hkpExtendedMeshShape";
  DAT_04873c08 = "!hkpExtendedMeshShape";
  DAT_04873c10 = FUN_01204320;
  DAT_04873c18 = FUN_01204310;
  DAT_04873c28 = 0x140;
  return;
}

