// Mission::enter_edit_mode()  Linux 0xff7d70

/* Mission::enter_edit_mode() */

void __thiscall Mission::enter_edit_mode(Mission *this)

{
  rglAI_mesh *this_00;
  uint uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  rglMesh *prVar8;
  long *plVar9;
  long in_FS_OFFSET;
  uint local_110 [2];
  rglMesh *local_108;
  rglMesh *local_100;
  rglMesh *local_f8;
  rglMesh *local_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(long *)(this + 0xdac8) == 0) {
    plVar9 = (long *)rglScene::add_entity(*(rglScene **)this,9);
    lVar2 = *plVar9;
    *(long **)(this + 0xdac8) = plVar9;
    local_f0._0_4_ = 0x47c35000;
    (**(code **)(lVar2 + 0x38))(plVar9,&local_f0,1);
    prVar8 = ::operator_new(0x3d0);
                    /* try { // try from 00ff8192 to 00ff8196 has its CatchHandler @ 00ff8356 */
    rglMesh::rglMesh(prVar8);
    *(rglMesh **)(this + 0xdab8) = prVar8;
    prVar8 = ::operator_new(0x3d0);
                    /* try { // try from 00ff81ae to 00ff81b2 has its CatchHandler @ 00ff8354 */
    rglMesh::rglMesh(prVar8);
    *(rglMesh **)(this + 56000) = prVar8;
    prVar8 = ::operator_new(0x3d0);
                    /* try { // try from 00ff81ca to 00ff81ce has its CatchHandler @ 00ff8341 */
    rglMesh::rglMesh(prVar8);
    *(rglMesh **)(this + 0xdab0) = prVar8;
    lVar2 = *(long *)(this + 0xdab8);
    rglString::rglString((rglString *)&local_d8,"vertex_color_blend_mat");
                    /* try { // try from 00ff81f7 to 00ff81fb has its CatchHandler @ 00ff832e */
    uVar7 = rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
    *(undefined8 *)(lVar2 + 0x150) = uVar7;
    rglString::~rglString((rglString *)&local_d8);
    local_f8 = *(rglMesh **)(this + 0xdab8);
    plVar9 = *(long **)(this + 0xdac8);
    *(undefined8 *)(*(long *)(this + 56000) + 0x150) = *(undefined8 *)(local_f8 + 0x150);
    *(undefined8 *)(*(long *)(this + 0xdab0) + 0x150) = *(undefined8 *)(local_f8 + 0x150);
    std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar9 + 0x24),&local_f8);
    (**(code **)(*plVar9 + 0x28))(plVar9);
    plVar9 = *(long **)(this + 0xdac8);
    local_100 = *(rglMesh **)(this + 56000);
    std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar9 + 0x24),&local_100);
    (**(code **)(*plVar9 + 0x28))(plVar9);
    plVar9 = *(long **)(this + 0xdac8);
    local_108 = *(rglMesh **)(this + 0xdab0);
    std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar9 + 0x24),&local_108);
    this_00 = (rglAI_mesh *)(this + 0xd9d0);
    (**(code **)(*plVar9 + 0x28))(plVar9);
    rglAI_mesh::build_face_mesh(this_00,*(rglMesh **)(this + 0xdab0));
    rglAI_mesh::build_edge_mesh(this_00,*(rglMesh **)(this + 56000));
    rglAI_mesh::build_vertex_mesh(this_00,*(rglMesh **)(this + 0xdab8));
    local_f0 = (rglMesh *)CONCAT44(local_f0._4_4_,0x47c35000);
    (**(code **)(**(long **)(this + 0xdac8) + 0x38))(*(long **)(this + 0xdac8),&local_f0,1);
    *(undefined1 *)(*(long *)(this + 0xdac8) + 0x170) = 0;
  }
  if (*(long *)(this + 0xdad8) == 0) {
    uVar7 = rglScene::add_entity(*(rglScene **)this,9);
    *(undefined8 *)(this + 0xdad8) = uVar7;
    prVar8 = ::operator_new(0x3d0);
                    /* try { // try from 00ff7e3c to 00ff7e40 has its CatchHandler @ 00ff835a */
    rglMesh::rglMesh(prVar8);
    *(rglMesh **)(this + 0xdad0) = prVar8;
    rglString::rglString((rglString *)&local_d8,"vertex_color_blend_mat");
                    /* try { // try from 00ff7e62 to 00ff7e66 has its CatchHandler @ 00ff8358 */
    uVar7 = rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
    *(undefined8 *)(prVar8 + 0x150) = uVar7;
    rglString::~rglString((rglString *)&local_d8);
    plVar9 = *(long **)(this + 0xdad8);
    local_f0 = *(rglMesh **)(this + 0xdad0);
    std::vector<rglMesh*,std::allocator<rglMesh*>>::push_back
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar9 + 0x24),&local_f0);
    (**(code **)(*plVar9 + 0x28))(plVar9);
    local_d0 = *(undefined4 *)(this + 0xd7a0);
    local_d8 = 0xc47a0000;
    local_d4 = 0xc47a0000;
    iVar3 = rglMesh::add_vertex(*(rglMesh **)(this + 0xdad0),(rglTrueVec3 *)&local_d8);
    local_d0 = *(undefined4 *)(this + 0xd7a0);
    local_d8 = 0x447a0000;
    local_d4 = 0xc47a0000;
    iVar4 = rglMesh::add_vertex(*(rglMesh **)(this + 0xdad0),(rglTrueVec3 *)&local_d8);
    local_d0 = *(undefined4 *)(this + 0xd7a0);
    local_d8 = 0x447a0000;
    local_d4 = 0x447a0000;
    iVar5 = rglMesh::add_vertex(*(rglMesh **)(this + 0xdad0),(rglTrueVec3 *)&local_d8);
    local_d0 = *(undefined4 *)(this + 0xd7a0);
    local_d8 = 0xc47a0000;
    local_d4 = 0x447a0000;
    iVar6 = rglMesh::add_vertex(*(rglMesh **)(this + 0xdad0),(rglTrueVec3 *)&local_d8);
    local_110[1] = 0;
    local_d8 = 0;
    local_d4 = 0;
    local_d0 = 0x3f800000;
    local_110[0] = 0x663333ff;
    local_e8 = 0;
    local_e4 = 0;
    iVar3 = rglMesh::add_face_corner
                      (*(rglMesh **)(this + 0xdad0),iVar3,(rglVec2 *)&local_e8,local_110,
                       (rglTrueVec3 *)&local_d8,local_110 + 1);
    local_110[1] = 0;
    local_d8 = 0;
    local_d4 = 0;
    local_d0 = 0x3f800000;
    local_110[0] = 0x663333ff;
    local_e8 = 0;
    local_e4 = 0;
    iVar4 = rglMesh::add_face_corner
                      (*(rglMesh **)(this + 0xdad0),iVar4,(rglVec2 *)&local_e8,local_110,
                       (rglTrueVec3 *)&local_d8,local_110 + 1);
    local_110[1] = 0;
    local_d8 = 0;
    local_d4 = 0;
    local_d0 = 0x3f800000;
    local_110[0] = 0x663333ff;
    local_e8 = 0;
    local_e4 = 0;
    iVar5 = rglMesh::add_face_corner
                      (*(rglMesh **)(this + 0xdad0),iVar5,(rglVec2 *)&local_e8,local_110,
                       (rglTrueVec3 *)&local_d8,local_110 + 1);
    local_110[1] = 0;
    local_d8 = 0;
    local_d4 = 0;
    local_d0 = 0x3f800000;
    local_110[0] = 0x663333ff;
    local_e8 = 0;
    local_e4 = 0;
    iVar6 = rglMesh::add_face_corner
                      (*(rglMesh **)(this + 0xdad0),iVar6,(rglVec2 *)&local_e8,local_110,
                       (rglTrueVec3 *)&local_d8,local_110 + 1);
    rglMesh::add_face(*(rglMesh **)(this + 0xdad0),iVar3,iVar4,iVar5);
    rglMesh::add_face(*(rglMesh **)(this + 0xdad0),iVar3,iVar5,iVar6);
    lVar2 = *(long *)(this + 0xdad0);
    plVar9 = *(long **)(this + 0xdad8);
    *(undefined1 *)(lVar2 + 0x2ec) = 1;
    *(undefined1 *)(lVar2 + 0x2cc) = 1;
    local_110[1] = 0x47c35000;
    (**(code **)(*plVar9 + 0x38))(plVar9,local_110 + 1,1);
    *(undefined1 *)(*(long *)(this + 0xdad8) + 0x170) = 1;
  }
  rglWindow_manager::set_mouse_visible((rglWindow_manager *)&rgl_window_manager,true);
  uVar1 = *(uint *)(cur_mission + 0xd0);
  if (-1 < (int)uVar1) {
    Agent::show_head((Agent *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                              *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8)));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

