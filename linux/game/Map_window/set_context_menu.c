// Map_window::set_context_menu(int)  Linux 0xf0af90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Map_window::set_context_menu(int) */

void __thiscall Map_window::set_context_menu(Map_window *this,int param_1)

{
  rglHash_vector<Party> *this_00;
  int iVar1;
  rglMesh *prVar2;
  uint uVar3;
  Game *pGVar4;
  long lVar5;
  long lVar6;
  rglString *prVar7;
  int iVar8;
  long in_FS_OFFSET;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_198;
  float local_194;
  float local_188;
  float local_184;
  rglString local_178 [160];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_178);
                    /* try { // try from 00f0afcb to 00f0afcf has its CatchHandler @ 00f0b5d6 */
  rglString::rglString(local_d8);
  pGVar4 = cur_game;
  prVar2 = DAT_020b0e58;
  iVar1 = set_context_menu(int)::old_cm_game_object_id;
  iVar8 = *(int *)(this + 0x484);
  if (iVar8 == 0) {
    if (((set_context_menu(int)::old_cm_game_object_id == param_1) &&
        (*(int *)(cur_game + 0x145c0) == set_context_menu(int)::old_cm_mouseover_index)) &&
       (*(float *)(this + 0x47c) <= 1.0 && *(float *)(this + 0x47c) != 1.0)) goto LAB_00f0b03d;
    set_context_menu(int)::old_cm_mouseover_index = *(int *)(cur_game + 0x145c0);
    set_context_menu(int)::old_cm_game_object_id = param_1;
    *(undefined4 *)(this + 0x47c) = 0;
    if (prVar2 != (rglMesh *)0x0) goto LAB_00f0b014;
  }
  else {
    set_context_menu(int)::old_cm_mouseover_index = *(int *)(cur_game + 0x145c0);
    set_context_menu(int)::old_cm_game_object_id = param_1;
    *(undefined4 *)(this + 0x47c) = 0;
    if (prVar2 != (rglMesh *)0x0) {
LAB_00f0b014:
      (**(code **)(*(long *)prVar2 + 8))();
      iVar8 = *(int *)(this + 0x484);
    }
    DAT_020b0e58 = (rglMesh *)0x0;
    _DAT_020b5074 = 0;
    if (iVar8 < 0) goto LAB_00f0b03d;
    pGVar4 = cur_game;
  }
  _DAT_020b5074 = 0;
  DAT_020b0e58 = (rglMesh *)0x0;
                    /* try { // try from 00f0b0e0 to 00f0b587 has its CatchHandler @ 00f0b5db */
  lVar5 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(pGVar4 + 0x870),param_1);
  pGVar4 = cur_game;
  fVar13 = *(float *)(lVar5 + 0x148);
  fVar12 = *(float *)(lVar5 + 0x14c);
  fVar11 = *(float *)(lVar5 + 0x150);
  if (*(int *)(this + 0x484) == 0) {
    if (module_ini_options._372_4_ == 0) {
      uVar3 = *(uint *)(cur_game + 0x738);
      if (param_1 == uVar3) {
        fVar9 = 1.0;
      }
      else {
        this_00 = (rglHash_vector<Party> *)(cur_game + 0x870);
        lVar5 = rglHash_vector<Party>::operator[](this_00,param_1);
        iVar8 = *(int *)(lVar5 + 0x214);
        lVar5 = rglHash_vector<Party>::operator[](this_00,uVar3);
        fVar9 = *(float *)((long)iVar8 * 0xd48 + *(long *)(pGVar4 + 0x141f8) + 0x140 +
                          (long)*(int *)(lVar5 + 0x214) * 4);
      }
      uVar3 = Game::get_color_from_stance(cur_game,fVar9,1);
    }
    else {
      lVar5 = *(long *)(cur_game + 0x141f8);
      lVar6 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_1)
      ;
      uVar3 = *(uint *)(lVar5 + 0x13c + (long)*(int *)(lVar6 + 0x214) * 0xd48);
    }
    lVar5 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_1);
    prVar7 = (rglString *)(lVar5 + 0xb0);
    if (module_ini_options[0x1ec] == '\0') {
      prVar7 = (rglString *)FUN_00ebc300(lVar5);
    }
    rglWindow_manager::add_context_menu_mesh_line
              ((rglWindow_manager *)&rgl_window_manager,prVar7,0.021,uVar3);
    iVar8 = 0;
    if (0 < *(int *)(cur_game + 0x145bc)) {
      do {
        uVar3 = 0xffff0000;
        if (iVar8 != *(int *)(cur_game + 0x145c0)) {
          uVar3 = 0xffffffff;
        }
        rglWindow_manager::add_context_menu_mesh_line
                  ((rglWindow_manager *)&rgl_window_manager,
                   (rglString *)(cur_game + (long)iVar8 * 0x98 + 0x145c8),0.015,uVar3);
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(cur_game + 0x145bc));
    }
  }
  else if ((*(int *)(this + 0x484) == 1) && (0 < *(int *)(cur_game + 0x145bc))) {
    iVar8 = 0;
    do {
      uVar3 = 0xffff0000;
      if (iVar8 != *(int *)(cur_game + 0x145c0)) {
        uVar3 = 0xffffffff;
      }
      rglWindow_manager::add_context_menu_mesh_line
                ((rglWindow_manager *)&rgl_window_manager,
                 (rglString *)(cur_game + (long)iVar8 * 0x98 + 0x145c8),0.015,uVar3);
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(cur_game + 0x145bc));
  }
  if (param_1 != iVar1) {
    lVar5 = *(long *)(this + 0x158);
    fVar12 = fVar12 - *(float *)(lVar5 + 0x4d4);
    fVar13 = fVar13 - *(float *)(lVar5 + 0x4d0);
    fVar11 = fVar11 - *(float *)(lVar5 + 0x4d8);
    fVar10 = *(float *)(lVar5 + 0x4b0) * fVar13 + *(float *)(lVar5 + 0x4b4) * fVar12 +
             *(float *)(lVar5 + 0x4b8) * fVar11;
    fVar9 = *(float *)(lVar5 + 0x4a4) * fVar12 + *(float *)(lVar5 + 0x4a0) * fVar13 +
            *(float *)(lVar5 + 0x4a8) * fVar11;
    if (*(char *)(lVar5 + 0x3d8) != '\0') {
      fVar13 = fVar11 * *(float *)(lVar5 + 0x4c8) +
               fVar12 * *(float *)(lVar5 + 0x4c4) + fVar13 * *(float *)(lVar5 + 0x4c0);
      if (fVar13 <= 0.0) {
        fVar9 = (fVar9 * -*(float *)(lVar5 + 0x4f0)) / fVar13;
        fVar10 = (-*(float *)(lVar5 + 0x4f0) * fVar10) / fVar13;
      }
      else {
        fVar10 = -1.0;
        fVar9 = -1.0;
      }
    }
    DAT_020b5068 = ((fVar9 - *(float *)(lVar5 + 0x4e0)) * *(float *)(lVar5 + 0x1b4)) /
                   (*(float *)(lVar5 + 0x4e4) - *(float *)(lVar5 + 0x4e0)) +
                   *(float *)(lVar5 + 0x1a4);
    DAT_020b506c = ((fVar10 - *(float *)(lVar5 + 0x4ec)) * *(float *)(lVar5 + 0x1b8)) /
                   (*(float *)(lVar5 + 0x4e8) - *(float *)(lVar5 + 0x4ec)) +
                   *(float *)(lVar5 + 0x1a8);
    if (0.95 < DAT_020b5068) {
      DAT_020b5068 = 0.95;
    }
    else if (DAT_020b5068 < 0.05) {
      DAT_020b5068 = 0.05;
    }
    if (DAT_020b0e58 != (rglMesh *)0x0) {
      rglMesh::compute_bounding_box(DAT_020b0e58,(rglVec3 *)&local_198,(rglVec3 *)&local_188,false);
      if (0.011 <= DAT_020b5068 + local_198) {
        if (0.989 < DAT_020b5068 + local_188) {
          DAT_020b5068 = 0.989 - local_188;
        }
      }
      else {
        DAT_020b5068 = 0.011 - local_198;
      }
      if (DAT_020b506c + local_194 < 0.061) {
        DAT_020b506c = 0.061 - local_194;
      }
      else if (0.739 < DAT_020b506c + local_184) {
        DAT_020b506c = 0.739 - local_184;
      }
    }
  }
LAB_00f0b03d:
  rglString::~rglString(local_d8);
  rglString::~rglString(local_178);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

