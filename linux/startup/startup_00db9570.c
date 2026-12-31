// _INIT_337  Linux 0xdb9570

void _INIT_337(void)

{
  long in_FS_OFFSET;
  undefined8 local_a8 [19];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  hkClass::hkClass((hkClass *)hkpStorageMeshShapeSubpartStorageClass,
                   "hkpStorageMeshShapeSubpartStorage",(hkClass *)hkReferencedObjectClass,0x70,
                   (hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&PTR_s_vertices_014f8615_0x11_01962880,6,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpStorageMeshShape::SubpartStorage::SubpartStorage((SubpartStorage *)local_a8,0);
  hkpStorageMeshShapeSubpartStorageTypeInfo = "hkpStorageMeshShapeSubpartStorage";
  DAT_04874ba8 = "!hkpStorageMeshShape::SubpartStorage";
  DAT_04874bb0 = FUN_0120b1f0;
  DAT_04874bb8 = FUN_0120b1d0;
  DAT_04874bc8 = 0x70;
  DAT_04874bc0 = local_a8[0];
  hkClass::hkClass((hkClass *)hkpStorageMeshShapeClass,"hkpStorageMeshShape",
                   (hkClass *)hkpMeshShapeClass,0x90,(hkClass **)0x0,0,(hkClassEnum *)0x0,0,
                   (hkClassMember *)&hkpStorageMeshShape::Members,1,(void *)0x0,
                   (hkCustomAttributes *)0x0,0,0);
  hkpStorageMeshShape::hkpStorageMeshShape((hkpStorageMeshShape *)local_a8,0);
  hkpStorageMeshShapeTypeInfo = "hkpStorageMeshShape";
  DAT_04874b08 = "!hkpStorageMeshShape";
  DAT_04874b10 = FUN_0120b200;
  DAT_04874b18 = FUN_0120b1e0;
  DAT_04874b28 = 0x90;
  DAT_04874b20 = local_a8[0];
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

