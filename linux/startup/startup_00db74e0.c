// _INIT_310  Linux 0xdb74e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_310(void)

{
  hkClass::hkClass((hkClass *)hkpCompressedMeshShapeChunkClass,"hkpCompressedMeshShapeChunk",
                   (hkClass *)0x0,0x60,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_offset_0141c5ce_8_01961920,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,4);
  hkpCompressedMeshShapeChunkTypeInfo = "hkpCompressedMeshShapeChunk";
  DAT_04873548 = "!hkpCompressedMeshShape::Chunk";
  DAT_04873550 = FUN_012004c0;
  DAT_04873558 = FUN_01200550;
  DAT_04873560 = 0;
  DAT_04873568 = 0x60;
  hkClass::hkClass((hkClass *)hkpCompressedMeshShapeBigTriangleClass,
                   "hkpCompressedMeshShapeBigTriangle",(hkClass *)0x0,0x10,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_a_01427487_0x19_01961a60,6,
                   &DAT_014e4900,(hkCustomAttributes *)0x0,0,2);
  hkpCompressedMeshShapeBigTriangleTypeInfo = "hkpCompressedMeshShapeBigTriangle";
  DAT_048734a8 = "!hkpCompressedMeshShape::BigTriangle";
  DAT_048734b8 = FUN_012004d0;
  DAT_048734b0 = 0;
  DAT_048734c0 = 0;
  DAT_048734c8 = 0x10;
  hkClass::hkClass((hkClass *)hkpCompressedMeshShapeConvexPieceClass,
                   "hkpCompressedMeshShapeConvexPiece",(hkClass *)0x0,0x30,(hkClass **)0x0,0,
                   (hkClassEnum *)0x0,0,(hkClassMember *)&PTR_s_offset_0141c5ce_8_01961b60,4,
                   (void *)0x0,(hkCustomAttributes *)0x0,0,4);
  hkpCompressedMeshShapeConvexPieceTypeInfo = "hkpCompressedMeshShapeConvexPiece";
  DAT_04873408 = "!hkpCompressedMeshShape::ConvexPiece";
  DAT_04873410 = FUN_012004e0;
  DAT_04873418 = FUN_01200510;
  DAT_04873420 = 0;
  DAT_04873428 = 0x30;
  _DAT_020ab518 = hkpWeldingUtilityWeldingTypeEnum;
  _DAT_020ab540 = hkpCompressedMeshShapeMaterialTypeEnum;
  hkClass::hkClass((hkClass *)hkpCompressedMeshShapeClass,"hkpCompressedMeshShape",
                   (hkClass *)hkpShapeCollectionClass,0x120,(hkClass **)0x0,0,
                   (hkClassEnum *)&PTR_s_MaterialType_019618e0,1,
                   (hkClassMember *)&PTR_s_bitsPerIndex_020ab440,0x16,&DAT_014e4920,
                   (hkCustomAttributes *)0x0,0,0xb);
  DAT_04873380 = FUN_00db7490();
  hkpCompressedMeshShapeTypeInfo = "hkpCompressedMeshShape";
  DAT_04873368 = "!hkpCompressedMeshShape";
  DAT_04873370 = FUN_01200500;
  DAT_04873378 = FUN_012004f0;
  DAT_04873388 = 0x120;
  return;
}

