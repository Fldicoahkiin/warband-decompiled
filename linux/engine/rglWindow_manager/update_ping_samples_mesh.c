// rglWindow_manager::update_ping_samples_mesh()  Linux 0xdd1580

/* rglWindow_manager::update_ping_samples_mesh() */

void __thiscall rglWindow_manager::update_ping_samples_mesh(rglWindow_manager *this)

{
  rglMesh *this_00;
  vector<rglMesh_face,std::allocator<rglMesh_face>> *this_01;
  undefined2 *puVar1;
  rglWindow_manager rVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long in_FS_OFFSET;
  float fVar15;
  float fVar16;
  uint local_100;
  float local_fc;
  float local_f8;
  undefined4 local_f4;
  float local_e8;
  float local_e4;
  undefined4 local_e0;
  float local_d8;
  float local_d4;
  undefined4 local_d0;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x11358] != (rglWindow_manager)0x0) {
    if (rgl_rm._1432_8_ == 0) {
      rglString::rglString((rglString *)&local_d8,"ui_font");
                    /* try { // try from 00dd1ae4 to 00dd1ae8 has its CatchHandler @ 00dd1b0b */
      rgl_rm._1432_8_ =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
      rglString::~rglString((rglString *)&local_d8);
    }
    this_00 = (rglMesh *)(this + 0x11360);
    rglMesh::set_material(this_00,(rglMaterial *)rgl_rm._1432_8_);
    rglMesh::clear(this_00);
    if (*(int *)(this + 0x11644) != 1) {
      *(undefined4 *)(this + 0x11644) = 1;
      this[0x11729] = (rglWindow_manager)0x0;
    }
    if (*(int *)(this + 0x11624) != 1) {
      *(undefined4 *)(this + 0x11624) = 1;
      this[0x11729] = (rglWindow_manager)0x0;
    }
    local_100 = 0xaa201018;
    local_f8 = 0.78;
    local_f4 = 0x3ee66666;
    local_d8 = 0.02;
    local_d4 = 0.512;
    local_d0 = 0xbc23d70a;
    fVar16 = 1.0 / ((DAT_020c1a44 + 1.0) * 300.0);
    iVar7 = rglMesh::add_vertex(this_00,(rglTrueVec3 *)&local_d8);
    local_d8 = 0.16499999;
    local_d4 = 0.512;
    local_d0 = 0xbc23d70a;
    iVar8 = rglMesh::add_vertex(this_00,(rglTrueVec3 *)&local_d8);
    local_d8 = 0.16499999;
    local_d4 = 0.607;
    local_d0 = 0xbc23d70a;
    iVar9 = rglMesh::add_vertex(this_00,(rglTrueVec3 *)&local_d8);
    local_d8 = 0.02;
    local_d4 = 0.607;
    local_d0 = 0xbc23d70a;
    iVar10 = rglMesh::add_vertex(this_00,(rglTrueVec3 *)&local_d8);
    local_d0 = 0x3f800000;
    local_e8 = local_f8;
    local_e4 = (float)local_f4;
    local_d8 = 0.0;
    local_d4 = 0.0;
    local_fc = 0.0;
    uVar3 = rglMesh::add_face_corner
                      (this_00,iVar7,(rglVec2 *)&local_e8,&local_100,(rglTrueVec3 *)&local_d8,
                       (uint *)&local_fc);
    local_e8 = local_f8 + 0.0;
    local_fc = 0.0;
    local_e4 = (float)local_f4;
    uVar4 = rglMesh::add_face_corner
                      (this_00,iVar8,(rglVec2 *)&local_e8,&local_100,(rglTrueVec3 *)&local_d8,
                       (uint *)&local_fc);
    local_e8 = local_f8 + 0.0;
    local_fc = 0.0;
    local_e4 = (float)local_f4;
    uVar5 = rglMesh::add_face_corner
                      (this_00,iVar9,(rglVec2 *)&local_e8,&local_100,(rglTrueVec3 *)&local_d8,
                       (uint *)&local_fc);
    local_fc = 0.0;
    uVar6 = rglMesh::add_face_corner
                      (this_00,iVar10,(rglVec2 *)&local_f8,&local_100,(rglTrueVec3 *)&local_d8,
                       (uint *)&local_fc);
    this_01 = (vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x11578);
    if (this[0x11590] == (rglWindow_manager)0x0) {
      std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                (this_01,(vector *)(*(long *)(this + 0x11410) + 0x218));
      this[0x11590] = (rglWindow_manager)0x1;
    }
    lVar13 = *(long *)(this + 0x11578);
    lVar11 = *(long *)(this + 0x11580) - lVar13 >> 1;
    uVar12 = lVar11 * -0x5555555555555555;
    uVar14 = (ulong)((int)uVar12 + 1);
    if (uVar12 < uVar14) {
      std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                (this_01,uVar14 + lVar11 * 0x5555555555555555);
      lVar13 = *(long *)(this + 0x11578);
    }
    else if (uVar14 < uVar12) {
      *(ulong *)(this + 0x11580) = lVar13 + uVar14 * 6;
    }
    rVar2 = this[0x11590];
    puVar1 = (undefined2 *)(lVar13 + (long)(int)uVar12 * 6);
    *puVar1 = uVar3;
    puVar1[1] = uVar4;
    puVar1[2] = uVar5;
    if (rVar2 == (rglWindow_manager)0x0) {
      std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                (this_01,(vector *)(*(long *)(this + 0x11410) + 0x218));
      lVar13 = *(long *)(this + 0x11578);
      this[0x11590] = (rglWindow_manager)0x1;
    }
    lVar11 = *(long *)(this + 0x11580) - lVar13 >> 1;
    uVar14 = lVar11 * -0x5555555555555555;
    uVar12 = (ulong)((int)uVar14 + 1);
    if (uVar14 < uVar12) {
      std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                (this_01,uVar12 + lVar11 * 0x5555555555555555);
      lVar13 = *(long *)(this + 0x11578);
    }
    else if (uVar12 < uVar14) {
      *(ulong *)(this + 0x11580) = lVar13 + uVar12 * 6;
    }
    puVar1 = (undefined2 *)(lVar13 + (long)(int)uVar14 * 6);
    iVar7 = *(int *)(this + 0x11354);
    *puVar1 = uVar3;
    puVar1[2] = uVar6;
    iVar9 = 0x19;
    puVar1[1] = uVar5;
    this[0x1162c] = (rglWindow_manager)0x1;
    this[0x1164c] = (rglWindow_manager)0x1;
    local_e8 = 0.02;
    iVar8 = iVar7;
    while( true ) {
      local_fc = 0.0016;
      fVar15 = local_e8 + 0.005;
      local_d0 = 0;
      local_e0 = 0;
      iVar7 = iVar7 % 0x19;
      iVar10 = iVar7 + -1;
      if (iVar10 < 0) {
        iVar10 = 0;
      }
      if (iVar8 + -1 == iVar10) {
        iVar10 = 0;
      }
      local_d4 = (float)*(int *)(this + (long)iVar7 * 4 + 0x112f0) * fVar16 * 0.075 + 0.512;
      local_e4 = (float)*(int *)(this + (long)iVar10 * 4 + 0x112f0) * fVar16 * 0.075 + 0.512;
      local_d8 = fVar15;
      rglMesh::add_line(this_00,(rglVec3 *)&local_e8,(rglVec3 *)&local_d8,(uint *)&DAT_01417030,
                        &local_fc);
      iVar9 = iVar9 + -1;
      iVar7 = iVar7 + 1;
      if (iVar9 == 0) break;
      iVar8 = *(int *)(this + 0x11354);
      local_e8 = fVar15;
    }
    this[0x1162c] = (rglWindow_manager)0x1;
    this[0x1164c] = (rglWindow_manager)0x1;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

