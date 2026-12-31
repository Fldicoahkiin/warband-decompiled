// rglWindow_manager::set_tutorial_message_text(rglString const&, int const&, int const&)  Linux 0xdd7780

/* rglWindow_manager::set_tutorial_message_text(rglString const&, int const&, int const&) */

void __thiscall
rglWindow_manager::set_tutorial_message_text
          (rglWindow_manager *this,rglString *param_1,int *param_2,int *param_3)

{
  rglMesh rVar1;
  int iVar2;
  rglMesh *prVar3;
  long lVar4;
  char cVar5;
  undefined8 uVar6;
  long in_FS_OFFSET;
  float local_10c;
  uint local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  float local_f4;
  undefined4 local_e8;
  float local_e4;
  rglString local_d8 [20];
  int local_c4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(local_d8,param_1);
  if (DAT_044de0e8 != '\0') {
                    /* try { // try from 00dd77cd to 00dd7ad6 has its CatchHandler @ 00dd7ae1 */
    Basic_game::subprocess_text_for_ru((rglString *)basic_game);
  }
  cVar5 = rglString::same_as(local_d8,(rglString *)(this + 0x11730));
  if ((((cVar5 == '\0') || (*(int *)(this + 0x117c8) != *param_2)) ||
      (*(float *)(this + 0x4e48) != *(float *)(this + 0x117cc))) ||
     (*(float *)(this + 0x4e4c) != *(float *)(this + 0x117d0))) {
    uVar6 = rglResource_manager::get_ui_font_material((rglResource_manager *)rgl_rm);
    *(undefined8 *)(this + 0x4bc0) = uVar6;
    rglMesh::clear((rglMesh *)(this + 0x4a70));
    if (0 < local_c4) {
      local_108 = *param_2;
      local_e8 = *(undefined4 *)(this + 0x4e48);
      local_e4 = *(float *)(this + 0x4e4c);
      local_fc = 0.3;
      local_100 = 0.35;
      local_104 = -0.35;
      local_10c = 0.0;
      rglFont::add_text(rgl_default_font,local_d8,&local_10c,(rglVec2 *)&local_e8,
                        (rglMesh *)(this + 0x4a70),&local_108,&local_104,&local_100,
                        (-(uint)(this[0x4e50] == (rglWindow_manager)0x0) & 0xfffffff0) + 0x110,
                        &local_fc);
    }
    rglString::operator=((rglString *)(this + 0x11730),local_d8);
    *(int *)(this + 0x117c8) = *param_2;
  }
  *(undefined8 *)(this + 0x117cc) = *(undefined8 *)(this + 0x4e48);
  if (local_c4 < 1) {
    lVar4 = *(long *)(this + 0x47f0);
    *(undefined4 *)(this + 0x4d28) = 0;
    *(undefined4 *)(this + 0x4958) = 0;
  }
  else {
    *(undefined4 *)(this + 0x4d28) = 1;
    *(undefined4 *)(this + 0x4958) = 1;
    rglMesh::recompute_bounding_box((rglMesh *)(this + 0x4a70));
    rVar1 = *(rglMesh *)(this + 0x48d1);
    prVar3 = (rglMesh *)(this + 0x46a0);
    while (rVar1 == (rglMesh)0x0) {
      prVar3 = *(rglMesh **)(prVar3 + 0xb0);
      rVar1 = prVar3[0x231];
    }
    if ((*(long *)(prVar3 + 0x1f0) - *(long *)(prVar3 + 0x1e8) >> 3) * -0x5555555555555555 != 0) {
      local_e4 = *(float *)(this + 0x4e18) + 0.02;
      local_e8 = 0x3ebd70a4;
      local_f8 = 0xbebd70a4;
      local_f4 = *(float *)(this + 0x4e08) - 0.02;
      rglMesh::rescale_mesh_2d((rglMesh *)(this + 0x46a0),(rglVec2 *)&local_f8,(rglVec2 *)&local_e8)
      ;
    }
    lVar4 = *(long *)(this + 0x47f0);
  }
  if (lVar4 == 0) {
    uVar6 = rglResource_manager::get_ui_font_material((rglResource_manager *)rgl_rm);
    *(undefined8 *)(this + 0x47f0) = uVar6;
  }
  iVar2 = *param_3;
  this[0x4e68] = (rglWindow_manager)(0 < iVar2);
  *(long *)(this + 0x4e60) =
       (&rgl_cur_msec)[*(int *)(this + 0x4e58)] - (long)(int)((float)-iVar2 * 100000.0);
  rglString::~rglString(local_d8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

