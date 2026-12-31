// Game::add_map_event_to_scene(int)  Linux 0xe7b030

/* Game::add_map_event_to_scene(int) */

void __thiscall Game::add_map_event_to_scene(Game *this,int param_1)

{
  rglHash_vector<Party> *this_00;
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  rglMesh *prVar8;
  undefined8 uVar9;
  rglString *prVar10;
  Map_event *this_01;
  long in_FS_OFFSET;
  float local_ec;
  rglMesh *local_e8;
  rglMesh *local_e0;
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this_01 = (Map_event *)
            ((ulong)(param_1 & 0xf) * 0x130 +
            *(long *)(*(long *)(this + 0x850) + (ulong)((uint)param_1 >> 4) * 8));
  plVar5 = (long *)rglScene::add_entity((rglScene *)basic_game._31976_8_,9);
  *(long **)(this_01 + 0xe8) = plVar5;
  puVar6 = ::operator_new(0x78);
  puVar6[10] = 0;
  puVar6[0xc] = 0;
  puVar6[6] = 0xbe99999abe99999a;
  *(undefined4 *)(puVar6 + 1) = 0xffffffff;
  *(undefined4 *)((long)puVar6 + 0xc) = 8;
  *(undefined4 *)(puVar6 + 2) = 0xffffffff;
  *(undefined4 *)((long)puVar6 + 0x14) = 100000000;
  *(undefined4 *)(puVar6 + 3) = 100000000;
  *(undefined4 *)((long)puVar6 + 0x1c) = 0xfa0a1f00;
  *(undefined4 *)(puVar6 + 4) = 0xfa0a1f00;
  puVar6[5] = 0;
  *puVar6 = &PTR__rglSphere_01419970;
  puVar6[0xb] = 0;
  puVar6[0xd] = 0;
  *(undefined4 *)(puVar6 + 0xe) = 0x3e99999a;
  puVar6[7] = 0xbe99999a;
  puVar6[8] = 0x3e99999a3e99999a;
  puVar6[9] = 0x3e99999a;
  plVar5[0x15] = (long)puVar6;
  *(undefined4 *)(plVar5 + 0xd) = 0x3f800000;
  *(undefined4 *)((long)plVar5 + 0x6c) = 0;
  *(undefined4 *)(plVar5 + 0xe) = 0;
  *(undefined4 *)(plVar5 + 0xf) = 0;
  *(undefined4 *)((long)plVar5 + 0x7c) = 0x3f800000;
  *(undefined4 *)(plVar5 + 0x10) = 0;
  *(undefined4 *)(plVar5 + 0x11) = 0;
  *(undefined4 *)((long)plVar5 + 0x8c) = 0;
  *(undefined4 *)(plVar5 + 0x12) = 0x3f800000;
  *(undefined4 *)(plVar5 + 0x13) = 0;
  *(undefined4 *)((long)plVar5 + 0x9c) = 0;
  *(undefined4 *)(plVar5 + 0x14) = 0;
  Map_event::start_up(this_01);
  if (*(int *)(this_01 + 0x14) == 1) {
    this_00 = (rglHash_vector<Party> *)(this + 0x870);
    lVar7 = rglHash_vector<Party>::operator[](this_00,*(uint *)(this_01 + 0xf0));
    uVar3 = *(uint *)(this_01 + 0xf4);
    *(undefined4 *)(lVar7 + 0x300) = 7;
    lVar7 = rglHash_vector<Party>::operator[](this_00,uVar3);
    uVar3 = *(uint *)(this_01 + 0xf0);
    *(undefined4 *)(lVar7 + 0x300) = 7;
    lVar7 = rglHash_vector<Party>::operator[](this_00,uVar3);
    uVar3 = *(uint *)(this_01 + 0xf4);
    *(int *)(lVar7 + 0x230) = param_1;
    lVar7 = rglHash_vector<Party>::operator[](this_00,uVar3);
    iVar4 = *(int *)(this_01 + 0x14);
    *(int *)(lVar7 + 0x230) = param_1;
    if (iVar4 == 1) {
      rglString::rglString(local_d8,"battle_icon");
                    /* try { // try from 00e7b264 to 00e7b2b8 has its CatchHandler @ 00e7b4f0 */
      prVar8 = (rglMesh *)rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,local_d8);
      local_e8 = (rglMesh *)rglMesh::create_copy(prVar8);
      puVar6 = (undefined8 *)plVar5[0x25];
      if (puVar6 == (undefined8 *)plVar5[0x26]) {
                    /* try { // try from 00e7b4bc to 00e7b4c0 has its CatchHandler @ 00e7b4f0 */
        std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                  ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar5 + 0x24),&local_e8);
      }
      else {
        lVar7 = 0;
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = local_e8;
          lVar7 = plVar5[0x25];
        }
        plVar5[0x25] = lVar7 + 8;
      }
      (**(code **)(*plVar5 + 0x28))(plVar5);
      rglString::~rglString(local_d8);
      local_e0 = (rglMesh *)CONCAT44(local_e0._4_4_,0x3fc90fdb);
      rglMat3::rotate_about_up((rglMat3 *)(*(long *)plVar5[0x24] + 0x278),(float *)&local_e0);
      prVar8 = ::operator_new(0x3d0);
                    /* try { // try from 00e7b2f6 to 00e7b2fa has its CatchHandler @ 00e7b4f4 */
      rglMesh::rglMesh(prVar8);
      *(undefined4 *)(prVar8 + 0x15c) = 2;
      rglString::rglString(local_d8,"map_legend");
                    /* try { // try from 00e7b31f to 00e7b323 has its CatchHandler @ 00e7b4f2 */
      uVar9 = rglResource_manager::get_material((rglResource_manager *)rgl_rm,local_d8);
      *(undefined8 *)(prVar8 + 0x150) = uVar9;
      rglString::~rglString(local_d8);
      *(undefined4 *)(prVar8 + 0x2b8) = 1;
      if (*(int *)(prVar8 + 0x2c4) != 1) {
        *(undefined4 *)(prVar8 + 0x2c4) = 1;
        prVar8[0x3c9] = (rglMesh)0x0;
      }
      if (*(int *)(prVar8 + 0x2e4) != 1) {
        *(undefined4 *)(prVar8 + 0x2e4) = 1;
        prVar8[0x3c9] = (rglMesh)0x0;
      }
      puVar6 = (undefined8 *)plVar5[0x25];
      local_e0 = prVar8;
      if (puVar6 == (undefined8 *)plVar5[0x26]) {
        std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                  ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar5 + 0x24),&local_e0);
      }
      else {
        lVar7 = 0;
        if (puVar6 != (undefined8 *)0x0) {
          *puVar6 = prVar8;
          lVar7 = plVar5[0x25];
        }
        plVar5[0x25] = lVar7 + 8;
      }
      (**(code **)(*plVar5 + 0x28))(plVar5);
      lVar7 = rglHash_vector<Party>::operator[](this_00,*(uint *)(this_01 + 0xf4));
      if ((*(byte *)(lVar7 + 0x259) & 4) == 0) {
        local_ec = 1.0;
        rglString::rglString(local_d8,"ui_battle");
                    /* try { // try from 00e7b481 to 00e7b4a3 has its CatchHandler @ 00e7b4eb */
        prVar10 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_d8);
        set_info_mesh(this,prVar8,prVar10,true,1,&local_ec);
      }
      else {
        local_ec = 1.0;
        rglString::rglString(local_d8,"ui_siege");
                    /* try { // try from 00e7b3f2 to 00e7b414 has its CatchHandler @ 00e7b4f9 */
        prVar10 = (rglString *)
                  Language_Manager::get_text((Language_Manager *)&language_manager,local_d8);
        set_info_mesh(this,prVar8,prVar10,true,1,&local_ec);
      }
      rglString::~rglString(local_d8);
      fVar1 = *(float *)(this_01 + 200);
      uVar2 = *(undefined4 *)(this_01 + 0xb0);
      *(undefined4 *)((long)plVar5 + 0x9c) = *(undefined4 *)(this_01 + 0xb4);
      *(undefined4 *)(plVar5 + 0x13) = uVar2;
      *(float *)(plVar5 + 0x14) = fVar1 + 0.4;
    }
  }
  lVar7 = *(long *)(in_FS_OFFSET + 0x28);
  *(int *)((long)plVar5 + 0x14) = param_1;
  *(undefined4 *)(plVar5 + 0x36) = 3;
  if (local_40 != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

