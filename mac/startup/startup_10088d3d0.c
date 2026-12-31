// FUN_10088d3d0  macOS 0x10088d3d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_10088d3d0(void)

{
  undefined *puVar1;
  undefined8 local_188 [45];
  long local_20;
  
  puVar1 = PTR____stack_chk_guard_100c10798;
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  FUN_10080e1c0(&DAT_103b8f350,"hkpStorageExtendedMeshShapeMaterial",&DAT_103b8ff80,0x10,0,0,0,0,
                &PTR_s_restitution_100dca5c0,3,0,0,0,1);
  _DAT_103b8f3a0 = "hkpStorageExtendedMeshShapeMaterial";
  _DAT_103b8f3a8 = "!hkpStorageExtendedMeshShape::Material";
  _DAT_103b8f3b0 = 0;
  _DAT_103b8f3b8 = FUN_10088d360;
  _DAT_103b8f3c0 = 0;
  _DAT_103b8f3c8 = 0x10;
  FUN_10080e1c0(&DAT_103b8f3d0,"hkpStorageExtendedMeshShapeMeshSubpartStorage",&DAT_103b89270,0x90,0
                ,0,0,0,&PTR_s_vertices_100dca640,8,0,0,0,3);
  FUN_1008ac970(local_188,0);
  _DAT_103b8f420 = "hkpStorageExtendedMeshShapeMeshSubpartStorage";
  _DAT_103b8f428 = "!hkpStorageExtendedMeshShape::MeshSubpartStorage";
  _DAT_103b8f430 = thunk_FUN_1008ac970;
  _DAT_103b8f438 = FUN_10088d380;
  _DAT_103b8f440 = local_188[0];
  _DAT_103b8f448 = 0x90;
  FUN_10080e1c0(&DAT_103b8f450,"hkpStorageExtendedMeshShapeShapeSubpartStorage",&DAT_103b89270,0x40,
                0,0,0,0,&PTR_s_materialIndices_100dca780,3,0,0,0,2);
  FUN_1008ac980(local_188,0);
  _DAT_103b8f4a0 = "hkpStorageExtendedMeshShapeShapeSubpartStorage";
  _DAT_103b8f4a8 = "!hkpStorageExtendedMeshShape::ShapeSubpartStorage";
  _DAT_103b8f4b0 = thunk_FUN_1008ac980;
  _DAT_103b8f4b8 = FUN_10088d3a0;
  _DAT_103b8f4c0 = local_188[0];
  _DAT_103b8f4c8 = 0x40;
  FUN_10080e1c0(&DAT_103b8f4d0,"hkpStorageExtendedMeshShape",&DAT_103b90858,0x160,0,0,0,0,
                &PTR_s_meshstorage_100dca800,2,0,0,0,0);
  FUN_1008acb00(local_188,0);
  _DAT_103b8f520 = "hkpStorageExtendedMeshShape";
  _DAT_103b8f528 = "!hkpStorageExtendedMeshShape";
  _DAT_103b8f530 = thunk_FUN_1008acb00;
  _DAT_103b8f538 = FUN_10088d3c0;
  _DAT_103b8f540 = local_188[0];
  _DAT_103b8f548 = 0x160;
  if (*(long *)puVar1 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

