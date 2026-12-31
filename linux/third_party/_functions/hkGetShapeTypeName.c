// hkGetShapeTypeName(hkcdShapeType::ShapeTypeEnum)  Linux 0x1215c30

/* hkGetShapeTypeName(hkcdShapeType::ShapeTypeEnum) */

char * hkGetShapeTypeName(undefined4 param_1)

{
  char *pcVar1;
  
  pcVar1 = (char *)0x0;
  switch(param_1) {
  case 0:
    return "hkcdShapeType::SPHERE";
  case 1:
    return "hkcdShapeType::CYLINDER";
  case 2:
    return "hkcdShapeType::TRIANGLE";
  case 3:
    return "hkcdShapeType::BOX";
  case 4:
    return "hkcdShapeType::CAPSULE";
  case 5:
    return "hkcdShapeType::CONVEX_VERTICES";
  case 6:
    return "hkcdShapeType::TRI_SAMPLED_HEIGHT_FIELD_COLLECTION";
  case 7:
    return "hkcdShapeType::TRI_SAMPLED_HEIGHT_FIELD_BV_TREE";
  case 8:
    return "hkcdShapeType::LIST";
  case 9:
    return "hkcdShapeType::MOPP";
  case 10:
    return "hkcdShapeType::CONVEX_TRANSLATE";
  case 0xb:
    return "hkcdShapeType::CONVEX_TRANSFORM";
  case 0xc:
    return "hkcdShapeType::SAMPLED_HEIGHT_FIELD";
  case 0xd:
    return "hkcdShapeType::EXTENDED_MESH";
  case 0xe:
    return "hkcdShapeType::TRANSFORM";
  case 0xf:
    return "hkcdShapeType::COMPRESSED_MESH";
  case 0x10:
    return "hkcdShapeType::STATIC_COMPOUND";
  case 0x11:
    return "hkcdShapeType::BV_COMPRESSED_MESH";
  case 0x12:
    return "hkcdShapeType::COLLECTION";
  case 0x13:
    return "hkcdShapeType::USER0";
  case 0x14:
    return "hkcdShapeType::USER1";
  case 0x15:
    return "hkcdShapeType::USER2";
  case 0x16:
    return "hkcdShapeType::BV_TREE";
  case 0x17:
    return "hkcdShapeType::CONVEX";
  case 0x18:
    return "hkcdShapeType::CONVEX_PIECE";
  case 0x19:
    return "hkcdShapeType::MULTI_SPHERE";
  case 0x1a:
    return "hkcdShapeType::CONVEX_LIST";
  case 0x1b:
    return "hkcdShapeType::TRIANGLE_COLLECTION";
  case 0x1c:
    return "hkcdShapeType::HEIGHT_FIELD";
  case 0x1d:
    return "hkcdShapeType::SPHERE_REP";
  case 0x1e:
    return "hkcdShapeType::BV";
  case 0x1f:
    return "hkcdShapeType::PLANE";
  case 0x20:
    return "hkcdShapeType::PHANTOM_CALLBACK";
  case 0x21:
    return "hkcdShapeType::MULTI_RAY";
  case 0x22:
    return "hkcdShapeType::INVALID";
  case 0x23:
    return "hkcdShapeType::MAX_PPU_SHAPE_TYPE";
  case 0xffffffff:
    pcVar1 = "hkcdShapeType::ALL_SHAPE_TYPES";
  }
  return pcVar1;
}

