// rglWindow_manager::update_ping_samples_mesh()  Linux 0xdd1580

/* rglWindow_manager::update_ping_samples_mesh() */

void __thiscall rglWindow_manager::update_ping_samples_mesh(rglWindow_manager *this)

{
  rglMesh *this_00;
  vector<rglMesh_face,std::allocator<rglMesh_face>> *this_01;
  undefined2 *puVar1;
  rglWindow_manager rVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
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
    iVar3 = rglMesh::add_vertex(this_00,(rglTrueVec3 *)&local_d8);
    local_d8 = 0.16499999;
    local_d4 = 0.512;
    local_d0 = 0xbc23d70a;
    iVar4 = rglMesh::add_vertex(this_00,(rglTrueVec3 *)&local_d8);
    local_d8 = 0.16499999;
    local_d4 = 0.607;
    local_d0 = 0xbc23d70a;
    iVar5 = rglMesh::add_vertex(this_00,(rglTrueVec3 *)&local_d8);
    local_d8 = 0.02;
    local_d4 = 0.607;
    local_d0 = 0xbc23d70a;
    iVar6 = rglMesh::add_vertex(this_00,(rglTrueVec3 *)&local_d8);
    local_d0 = 0x3f800000;
    local_e8 = local_f8;
    local_e4 = (float)local_f4;
    local_d8 = 0.0;
    local_d4 = 0.0;
    local_fc = 0.0;
    uVar7 = rglMesh::add_face_corner
                      (this_00,iVar3,(rglVec2 *)&local_e8,&local_100,(rglTrueVec3 *)&local_d8,
                       (uint *)&local_fc);
    local_e8 = local_f8 + 0.0;
    local_fc = 0.0;
    local_e4 = (float)local_f4;
    uVar8 = rglMesh::add_face_corner
                      (this_00,iVar4,(rglVec2 *)&local_e8,&local_100,(rglTrueVec3 *)&local_d8,
                       (uint *)&local_fc);
    local_e8 = local_f8 + 0.0;
    local_fc = 0.0;
    local_e4 = (float)local_f4;
    uVar9 = rglMesh::add_face_corner
                      (this_00,iVar5,(rglVec2 *)&local_e8,&local_100,(rglTrueVec3 *)&local_d8,
                       (uint *)&local_fc);
    local_fc = 0.0;
    uVar10 = rglMesh::add_face_corner
                       (this_00,iVar6,(rglVec2 *)&local_f8,&local_100,(rglTrueVec3 *)&local_d8,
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
    *puVar1 = (short)uVar7;
    puVar1[1] = (short)uVar8;
    puVar1[2] = (short)uVar9;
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
    iVar3 = *(int *)(this + 0x11354);
    *puVar1 = (short)uVar7;
    puVar1[2] = (short)uVar10;
    iVar5 = 0x19;
    puVar1[1] = (short)uVar9;
    this[0x1162c] = (rglWindow_manager)0x1;
    this[0x1164c] = (rglWindow_manager)0x1;
    local_e8 = 0.02;
    iVar4 = iVar3;
    while( true ) {
      local_fc = 0.0016;
      fVar15 = local_e8 + 0.005;
      local_d0 = 0;
      local_e0 = 0;
      iVar3 = iVar3 % 0x19;
      iVar6 = iVar3 + -1;
      if (iVar3 + -1 < 0) {
        iVar6 = 0;
      }
      if (iVar4 + -1 == iVar6) {
        iVar6 = 0;
      }
      local_d4 = (float)*(int *)(this + (long)iVar3 * 4 + 0x112f0) * fVar16 * 0.075 + 0.512;
      local_e4 = (float)*(int *)(this + (long)iVar6 * 4 + 0x112f0) * fVar16 * 0.075 + 0.512;
      local_d8 = fVar15;
      rglMesh::add_line(this_00,(rglVec3 *)&local_e8,(rglVec3 *)&local_d8,(uint *)&DAT_01417030,
                        &local_fc);
      iVar5 = iVar5 + -1;
      iVar3 = iVar3 + 1;
      if (iVar5 == 0) break;
      iVar4 = *(int *)(this + 0x11354);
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

