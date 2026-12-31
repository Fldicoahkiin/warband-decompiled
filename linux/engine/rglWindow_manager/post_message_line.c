// rglWindow_manager::post_message_line(rglString const&, int const&, bool const&)  Linux 0xdd5e20

/* rglWindow_manager::post_message_line(rglString const&, int const&, bool const&) */

void __thiscall
rglWindow_manager::post_message_line
          (rglWindow_manager *this,rglString *param_1,int *param_2,bool *param_3)

{
  rglString *this_00;
  rglFont *this_01;
  uint uVar1;
  int iVar2;
  long lVar3;
  rglMaterial *prVar4;
  long in_FS_OFFSET;
  float fVar5;
  float local_2dc;
  float local_2d8;
  uint local_2d4;
  float local_2d0;
  float local_2cc;
  undefined4 local_2c8;
  undefined4 local_2c4;
  rglString local_2b8 [20];
  float local_2a4;
  rglString local_218 [160];
  rglString local_178 [160];
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (basic_game[0x81d0] != '\0') {
    rglString::rglString(local_2b8);
    if ((DAT_044de0e8 == '\0') || (*param_3 != false)) {
                    /* try { // try from 00dd5eb2 to 00dd5eb6 has its CatchHandler @ 00dd63a8 */
      rglString::remove_capped_parts(local_178,param_1);
                    /* try { // try from 00dd5ec1 to 00dd5ec5 has its CatchHandler @ 00dd63ad */
      rglString::operator=(local_2b8,local_178);
      rglString::~rglString(local_178);
    }
    else {
                    /* try { // try from 00dd602d to 00dd6055 has its CatchHandler @ 00dd63a8 */
      rglString::operator=(local_2b8,param_1);
      Basic_game::subprocess_text_for_ru((rglString *)basic_game);
      rglString::remove_capped_parts(local_218,local_2b8);
                    /* try { // try from 00dd6064 to 00dd6068 has its CatchHandler @ 00dd638a */
      rglString::operator=(local_2b8,local_218);
      rglString::~rglString(local_218);
    }
    while (100 < (ulong)((*(long *)(this + 0x112e0) - *(long *)(this + 0x112d8) >> 3) *
                        -0x79435e50d79435e5)) {
                    /* try { // try from 00dd5ee3 to 00dd5f96 has its CatchHandler @ 00dd63a8 */
      std::vector<rglString,std::allocator<rglString>>::_M_erase
                ((vector<rglString,std::allocator<rglString>> *)(this + 0x112d8));
    }
    if (0x50 < (int)local_2a4) {
      uVar1 = 0;
      do {
        local_2d4 = uVar1;
        local_2cc = (float)CONCAT31(local_2cc._1_3_,0x20);
        uVar1 = rglString::search_char(local_2b8,(char *)&local_2cc,local_2d4 + 1);
      } while (uVar1 < 0x50);
      if (0 < (int)local_2d4) {
        local_2cc = 0.0;
        rglString::get_substring(local_178,local_2b8,(int *)&local_2cc,(int *)&local_2d4);
        local_2cc = local_2a4;
        local_2d0 = (float)(local_2d4 + 1);
                    /* try { // try from 00dd5fcd to 00dd5fd1 has its CatchHandler @ 00dd6385 */
        rglString::get_substring
                  ((rglString *)&local_d8,local_2b8,(int *)&local_2d0,(int *)&local_2cc);
        local_2cc = (float)((uint)local_2cc & 0xffffff00);
                    /* try { // try from 00dd5fe5 to 00dd6001 has its CatchHandler @ 00dd635e */
        post_message_line(this,local_178,param_2,(bool *)&local_2cc);
        local_2cc = (float)((uint)local_2cc & 0xffffff00);
        post_message_line(this,(rglString *)&local_d8,param_2,(bool *)&local_2cc);
        rglString::~rglString((rglString *)&local_d8);
        rglString::~rglString(local_178);
        rglString::~rglString(local_2b8);
        goto LAB_00dd5e4c;
      }
    }
    this_01 = rgl_default_font;
    local_2dc = 0.8;
    local_2c8 = 0x3c8b4396;
    local_2c4 = 0x3c8b4396;
    local_2cc = 0.3;
    local_2d0 = 0.02;
    local_2d4 = 0xffffffff;
    local_2d8 = -0.03;
    iVar2 = (*(int *)(this + 0x4eb4) + 0x1f) % 0x20;
    *(int *)(this + 0x4eb4) = iVar2;
                    /* try { // try from 00dd6128 to 00dd631f has its CatchHandler @ 00dd63a8 */
    rglFont::draw_text_with_image
              (this_01,local_2b8,&local_2d8,(rglVec2 *)&local_2c8,
               (rglMeta_mesh *)(this + (long)iVar2 * 0x1a8 + 0x4eb8),&local_2d4,&local_2d0,
               &local_2dc,0,&local_2cc);
    rglMesh::clear((rglMesh *)(this + (long)*(int *)(this + 0x4eb4) * 0x3d0 + 0x83b8));
    local_d8 = 0x3f800000;
    local_d4 = 0;
    local_d0 = 0;
    local_c8 = 0;
    local_c4 = 0x3f800000;
    local_c0 = 0;
    local_b8 = 0;
    local_b4 = 0;
    local_b0 = 0x3f800000;
    local_a8 = 0;
    local_a4 = 0;
    local_a0 = 0;
    rglMesh::add_mesh_aux
              ((rglMesh *)(this + (long)*(int *)(this + 0x4eb4) * 0x3d0 + 0x83b8),
               (rglMesh *)**(undefined8 **)(this + (long)*(int *)(this + 0x4eb4) * 0x1a8 + 0x4f00),
               (rglMatrix_frame *)&local_d8,-1,0xffffffff,false);
    lVar3 = (long)*(int *)(this + 0x4eb4);
    *(int *)(this + lVar3 * 4 + 0xfebc) = *param_2;
    *(undefined4 *)(this + lVar3 * 4 + 0xfdb8) = 0;
    rglMesh::recompute_bounding_box((rglMesh *)**(undefined8 **)(this + lVar3 * 0x1a8 + 0x4f00));
    fVar5 = *(float *)(**(long **)(this + (long)*(int *)(this + 0x4eb4) * 0x1a8 + 0x4f00) + 0x3a8) -
            *(float *)(**(long **)(this + (long)*(int *)(this + 0x4eb4) * 0x1a8 + 0x4f00) + 0x398);
    *(float *)(this + (long)*(int *)(this + 0x4eb4) * 4 + 0xfe38) = fVar5;
    *(float *)(this + 0x4eb0) = fVar5 + *(float *)(this + 0x4eb0);
    prVar4 = (rglMaterial *)rglResource_manager::get_ui_font_material((rglResource_manager *)rgl_rm)
    ;
    rglMesh::set_material
              ((rglMesh *)**(undefined8 **)(this + (long)*(int *)(this + 0x4eb4) * 0x1a8 + 0x4f00),
               prVar4);
    if (rgl_rm._1448_8_ == 0) {
      rglString::rglString((rglString *)&local_d8,"ui_font_background");
                    /* try { // try from 00dd6328 to 00dd632c has its CatchHandler @ 00dd639b */
      rgl_rm._1448_8_ =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
      rglString::~rglString((rglString *)&local_d8);
    }
    rglMesh::set_material
              ((rglMesh *)(this + (long)*(int *)(this + 0x4eb4) * 0x3d0 + 0x83b8),
               (rglMaterial *)rgl_rm._1448_8_);
    this_00 = *(rglString **)(this + 0x112e0);
    if (this_00 == *(rglString **)(this + 0x112e8)) {
                    /* try { // try from 00dd6352 to 00dd6356 has its CatchHandler @ 00dd63a8 */
      std::vector<rglString,std::allocator<rglString>>::_M_emplace_back_aux<rglString_const&>
                ((vector<rglString,std::allocator<rglString>> *)(this + 0x112d8),param_1);
    }
    else {
      lVar3 = 0;
      if (this_00 != (rglString *)0x0) {
        rglString::rglString(this_00,param_1);
        lVar3 = *(long *)(this + 0x112e0);
      }
      *(long *)(this + 0x112e0) = lVar3 + 0x98;
    }
    rglString::~rglString(local_2b8);
  }
LAB_00dd5e4c:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

