// Game::add_party_to_scene(int)  Linux 0xf80970

/* Game::add_party_to_scene(int) */

void __thiscall Game::add_party_to_scene(Game *this,int param_1)

{
  ulong uVar1;
  rglFont *prVar2;
  Party *this_00;
  long *plVar3;
  undefined8 *puVar4;
  rglMesh *this_01;
  undefined8 uVar5;
  long lVar6;
  rglMaterial *prVar7;
  float *pfVar8;
  Party *pPVar9;
  uint uVar10;
  long in_FS_OFFSET;
  uint local_f8;
  uint local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  rglMesh *local_e0;
  float local_d8;
  float local_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  this_00 = (Party *)rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(this + 0x870),param_1);
  plVar3 = (long *)rglScene::add_entity((rglScene *)basic_game._31976_8_,9);
  *(long **)(this_00 + 0x53b8) = plVar3;
  if (((byte)this_00[0x259] & 4) == 0) {
    puVar4 = ::operator_new(0x78);
    *(undefined4 *)(puVar4 + 1) = 0xffffffff;
    puVar4[0xb] = 0;
    puVar4[0xd] = 0;
    puVar4[10] = 0;
    puVar4[0xc] = 0;
    puVar4[6] = 0xbe99999abe99999a;
    *(undefined4 *)((long)puVar4 + 0xc) = 8;
    *(undefined4 *)(puVar4 + 2) = 0xffffffff;
    *(undefined4 *)((long)puVar4 + 0x14) = 100000000;
    *(undefined4 *)(puVar4 + 3) = 100000000;
    *(undefined4 *)((long)puVar4 + 0x1c) = 0xfa0a1f00;
    *(undefined4 *)(puVar4 + 4) = 0xfa0a1f00;
    puVar4[5] = 0;
    *puVar4 = &PTR__rglSphere_01419970;
    *(undefined4 *)(puVar4 + 0xe) = 0x3e99999a;
    puVar4[7] = 0xbe99999a;
    puVar4[8] = 0x3e99999a3e99999a;
    puVar4[9] = 0x3e99999a;
    plVar3[0x15] = (long)puVar4;
  }
  else {
    puVar4 = ::operator_new(0x78);
    *(undefined4 *)(puVar4 + 1) = 0xffffffff;
    puVar4[10] = 0;
    puVar4[0xc] = 0;
    puVar4[0xb] = 0;
    puVar4[0xd] = 0;
    puVar4[6] = 0xbf19999abf19999a;
    *(undefined4 *)((long)puVar4 + 0xc) = 8;
    *(undefined4 *)(puVar4 + 2) = 0xffffffff;
    *(undefined4 *)((long)puVar4 + 0x14) = 100000000;
    *(undefined4 *)(puVar4 + 3) = 100000000;
    *(undefined4 *)((long)puVar4 + 0x1c) = 0xfa0a1f00;
    *(undefined4 *)(puVar4 + 4) = 0xfa0a1f00;
    puVar4[5] = 0;
    *puVar4 = &PTR__rglSphere_01419970;
    *(undefined4 *)(puVar4 + 0xe) = 0x3f19999a;
    puVar4[7] = 0xbf19999a;
    puVar4[8] = 0x3f19999a3f19999a;
    puVar4[9] = 0x3f19999a;
    plVar3[0x15] = (long)puVar4;
  }
  *(undefined4 *)(plVar3 + 0xd) = 0x3f800000;
  *(undefined4 *)((long)plVar3 + 0x6c) = 0;
  *(undefined4 *)(plVar3 + 0xe) = 0;
  *(undefined4 *)(plVar3 + 0xf) = 0;
  *(undefined4 *)((long)plVar3 + 0x7c) = 0x3f800000;
  *(undefined4 *)(plVar3 + 0x10) = 0;
  *(undefined4 *)(plVar3 + 0x11) = 0;
  *(undefined4 *)((long)plVar3 + 0x8c) = 0;
  *(undefined4 *)(plVar3 + 0x12) = 0x3f800000;
  *(undefined4 *)(plVar3 + 0x13) = 0;
  *(undefined4 *)((long)plVar3 + 0x9c) = 0;
  *(undefined4 *)(plVar3 + 0x14) = 0;
  Party::setup_party_icon(this_00);
  this_01 = ::operator_new(0x3d0);
                    /* try { // try from 00f80aee to 00f80af2 has its CatchHandler @ 00f80f70 */
  rglMesh::rglMesh(this_01);
  *(undefined4 *)(this_01 + 0x15c) = 2;
  rglString::rglString((rglString *)&local_d8,"map_legend");
                    /* try { // try from 00f80b16 to 00f80b1a has its CatchHandler @ 00f80f6b */
  uVar5 = rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  *(undefined8 *)(this_01 + 0x150) = uVar5;
  rglString::~rglString((rglString *)&local_d8);
  *(undefined4 *)(this_01 + 0x2b8) = 1;
  if (*(int *)(this_01 + 0x2c4) != 1) {
    *(undefined4 *)(this_01 + 0x2c4) = 1;
    this_01[0x3c9] = (rglMesh)0x0;
  }
  if (*(int *)(this_01 + 0x2e4) != 1) {
    *(undefined4 *)(this_01 + 0x2e4) = 1;
    this_01[0x3c9] = (rglMesh)0x0;
  }
  puVar4 = (undefined8 *)plVar3[0x25];
  local_e0 = this_01;
  if (puVar4 == (undefined8 *)plVar3[0x26]) {
    std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
              ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar3 + 0x24),&local_e0);
  }
  else {
    lVar6 = 0;
    if (puVar4 != (undefined8 *)0x0) {
      *puVar4 = this_01;
      lVar6 = plVar3[0x25];
    }
    plVar3[0x25] = lVar6 + 8;
  }
  (**(code **)(*plVar3 + 0x28))(plVar3);
  uVar1 = *(ulong *)(this_00 + 600);
  *(rglMesh **)(this_00 + 0x53f0) = this_01;
  if ((uVar1 & 0x80000) == 0) {
    uVar10 = 0;
    if ((uVar1 & 0x400) == 0) {
      if ((uVar1 & 0x3000) != 0) {
        uVar10 = (uint)(((uint)uVar1 & 0x3000) != 0x1000);
      }
      pPVar9 = this_00 + 0xb0;
      if (module_ini_options[0x1ec] == '\0') {
        pPVar9 = (Party *)FUN_00ebc300(this_00);
        this_01 = *(rglMesh **)(this_00 + 0x53f0);
      }
      prVar2 = rgl_default_font;
      local_d8 = 0.2;
      local_d4 = 0.2;
      local_f0 = 0.05;
      local_ec = 0.95;
      local_e8 = 0.3;
      local_e4 = 0.1;
      local_f4 = uVar10;
      rglMesh::clear(this_01);
      rglFont::add_text(prVar2,(rglString *)pPVar9,&local_e4,(rglVec2 *)&local_d8,this_01,&local_f4,
                        &local_f0,&local_ec,0,&local_e8);
      goto LAB_00f80cc0;
    }
    if ((uVar1 & 0x3000) != 0) {
      uVar10 = (uint)(((uint)uVar1 & 0x3000) != 0x1000);
    }
    pPVar9 = this_00 + 0xb0;
    if (module_ini_options[0x1ec] == '\0') {
      pPVar9 = (Party *)FUN_00ebc300(this_00);
      this_01 = *(rglMesh **)(this_00 + 0x53f0);
    }
    prVar2 = rgl_default_font;
    local_ec = *(float *)(this + 0x14444);
    local_d8 = local_ec * 0.6;
    local_e8 = 0.3;
    local_e4 = 0.1;
    local_f0 = -local_ec;
    local_f8 = uVar10;
    local_d4 = local_d8;
    rglMesh::clear(this_01);
    rglFont::add_text(prVar2,(rglString *)pPVar9,&local_e4,(rglVec2 *)&local_d8,this_01,&local_f8,
                      &local_f0,&local_ec,0x10,&local_e8);
    rglString::rglString((rglString *)&local_d8,"map_legend_outline");
                    /* try { // try from 00f80ca1 to 00f80ca5 has its CatchHandler @ 00f80f97 */
    prVar7 = (rglMaterial *)
             rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_d8)
    ;
    rglMesh::set_material(*(rglMesh **)(this_00 + 0x53f0),prVar7);
  }
  else {
    local_e4 = 1.0;
    rglString::rglString((rglString *)&local_d8,"");
                    /* try { // try from 00f80ec7 to 00f80ecb has its CatchHandler @ 00f80f99 */
    set_info_mesh(this,*(rglMesh **)(this_00 + 0x53f0),(rglString *)&local_d8,false,1,&local_e4);
  }
  rglString::~rglString((rglString *)&local_d8);
LAB_00f80cc0:
  *(int *)((long)plVar3 + 0x14) = param_1;
  *(undefined4 *)(plVar3 + 0x36) = 1;
  if (*(code **)(*plVar3 + 0x30) == rglEntity::radius) {
    pfVar8 = (float *)((long)plVar3 + 0x104);
  }
  else {
    pfVar8 = (float *)(**(code **)(*plVar3 + 0x30))(plVar3);
  }
  if (*pfVar8 <= 1.9 && *pfVar8 != 1.9) {
    local_e4 = 1.9;
    (**(code **)(*plVar3 + 0x38))(plVar3,&local_e4,1);
  }
  Party::start_up(this_00);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

