// rglText_box_simple::set_text_box_width(float const&)  Linux 0xddc6b0

/* rglText_box_simple::set_text_box_width(float const&) */

void __thiscall rglText_box_simple::set_text_box_width(rglText_box_simple *this,float *param_1)

{
  long *plVar1;
  code *pcVar2;
  long lVar3;
  rglMesh *prVar4;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  int local_100;
  float local_fc;
  float local_f8 [4];
  float local_e8;
  float local_e4;
  float local_d8;
  float fStack_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(long **)(this + 0x1d0) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x1d0) + 8))();
    *(undefined8 *)(this + 0x1d0) = 0;
  }
  if (*(long **)(this + 0x1d8) == (long *)0x0) {
    plVar1 = *(long **)(this + 0x1c8);
  }
  else {
    (**(code **)(**(long **)(this + 0x1d8) + 8))();
    plVar1 = *(long **)(this + 0x1c8);
    *(undefined8 *)(this + 0x1d8) = 0;
  }
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
    *(undefined8 *)(this + 0x1c8) = 0;
  }
  if (*(long **)(this + 0x208) != (long *)0x0) {
    (**(code **)(**(long **)(this + 0x208) + 8))();
    *(undefined8 *)(this + 0x208) = 0;
  }
  fVar5 = *(float *)(this + 0x2d0);
  lVar3 = *(long *)this;
  local_d8 = fVar5 * 0.15;
  fVar6 = fVar5 * 1.3;
  fStack_d4 = fVar5 * 0.45;
  if (*(code **)(lVar3 + 0x108) == rglWidget_base::set_text_position) {
    if ((*(uint *)(this + 0x2dc) & 1) != 0) {
      *(uint *)(this + 0x2dc) = *(uint *)(this + 0x2dc) & 0xfffffffe;
    }
    *(ulong *)(this + 0x2c8) = CONCAT44(fStack_d4,local_d8);
  }
  else {
    (**(code **)(lVar3 + 0x108))(this,&local_d8);
    lVar3 = *(long *)this;
    fVar5 = *(float *)(this + 0x2d0);
  }
  local_d8 = *param_1 - fVar5 * 0.3;
  fStack_d4 = fVar6;
  (**(code **)(lVar3 + 0xf0))(this,(rglString *)&local_d8);
  fVar5 = fVar6 * 0.25;
  pcVar2 = *(code **)(*(long *)this + 0x128);
  local_f8[0] = 0.0;
  local_f8[1] = 0.0;
  local_e8 = fVar5;
  local_e4 = fVar6;
  rglString::rglString((rglString *)&local_d8,"text_box_border_l");
                    /* try { // try from 00ddc856 to 00ddc88c has its CatchHandler @ 00ddcc2a */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  prVar4 = (rglMesh *)rglMesh::create_copy(prVar4);
  if (pcVar2 == rglWidget_base::set_mesh) {
    rglMesh::rescale_mesh_2d(prVar4,(rglVec2 *)local_f8,(rglVec2 *)&local_e8);
    if (*(code **)(*(long *)this + 0x130) == rglWidget_base::set_raw_mesh) {
      if (*(long **)(this + 0x1d0) != (long *)0x0) {
        (**(code **)(**(long **)(this + 0x1d0) + 8))();
      }
      *(rglMesh **)(this + 0x1d0) = prVar4;
    }
    else {
                    /* try { // try from 00ddcbeb to 00ddcbec has its CatchHandler @ 00ddcc2a */
      (**(code **)(*(long *)this + 0x130))(this,1,prVar4);
    }
  }
  else {
                    /* try { // try from 00ddcba6 to 00ddcba7 has its CatchHandler @ 00ddcc2a */
    (*pcVar2)(this,1,prVar4,(rglVec2 *)local_f8,(rglVec2 *)&local_e8);
  }
  rglString::~rglString((rglString *)&local_d8);
  local_e8 = *param_1;
  pcVar2 = *(code **)(*(long *)this + 0x128);
  local_f8[0] = local_e8 - fVar5;
  local_f8[1] = 0.0;
  local_e4 = fVar6;
  rglString::rglString((rglString *)&local_d8,"text_box_border_r");
                    /* try { // try from 00ddc912 to 00ddc93e has its CatchHandler @ 00ddcc2f */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  prVar4 = (rglMesh *)rglMesh::create_copy(prVar4);
  if (pcVar2 == rglWidget_base::set_mesh) {
    rglMesh::rescale_mesh_2d(prVar4,(rglVec2 *)local_f8,(rglVec2 *)&local_e8);
    if (*(code **)(*(long *)this + 0x130) == rglWidget_base::set_raw_mesh) {
      if (*(long **)(this + 0x1d8) != (long *)0x0) {
        (**(code **)(**(long **)(this + 0x1d8) + 8))();
      }
      *(rglMesh **)(this + 0x1d8) = prVar4;
    }
    else {
                    /* try { // try from 00ddcc03 to 00ddcc04 has its CatchHandler @ 00ddcc2f */
      (**(code **)(*(long *)this + 0x130))(this,2,prVar4);
    }
  }
  else {
                    /* try { // try from 00ddcb86 to 00ddcb87 has its CatchHandler @ 00ddcc2f */
    (*pcVar2)(this,2,prVar4,(rglVec2 *)local_f8,(rglVec2 *)&local_e8);
  }
  rglString::~rglString((rglString *)&local_d8);
  local_e8 = *param_1 - fVar5;
  pcVar2 = *(code **)(*(long *)this + 0x138);
  local_f8[1] = 0.0;
  local_f8[0] = fVar5;
  local_e4 = fVar6;
  rglString::rglString((rglString *)&local_d8,"text_box_border_m");
                    /* try { // try from 00ddc9c3 to 00ddca07 has its CatchHandler @ 00ddcc41 */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  prVar4 = (rglMesh *)rglMesh::create_copy(prVar4);
  if (pcVar2 == rglWidget_base::set_mesh_repeat_x) {
    local_100 = 0;
    local_fc = 0.0;
    rglMesh::rescale_mesh_2d_repeat_x
              (prVar4,(rglVec2 *)local_f8,(rglVec2 *)&local_e8,&local_fc,&local_100);
    if (*(code **)(*(long *)this + 0x130) == rglWidget_base::set_raw_mesh) {
      if (*(long **)(this + 0x1c8) != (long *)0x0) {
        (**(code **)(**(long **)(this + 0x1c8) + 8))();
      }
      *(rglMesh **)(this + 0x1c8) = prVar4;
    }
    else {
                    /* try { // try from 00ddcbd0 to 00ddcbd1 has its CatchHandler @ 00ddcc41 */
      (**(code **)(*(long *)this + 0x130))(this,0,prVar4);
    }
  }
  else {
                    /* try { // try from 00ddcb5e to 00ddcb60 has its CatchHandler @ 00ddcc41 */
    (*pcVar2)(this,0,prVar4,(rglVec2 *)local_f8,(rglVec2 *)&local_e8);
  }
  rglString::~rglString((rglString *)&local_d8);
  pcVar2 = *(code **)(*(long *)this + 0x128);
  local_f8[0] = 0.0;
  local_f8[1] = 0.0;
  local_e8 = fVar5;
  local_e4 = fVar6;
  rglString::rglString((rglString *)&local_d8,"text_box_cursor");
                    /* try { // try from 00ddca85 to 00ddcaaf has its CatchHandler @ 00ddcc43 */
  prVar4 = (rglMesh *)
           rglResource_manager::get_mesh((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
  prVar4 = (rglMesh *)rglMesh::create_copy(prVar4);
  if (pcVar2 == rglWidget_base::set_mesh) {
    rglMesh::rescale_mesh_2d(prVar4,(rglVec2 *)local_f8,(rglVec2 *)&local_e8);
    if (*(code **)(*(long *)this + 0x130) == rglWidget_base::set_raw_mesh) {
      if (*(long **)(this + 0x208) != (long *)0x0) {
        (**(code **)(**(long **)(this + 0x208) + 8))();
      }
      *(rglMesh **)(this + 0x208) = prVar4;
    }
    else {
                    /* try { // try from 00ddcbbb to 00ddcbbc has its CatchHandler @ 00ddcc43 */
      (**(code **)(*(long *)this + 0x130))(this,8,prVar4);
    }
  }
  else {
                    /* try { // try from 00ddcb41 to 00ddcb43 has its CatchHandler @ 00ddcc43 */
    (*pcVar2)(this,8,prVar4,(rglVec2 *)local_f8,(rglVec2 *)&local_e8);
  }
  rglString::~rglString((rglString *)&local_d8);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

