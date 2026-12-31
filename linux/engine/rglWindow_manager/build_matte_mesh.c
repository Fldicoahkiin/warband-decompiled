// rglWindow_manager::build_matte_mesh()  Linux 0xf59390

/* rglWindow_manager::build_matte_mesh() */

void __thiscall rglWindow_manager::build_matte_mesh(rglWindow_manager *this)

{
  rglMesh *prVar1;
  undefined8 uVar2;
  long in_FS_OFFSET;
  uint local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  long local_20;
  
  prVar1 = (rglMesh *)(this + 0x42b0);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  rglMesh::clear(prVar1);
  local_ec = 0xa0ffffff;
  local_c8 = 0x3dcccccd;
  local_c4 = 0x3f800000;
  local_d8 = 0;
  local_d4 = 0;
  local_e8 = 0x3dcccccd;
  local_e4 = 0x3f800000;
  local_b8 = 0;
  local_b4 = 0;
  local_b0 = 0;
  rglMesh::add_rectangle
            (prVar1,(rglVec3 *)&local_b8,(rglVec2 *)&local_e8,(rglVec2 *)&local_d8,
             (rglVec2 *)&local_c8,&local_ec);
  rglMesh::compute_corner_normals(prVar1);
  rglString::rglString((rglString *)&local_b8,"frame_corner_a");
                    /* try { // try from 00f59450 to 00f5945c has its CatchHandler @ 00f5967c */
  prVar1 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_b8);
  uVar2 = rglMesh::create_copy(prVar1);
  *(undefined8 *)(this + 0x4680) = uVar2;
  rglString::~rglString((rglString *)&local_b8);
  local_b8 = 0x3fa66666;
  local_b4 = 0x3fa66666;
  local_b0 = 0x3f800000;
  rglMesh::scale_vertices(*(rglMesh **)(this + 0x4680),(rglVec3 *)&local_b8,false,1.0);
  rglMesh::compute_corner_normals(*(rglMesh **)(this + 0x4680));
  rglMesh::recompute_bounding_box(*(rglMesh **)(this + 0x4680));
  rglString::rglString((rglString *)&local_b8,"frame_corner_b");
                    /* try { // try from 00f594d2 to 00f594de has its CatchHandler @ 00f5967a */
  prVar1 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_b8);
  uVar2 = rglMesh::create_copy(prVar1);
  *(undefined8 *)(this + 0x4688) = uVar2;
  rglString::~rglString((rglString *)&local_b8);
  local_b8 = 0x3fa66666;
  local_b4 = 0x3fa66666;
  local_b0 = 0x3f800000;
  rglMesh::scale_vertices(*(rglMesh **)(this + 0x4688),(rglVec3 *)&local_b8,false,1.0);
  rglMesh::compute_corner_normals(*(rglMesh **)(this + 0x4688));
  rglMesh::recompute_bounding_box(*(rglMesh **)(this + 0x4688));
  rglString::rglString((rglString *)&local_b8,"frame_corner_c");
                    /* try { // try from 00f59554 to 00f59560 has its CatchHandler @ 00f59666 */
  prVar1 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_b8);
  uVar2 = rglMesh::create_copy(prVar1);
  *(undefined8 *)(this + 0x4690) = uVar2;
  rglString::~rglString((rglString *)&local_b8);
  local_b8 = 0x3fa66666;
  local_b4 = 0x3fa66666;
  local_b0 = 0x3f800000;
  rglMesh::scale_vertices(*(rglMesh **)(this + 0x4690),(rglVec3 *)&local_b8,false,1.0);
  rglMesh::compute_corner_normals(*(rglMesh **)(this + 0x4690));
  rglMesh::recompute_bounding_box(*(rglMesh **)(this + 0x4690));
  rglString::rglString((rglString *)&local_b8,"frame_corner_d");
                    /* try { // try from 00f595d6 to 00f595e2 has its CatchHandler @ 00f59661 */
  prVar1 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_b8);
  uVar2 = rglMesh::create_copy(prVar1);
  *(undefined8 *)(this + 0x4698) = uVar2;
  rglString::~rglString((rglString *)&local_b8);
  local_b8 = 0x3fa66666;
  local_b4 = 0x3fa66666;
  local_b0 = 0x3f800000;
  rglMesh::scale_vertices(*(rglMesh **)(this + 0x4698),(rglVec3 *)&local_b8,false,1.0);
  rglMesh::compute_corner_normals(*(rglMesh **)(this + 0x4698));
  rglMesh::recompute_bounding_box(*(rglMesh **)(this + 0x4698));
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

