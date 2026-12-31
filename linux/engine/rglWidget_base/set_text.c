// rglWidget_base::set_text(rglString const&)  Linux 0xdcd410

/* rglWidget_base::set_text(rglString const&) */

undefined8 __thiscall rglWidget_base::set_text(rglWidget_base *this,rglString *param_1)

{
  float fVar1;
  uint uVar2;
  long in_FS_OFFSET;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_b8;
  float local_b4;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (((byte)this[0x2dc] & 2) != 0) {
    *(float *)(this + 0x2d4) = *(float *)(this + 0x1b8) * 0.95;
    *(float *)(this + 0x2d0) = *(float *)(this + 0x1b8) * 0.95;
  }
  rglString::operator=((rglString *)(this + 0x230),param_1);
  if (DAT_044de0e8 != '\0') {
    Basic_game::subprocess_text_for_ru((rglString *)basic_game);
  }
  if (((byte)this[0x2dc] & 1) != 0) {
    *(undefined4 *)(this + 0x2c8) = 0;
    *(float *)(this + 0x2cc) = *(float *)(this + 0x1b8) * 0.9 - *(float *)(this + 0x2d4) * 0.6;
  }
  if ((*(uint *)(this + 0x2dc) & 0x300) == 0x200) {
    local_b8 = 0x3f800000;
    local_b4 = 0.75;
    (**(code **)(*(long *)this + 0xf0))(this,&local_b8);
  }
  uVar4 = (**(code **)(*(long *)this + 0x178))(this);
  uVar3 = (undefined4)uVar4;
  fVar1 = (float)((ulong)uVar4 >> 0x20);
  uVar2 = *(uint *)(this + 0x2dc);
  if ((uVar2 & 0x200) != 0) {
    if ((uVar2 & 0x100) != 0) {
      uVar3 = *(undefined4 *)(this + 0x1b4);
    }
    local_b8 = uVar3;
    local_b4 = fVar1;
    (**(code **)(*(long *)this + 0xf0))(this,&local_b8);
    *(float *)(this + 0x2cc) = fVar1 - *(float *)(this + 0x2d4) * 0.63;
    (**(code **)(*(long *)this + 0x178))(this);
    uVar2 = *(uint *)(this + 0x2dc);
  }
  this[0x21e] = (rglWidget_base)0x1;
  if ((uVar2 & 0x10000) != 0) {
    if (rgl_rm._1440_8_ == 0) {
      rglString::rglString((rglString *)&local_b8,"ui_font_outline");
                    /* try { // try from 00dcd641 to 00dcd645 has its CatchHandler @ 00dcd668 */
      rgl_rm._1440_8_ =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_b8);
      rglString::~rglString((rglString *)&local_b8);
    }
    rglMesh::set_material(*(rglMesh **)(this + 0x1f8),(rglMaterial *)rgl_rm._1440_8_);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}

