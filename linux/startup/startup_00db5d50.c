// _INIT_289  Linux 0xdb5d50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_289(void)

{
  hkClass::hkClass((hkClass *)hkMeshMaterialClass,"hkMeshMaterial",
                   (hkClass *)hkReferencedObjectClass,0x10,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  _DAT_020aaed0 = hkMeshSectionPrimitiveTypeEnum;
  _DAT_020aaf98 = hkMeshSectionMeshSectionIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkMeshSectionClass,"hkMeshSection",(hkClass *)0x0,0x40,(hkClass **)0x0
                   ,0,(hkClassEnum *)&PTR_s_MeshSectionIndexType_019607a0,2,
                   (hkClassMember *)&PTR_s_primitiveType_020aaec0,0xb,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkMeshSectionTypeInfo = "hkMeshSection";
  DAT_048721c8 = "!hkMeshSection";
  DAT_048721d8 = FUN_011cc480;
  DAT_048721d0 = 0;
  DAT_048721e0 = 0;
  DAT_048721e8 = 0x40;
  _DAT_020ab108 = hkMeshSectionPrimitiveTypeEnum;
  _DAT_020ab158 = hkMeshSectionMeshSectionIndexTypeEnum;
  hkClass::hkClass((hkClass *)hkMeshSectionCinfoClass,"hkMeshSectionCinfo",(hkClass *)0x0,0x40,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertexBuffer_020ab080,9,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkMeshSectionCinfoTypeInfo = "hkMeshSectionCinfo";
  DAT_04872128 = "!hkMeshSectionCinfo";
  DAT_04872130 = FUN_011cc490;
  DAT_04872138 = FUN_011cc4a0;
  DAT_04872140 = 0;
  DAT_04872148 = 0x40;
  hkClass::hkClass((hkClass *)hkMeshShapeClass,"hkMeshShape",(hkClass *)hkReferencedObjectClass,0x10
                   ,(hkClass **)0x0,0,(hkClassEnum *)&PTR_s_AccessFlags_01960800,1,
                   (hkClassMember *)0x0,0,(void *)0x0,(hkCustomAttributes *)0x0,0,0);
  return;
}

