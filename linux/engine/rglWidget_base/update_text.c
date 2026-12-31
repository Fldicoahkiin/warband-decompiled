// rglWidget_base::update_text()  Linux 0xdeaf50

/* rglWidget_base::update_text() */

undefined8 __thiscall rglWidget_base::update_text(rglWidget_base *this)

{
  uint uVar1;
  long lVar2;
  rglFont *prVar3;
  rglFont *this_00;
  int iVar4;
  rglMesh *prVar5;
  long in_FS_OFFSET;
  undefined8 uVar6;
  float fVar7;
  float local_108;
  uint local_e0;
  float local_dc;
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(long *)(this + 0x1f8) == 0) {
    prVar5 = ::operator_new(0x3d0);
                    /* try { // try from 00deb3d7 to 00deb3db has its CatchHandler @ 00deb422 */
    rglMesh::rglMesh(prVar5);
    uVar6 = rglResource_manager::get_ui_font_material((rglResource_manager *)rgl_rm);
    *(undefined8 *)(prVar5 + 0x150) = uVar6;
    (**(code **)(*(long *)this + 0x120))(this,6,prVar5);
  }
  if (this[0x223] != (rglWidget_base)0x0) {
    lVar2 = *(long *)(this + 0x1f8);
    if (*(int *)(lVar2 + 0x2c4) != 1) {
      *(undefined4 *)(lVar2 + 0x2c4) = 1;
      *(undefined1 *)(lVar2 + 0x3c9) = 0;
    }
    if (*(int *)(lVar2 + 0x2e4) != 1) {
      *(undefined4 *)(lVar2 + 0x2e4) = 1;
      *(undefined1 *)(lVar2 + 0x3c9) = 0;
    }
  }
  this_00 = rgl_default_font;
  prVar3 = *(rglFont **)(this + 0x228);
  if (prVar3 == (rglFont *)0x0) {
    if (this[0x2d8] != (rglWidget_base)0x0) {
      iVar4 = 0;
      rglString::rglString(local_d8);
      if (0 < *(int *)(this + 0x244)) {
        do {
                    /* try { // try from 00deb270 to 00deb306 has its CatchHandler @ 00deb406 */
          rglString::append(local_d8,'*');
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(this + 0x244));
      }
      prVar3 = rgl_default_font;
      prVar5 = *(rglMesh **)(this + 0x1f8);
      fVar7 = *(float *)(this + 0x2c8);
      uVar1 = *(uint *)(this + 0x2dc);
      local_dc = 0.3;
      local_e0 = 0xffffffff;
      rglMesh::clear(prVar5);
      uVar6 = rglFont::add_text(prVar3,local_d8,(float *)(this + 0x2cc),(rglVec2 *)(this + 0x2d0),
                                prVar5,&local_e0,(float *)(this + 0x2c8),(float *)(this + 0x1b4),
                                uVar1,&local_dc);
      goto LAB_00deb1f0;
    }
    prVar5 = *(rglMesh **)(this + 0x1f8);
    fVar7 = *(float *)(this + 0x2c8);
    uVar1 = *(uint *)(this + 0x2dc);
    local_dc = 0.3;
    local_e0 = 0xffffffff;
    rglMesh::clear(prVar5);
    uVar6 = rglFont::add_text(this_00,(rglString *)(this + 0x230),(float *)(this + 0x2cc),
                              (rglVec2 *)(this + 0x2d0),prVar5,&local_e0,(float *)(this + 0x2c8),
                              (float *)(this + 0x1b4),uVar1,&local_dc);
  }
  else {
    if (this[0x2d8] != (rglWidget_base)0x0) {
      iVar4 = 0;
      rglString::rglString(local_d8);
      if (0 < *(int *)(this + 0x244)) {
        do {
                    /* try { // try from 00deb140 to 00deb1d6 has its CatchHandler @ 00deb420 */
          rglString::append(local_d8,'*');
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(this + 0x244));
      }
      prVar5 = *(rglMesh **)(this + 0x1f8);
      fVar7 = *(float *)(this + 0x2c8);
      uVar1 = *(uint *)(this + 0x2dc);
      prVar3 = *(rglFont **)(this + 0x228);
      local_dc = 0.3;
      local_e0 = 0xffffffff;
      rglMesh::clear(prVar5);
      uVar6 = rglFont::add_text(prVar3,local_d8,(float *)(this + 0x2cc),(rglVec2 *)(this + 0x2d0),
                                prVar5,&local_e0,(float *)(this + 0x2c8),(float *)(this + 0x1b4),
                                uVar1,&local_dc);
LAB_00deb1f0:
      local_108 = (float)((ulong)uVar6 >> 0x20);
      fVar7 = fVar7 + (float)uVar6;
      rglString::~rglString(local_d8);
      goto LAB_00deb0b0;
    }
    prVar5 = *(rglMesh **)(this + 0x1f8);
    fVar7 = *(float *)(this + 0x2c8);
    uVar1 = *(uint *)(this + 0x2dc);
    local_dc = 0.3;
    local_e0 = 0xffffffff;
    rglMesh::clear(prVar5);
    uVar6 = rglFont::add_text(prVar3,(rglString *)(this + 0x230),(float *)(this + 0x2cc),
                              (rglVec2 *)(this + 0x2d0),prVar5,&local_e0,(float *)(this + 0x2c8),
                              (float *)(this + 0x1b4),uVar1,&local_dc);
  }
  local_108 = (float)((ulong)uVar6 >> 0x20);
  fVar7 = fVar7 + (float)uVar6;
LAB_00deb0b0:
  (**(code **)(*(long *)this + 0x180))(this,this + 0x2e0);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return CONCAT44(local_108 + 0.0,fVar7);
}

