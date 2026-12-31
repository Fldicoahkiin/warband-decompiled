// rglHyperlink_text_widget::update_text()  Linux 0xf8e530

/* rglHyperlink_text_widget::update_text() */

undefined8 __thiscall rglHyperlink_text_widget::update_text(rglHyperlink_text_widget *this)

{
  rglMesh *prVar1;
  long in_FS_OFFSET;
  undefined8 uVar2;
  uint local_c4 [3];
  rglString local_b8 [152];
  long local_20;
  
  prVar1 = *(rglMesh **)(this + 0x1f8);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (prVar1 == (rglMesh *)0x0) {
    prVar1 = ::operator_new(0x3d0);
                    /* try { // try from 00f8e750 to 00f8e754 has its CatchHandler @ 00f8e7c5 */
    rglMesh::rglMesh(prVar1);
    if (rgl_rm._1432_8_ == 0) {
      rglString::rglString(local_b8,"ui_font");
                    /* try { // try from 00f8e7a1 to 00f8e7a5 has its CatchHandler @ 00f8e7ca */
      rgl_rm._1432_8_ = rglResource_manager::get_material((rglResource_manager *)rgl_rm,local_b8);
      rglString::~rglString(local_b8);
    }
    *(undefined8 *)(prVar1 + 0x150) = rgl_rm._1432_8_;
    (**(code **)(*(long *)this + 0x120))(this,6,prVar1);
    prVar1 = *(rglMesh **)(this + 0x1f8);
  }
  if (*(long *)(this + 0x228) == 0) {
    rglMesh::clear(prVar1);
    local_c4[2] = 0xffff0000;
    local_c4[1] = 0xff0000ff;
    local_c4[0] = 0xff000000;
    uVar2 = rglFont::add_hypertext
                      (rgl_default_font,(rglString *)(this + 0x230),(float *)(this + 0x2cc),
                       (rglVec2 *)(this + 0x2d0),*(rglMesh **)(this + 0x1f8),local_c4,local_c4 + 1,
                       local_c4 + 2,(float *)(this + 0x2c8),(float *)(this + 0x1b4),
                       *(uint *)(this + 0x2dc),*(int *)(this + 0x390),(vector *)(this + 0x318),
                       (vector *)(this + 0x330),(vector *)(this + 0x378),(vector *)(this + 0x348),
                       (vector *)(this + 0x360));
  }
  else {
    rglMesh::clear(prVar1);
    local_c4[2] = 0xffff0000;
    local_c4[1] = 0xff0000ff;
    local_c4[0] = 0xff000000;
    uVar2 = rglFont::add_hypertext
                      (*(rglFont **)(this + 0x228),(rglString *)(this + 0x230),
                       (float *)(this + 0x2cc),(rglVec2 *)(this + 0x2d0),*(rglMesh **)(this + 0x1f8)
                       ,local_c4,local_c4 + 1,local_c4 + 2,(float *)(this + 0x2c8),
                       (float *)(this + 0x1b4),*(uint *)(this + 0x2dc),*(int *)(this + 0x390),
                       (vector *)(this + 0x318),(vector *)(this + 0x330),(vector *)(this + 0x378),
                       (vector *)(this + 0x348),(vector *)(this + 0x360));
  }
  local_c4[2] = 0xffffffff;
  if (*(code **)(*(long *)this + 0x180) == rglWidget_base::set_text_color) {
    *(undefined4 *)(this + 0x2e0) = 0xffffffff;
  }
  else {
    (**(code **)(*(long *)this + 0x180))(this,local_c4 + 2);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

