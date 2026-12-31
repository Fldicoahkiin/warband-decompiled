// _INIT_322  Linux 0xdb8440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_322(void)

{
  long in_FS_OFFSET;
  undefined8 local_a8 [19];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpStorageExtendedMeshShapeMaterialClass,
                   "hkpStorageExtendedMeshShapeMaterial",(hkClass *)hkpMeshMaterialClass,0x10,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_restitution_014e274f_4_01962340,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,1);
  hkpStorageExtendedMeshShapeMaterialTypeInfo = "hkpStorageExtendedMeshShapeMaterial";
  DAT_04874068 = "!hkpStorageExtendedMeshShape::Material";
  DAT_04874078 = FUN_01204390;
  DAT_04874070 = 0;
  DAT_04874080 = 0;
  DAT_04874088 = 0x10;
  hkClass::hkClass((hkClass *)hkpStorageExtendedMeshShapeMeshSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeMeshSubpartStorage",
                   (hkClass *)hkReferencedObjectClass,0x90,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertices_014f8615_0x11_019bfa60,8,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,3);
  hkpStorageExtendedMeshShape::MeshSubpartStorage::MeshSubpartStorage
            ((MeshSubpartStorage *)local_a8,0);
  hkpStorageExtendedMeshShapeMeshSubpartStorageTypeInfo =
       "hkpStorageExtendedMeshShapeMeshSubpartStorage";
  DAT_04873fd0 = FUN_012043d0;
  DAT_04873fc8 = "!hkpStorageExtendedMeshShape::MeshSubpartStorage";
  DAT_04873fd8 = FUN_012043a0;
  DAT_04873fe8 = 0x90;
  DAT_04873fe0 = local_a8[0];
  hkClass::hkClass((hkClass *)hkpStorageExtendedMeshShapeShapeSubpartStorageClass,
                   "hkpStorageExtendedMeshShapeShapeSubpartStorage",
                   (hkClass *)hkReferencedObjectClass,0x40,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_materialIndices_019bfba0,3,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,2);
  hkpStorageExtendedMeshShape::ShapeSubpartStorage::ShapeSubpartStorage
            ((ShapeSubpartStorage *)local_a8,0);
  hkpStorageExtendedMeshShapeShapeSubpartStorageTypeInfo =
       "hkpStorageExtendedMeshShapeShapeSubpartStorage";
  DAT_04873f30 = FUN_012043e0;
  DAT_04873f28 = "!hkpStorageExtendedMeshShape::ShapeSubpartStorage";
  DAT_04873f38 = FUN_012043b0;
  DAT_04873f48 = 0x40;
  DAT_04873f40 = local_a8[0];
  hkClass::hkClass((hkClass *)hkpStorageExtendedMeshShapeClass,"hkpStorageExtendedMeshShape",
                   (hkClass *)hkpExtendedMeshShapeClass,0x160,(hkClass **)0x0,0,(hkClassEnum *)0x0,0
                   ,(hkClassMember *)&hkpStorageExtendedMeshShape::Members,2,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  _DAT_04873ea0 = FUN_00db83f0();
  hkpStorageExtendedMeshShapeTypeInfo = "hkpStorageExtendedMeshShape";
  DAT_04873e88 = "!hkpStorageExtendedMeshShape";
  DAT_04873e90 = FUN_012043f0;
  DAT_04873e98 = FUN_012043c0;
  DAT_04873ea8 = 0x160;
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

