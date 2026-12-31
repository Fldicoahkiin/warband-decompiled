// rglCombo_button::create_menu_popup()  Linux 0xf8f580

/* rglCombo_button::create_menu_popup() */

rglContainer_widget * __thiscall rglCombo_button::create_menu_popup(rglCombo_button *this)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  long *plVar5;
  code *pcVar6;
  rglMesh *prVar7;
  float fVar8;
  rglContainer_widget *this_00;
  rglWidget_base *this_01;
  long lVar9;
  rglMesh *prVar10;
  float *pfVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  undefined8 *puVar15;
  rglMesh *prVar16;
  ulong uVar17;
  ulong uVar18;
  byte bVar19;
  float *pfVar20;
  long in_FS_OFFSET;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  long local_138;
  rglContainer_widget *local_108;
  rglWidget_base *local_100;
  float local_f8;
  float local_f4;
  float local_e8;
  float fStack_e4;
  float local_d8;
  float fStack_d4;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString((rglString *)&local_d8,"combo_popup");
                    /* try { // try from 00f8f5bb to 00f8f5bf has its CatchHandler @ 00f92980 */
  this_00 = ::operator_new(0x3d0);
                    /* try { // try from 00f8f5cb to 00f8f5cf has its CatchHandler @ 00f929c2 */
  rglContainer_widget::rglContainer_widget(this_00,(rglString *)&local_d8);
  *(undefined ***)this_00 = &PTR__rglPopup_01418348;
  this_00[0x3cc] = (rglContainer_widget)0x1;
  rglString::~rglString((rglString *)&local_d8);
  local_f4 = *(float *)(this + 0x394) * *(float *)(this + 0x1a0);
  fVar8 = *(float *)(this + 0x19c);
  local_f8 = *(float *)(this + 0x390) * fVar8;
  plVar5 = *(long **)(this_00 + 0x2e8);
  fVar24 = *(float *)(this + 0x398);
  fVar22 = *(float *)(this + 0x1a4);
  *(float *)(this_00 + 0x1b0) =
       *(float *)(this + 0x1a8) -
       (float)(ulong)((*(long *)(this + 0x330) - *(long *)(this + 0x328) >> 3) * -0x79435e50d79435e5
                     ) * local_f4;
  *(float *)(this_00 + 0x1ac) = fVar22 + fVar8 * fVar24;
  if (plVar5 == (long *)0x0) {
    *(undefined8 *)(this_00 + 0x1a4) = *(undefined8 *)(this_00 + 0x1ac);
  }
  else {
    (**(code **)(*plVar5 + 0xe0))(plVar5,this_00);
  }
  (**(code **)(*(long *)this_00 + 0xe8))(this_00);
  fStack_d4 = (float)(ulong)((*(long *)(this + 0x330) - *(long *)(this + 0x328) >> 3) *
                            -0x79435e50d79435e5) * local_f4;
  local_d8 = local_f8;
  (**(code **)(*(long *)this_00 + 0xf0))(this_00,&local_d8);
  DAT_020b5078 = 1;
  local_108 = this_00;
  if (DAT_020b01e8 == DAT_020b01f0) {
    std::vector<rglPopup*,std::allocator<rglPopup*>>::_M_emplace_back_aux<rglPopup*const&>
              ((vector<rglPopup*,std::allocator<rglPopup*>> *)&rgl_window_manager,
               (rglPopup **)&local_108);
  }
  else {
    if (DAT_020b01e8 != (undefined8 *)0x0) {
      *DAT_020b01e8 = this_00;
    }
    DAT_020b01e8 = DAT_020b01e8 + 1;
  }
  lVar9 = *(long *)this_00;
  if (*(code **)(lVar9 + 200) == rglWidget_base::set_task_condition) {
    *(undefined4 *)(this_00 + 0xe0) = 0x20000;
  }
  else {
    (**(code **)(lVar9 + 200))(this_00,0x20000);
    lVar9 = *(long *)this_00;
  }
  if (*(code **)(lVar9 + 0xd0) == rglWidget_base::set_task) {
    *(undefined4 *)(this_00 + 0xe4) = 4;
  }
  else {
    (**(code **)(lVar9 + 0xd0))(this_00,4);
  }
  uVar18 = 0;
  local_138 = 0;
  if ((*(long *)(this + 0x330) - *(long *)(this + 0x328) >> 3) * -0x79435e50d79435e5 != 0) {
    do {
      this_01 = ::operator_new(800);
      *(undefined ***)this_01 = &PTR__rglWidget_base_01417f40;
      *(undefined4 *)(this_01 + 8) = 0;
      uVar23 = rgl_cur_msec;
      *(undefined4 *)(this_01 + 0x18) = 0;
      *(undefined4 *)(this_01 + 0x28) = 0;
      *(undefined4 *)(this_01 + 0x38) = 0;
      *(undefined4 *)(this_01 + 0x48) = 0;
      *(undefined4 *)(this_01 + 0x58) = 0;
      *(undefined8 *)(this_01 + 0x10) = uVar23;
      *(undefined8 *)(this_01 + 0x20) = uVar23;
      *(undefined8 *)(this_01 + 0x30) = uVar23;
      *(undefined8 *)(this_01 + 0x40) = uVar23;
      *(undefined8 *)(this_01 + 0x50) = uVar23;
      *(undefined8 *)(this_01 + 0x60) = uVar23;
      *(undefined4 *)(this_01 + 0x68) = 0;
      *(undefined8 *)(this_01 + 0x70) = uVar23;
                    /* try { // try from 00f8f843 to 00f8f847 has its CatchHandler @ 00f929c7 */
      rglString::rglString((rglString *)(this_01 + 0xe8));
      uVar23 = rgl_cur_msec;
      *(undefined4 *)(this_01 + 0x188) = 0;
      *(undefined8 *)(this_01 + 400) = uVar23;
                    /* try { // try from 00f8f867 to 00f8f86b has its CatchHandler @ 00f929e9 */
      rglString::rglString((rglString *)(this_01 + 0x230));
      this_01[0x198] = (rglWidget_base)0x1;
      *(undefined4 *)(this_01 + 0x1a4) = 0;
      *(undefined4 *)(this_01 + 0x1a8) = 0;
      *(undefined4 *)(this_01 + 0x1ac) = 0;
      *(undefined4 *)(this_01 + 0x1b0) = 0;
      *(undefined8 *)(this_01 + 0x2e8) = 0;
      *(undefined4 *)(this_01 + 0x1c4) = 0;
      *(long *)(this_01 + 0x10) = (&rgl_cur_msec)[*(int *)(this_01 + 8)] + -100000;
      lVar9 = 0;
      do {
        *(undefined8 *)(this_01 + lVar9 * 8 + 0x1c8) = 0;
        this_01[lVar9 + 0x218] = (rglWidget_base)0x0;
        lVar9 = lVar9 + 1;
      } while (lVar9 != 10);
      this_01[0x218] = (rglWidget_base)0x1;
      this_01[0x21c] = (rglWidget_base)0x1;
      *(undefined8 *)(this_01 + 0x228) = 0;
      *(undefined4 *)(this_01 + 0x2dc) = 0x11;
      *(undefined4 *)(this_01 + 0x2c8) = 0x3ba3d70a;
      *(undefined4 *)(this_01 + 0x2cc) = 0;
      *(undefined4 *)(this_01 + 0x2d0) = 0x3cc49ba6;
      *(undefined4 *)(this_01 + 0x2d4) = 0x3cc49ba6;
      *(undefined4 *)(this_01 + 0x2e0) = 0xff000000;
      *(undefined4 *)(this_01 + 0x2e4) = 0xff000000;
      this_01[0x2d8] = (rglWidget_base)0x0;
      *(undefined4 *)(this_01 + 0xd8) = 0;
      *(undefined4 *)(this_01 + 0xdc) = 0;
      *(undefined4 *)(this_01 + 0xe0) = 0;
      *(undefined4 *)(this_01 + 0xe4) = 0;
      *(undefined8 *)(this_01 + 0x2f0) = 0;
      *(undefined4 *)(this_01 + 0x2f8) = 0;
      *(undefined4 *)(this_01 + 0x2fc) = 0;
      *(undefined4 *)(this_01 + 0x300) = 1;
      *(undefined4 *)(this_01 + 0x304) = 0;
      *(undefined4 *)(this_01 + 0x308) = 0;
      *(undefined4 *)(this_01 + 0x30c) = 0x3f800000;
      this_01[0x222] = (rglWidget_base)0x0;
      this_01[0x223] = (rglWidget_base)0x0;
      *(undefined4 *)(this_01 + 0x1bc) = 0;
      *(undefined4 *)(this_01 + 0x1c0) = 0;
      *(undefined4 *)(this_01 + 0x1b4) = 0;
      *(undefined4 *)(this_01 + 0x1b8) = 0;
      *(undefined4 *)(this_01 + 0x78) = 0xbf800000;
      *(undefined4 *)(this_01 + 0x7c) = 0xbf800000;
      *(undefined4 *)(this_01 + 0x80) = 0xbf800000;
      *(undefined4 *)(this_01 + 0x84) = 0xbf800000;
      *(undefined4 *)(this_01 + 0x88) = 0xbf800000;
      fStack_d4 = (float)(int)uVar18 * local_f4;
      *(undefined4 *)(this_01 + 0x8c) = 0xbf800000;
      this_01[0xd0] = (rglWidget_base)0x0;
      this_01[0xd1] = (rglWidget_base)0x0;
      this_01[0xd2] = (rglWidget_base)0x0;
      this_01[0xd3] = (rglWidget_base)0x0;
      this_01[0xd4] = (rglWidget_base)0x0;
      this_01[0xd5] = (rglWidget_base)0x0;
      *(undefined4 *)(this_01 + 0x19c) = 0x3f800000;
      *(undefined4 *)(this_01 + 0x1a0) = 0x3f800000;
      *(undefined4 *)(this_01 + 0x180) = 0;
      *(undefined4 *)(this_01 + 0x310) = 0;
      *(undefined4 *)(this_01 + 0x314) = 0;
      *(undefined ***)this_01 = &PTR__rglSimple_button_01417558;
      this_01[0x318] = (rglWidget_base)0x0;
      *(undefined4 *)(this_01 + 0x31c) = 0;
      local_d8 = 0.0;
      rglWidget_base::set_position(this_01,(rglVec2 *)&local_d8);
      (**(code **)(*(long *)this_01 + 0xf0))(this_01,&local_f8);
      lVar9 = *(long *)this_01;
      fStack_e4 = *(float *)(this + 0x3a0) * *(float *)(this + 0x1a0);
      local_e8 = *(float *)(this + 0x39c) * *(float *)(this + 0x19c);
      if (*(code **)(lVar9 + 0x100) == rglWidget_base::set_text_size) {
        if ((*(uint *)(this_01 + 0x2dc) & 2) != 0) {
          *(uint *)(this_01 + 0x2dc) = *(uint *)(this_01 + 0x2dc) & 0xfffffffd;
        }
        *(ulong *)(this_01 + 0x2d0) = CONCAT44(fStack_e4,local_e8);
        if ((*(uint *)(this_01 + 0x2dc) & 0x300) == 0x200) {
          local_d8 = 1.0;
          fStack_d4 = 0.75;
          (**(code **)(lVar9 + 0xf0))(this_01,&local_d8);
          lVar9 = *(long *)this_01;
        }
        if (((byte)this_01[0x2dd] & 2) != 0) {
          uVar23 = (**(code **)(lVar9 + 0x178))(this_01);
          if (((byte)this_01[0x2dd] & 1) == 0) {
            local_d8 = (float)uVar23;
          }
          else {
            local_d8 = *(float *)(this_01 + 0x1b4);
          }
          fVar8 = (float)((ulong)uVar23 >> 0x20);
          fStack_d4 = fVar8;
          (**(code **)(*(long *)this_01 + 0xf0))(this_01,&local_d8);
          *(float *)(this_01 + 0x2cc) = fVar8 - *(float *)(this_01 + 0x2d4) * 0.63;
          (**(code **)(*(long *)this_01 + 0x178))(this_01);
          lVar9 = *(long *)this_01;
        }
      }
      else {
        (**(code **)(lVar9 + 0x100))(this_01,&local_e8);
        lVar9 = *(long *)this_01;
      }
      fStack_d4 = *(float *)(this + 0x3a8) * *(float *)(this + 0x1a0);
      local_d8 = *(float *)(this + 0x3a4) * *(float *)(this + 0x19c);
      if (*(code **)(lVar9 + 0x108) == rglWidget_base::set_text_position) {
        if ((*(uint *)(this_01 + 0x2dc) & 1) != 0) {
          *(uint *)(this_01 + 0x2dc) = *(uint *)(this_01 + 0x2dc) & 0xfffffffe;
        }
        *(ulong *)(this_01 + 0x2c8) = CONCAT44(fStack_d4,local_d8);
      }
      else {
        (**(code **)(lVar9 + 0x108))(this_01,&local_d8);
        lVar9 = *(long *)this_01;
      }
      pcVar6 = *(code **)(lVar9 + 0x130);
      prVar7 = *(rglMesh **)(this + 0x360);
      prVar10 = ::operator_new(0x3d0);
      *(undefined ***)prVar10 = &PTR__rglResource_01417340;
                    /* try { // try from 00f8fc0b to 00f8fc0f has its CatchHandler @ 00f929e4 */
      rglString::rglString((rglString *)(prVar10 + 8));
      *(undefined4 *)(prVar10 + 0xa0) = 0;
      *(undefined4 *)(prVar10 + 0xa4) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0xa8) = 0;
      *(undefined ***)prVar10 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00f8fc3c to 00f8fc40 has its CatchHandler @ 00f92a63 */
      rglString::rglString((rglString *)(prVar10 + 0xb8));
      *(undefined8 *)(prVar10 + 0x1b8) = 0;
      *(undefined8 *)(prVar10 + 0x1c0) = 0;
      *(undefined8 *)(prVar10 + 0x1c8) = 0;
      *(undefined8 *)(prVar10 + 0x1d0) = 0;
      *(undefined8 *)(prVar10 + 0x1d8) = 0;
      *(undefined8 *)(prVar10 + 0x1e0) = 0;
      *(undefined8 *)(prVar10 + 0x1e8) = 0;
      *(undefined8 *)(prVar10 + 0x1f0) = 0;
      *(undefined8 *)(prVar10 + 0x1f8) = 0;
      *(undefined8 *)(prVar10 + 0x200) = 0;
      *(undefined8 *)(prVar10 + 0x208) = 0;
      *(undefined8 *)(prVar10 + 0x210) = 0;
      *(undefined8 *)(prVar10 + 0x218) = 0;
      *(undefined8 *)(prVar10 + 0x220) = 0;
      *(undefined8 *)(prVar10 + 0x228) = 0;
      *(undefined8 *)(prVar10 + 0x238) = 0;
      *(undefined8 *)(prVar10 + 0x240) = 0;
      *(undefined8 *)(prVar10 + 0x248) = 0;
      *(undefined4 *)(prVar10 + 0x270) = 0;
      *(undefined8 *)(prVar10 + 0x260) = 0;
      *(undefined8 *)(prVar10 + 0x268) = 0;
      *(undefined4 *)(prVar10 + 700) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0x2c0) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0x2c4) = 0;
      *(undefined4 *)(prVar10 + 0x2c8) = 2;
      prVar10[0x2cc] = (rglMesh)0x1;
      *(undefined4 *)(prVar10 + 0x2d0) = 0;
      *(undefined4 *)(prVar10 + 0x2d4) = 0;
      *(undefined4 *)(prVar10 + 0x2dc) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0x2e0) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0x2e4) = 0;
      *(undefined4 *)(prVar10 + 0x2e8) = 2;
      prVar10[0x2ec] = (rglMesh)0x1;
      *(undefined4 *)(prVar10 + 0x2f0) = 0;
      *(undefined4 *)(prVar10 + 0x2f4) = 0;
      *(undefined4 *)(prVar10 + 0x3c4) = 0;
      *(undefined4 *)(prVar10 + 0x394) = 0;
      *(undefined4 *)(prVar10 + 0x398) = 0;
      *(undefined4 *)(prVar10 + 0x39c) = 0;
      *(undefined4 *)(prVar10 + 0x3a4) = 0;
      *(undefined4 *)(prVar10 + 0x3a8) = 0;
      *(undefined4 *)(prVar10 + 0x3ac) = 0;
      *(undefined4 *)(prVar10 + 0x3b4) = 0;
      *(undefined4 *)(prVar10 + 0x3b8) = 0;
      *(undefined4 *)(prVar10 + 0x3bc) = 0;
      *(undefined8 *)(prVar10 + 0xb0) = 0;
      prVar10[0x230] = (rglMesh)0x1;
      prVar10[0x231] = (rglMesh)0x1;
      *(undefined4 *)(prVar10 + 0x170) = 0;
      *(undefined8 *)(prVar10 + 0x150) = 0;
      *(undefined4 *)(prVar10 + 0x158) = 0;
      *(undefined4 *)(prVar10 + 0x15c) = 0;
      prVar10[0x160] = (rglMesh)0x0;
      *(undefined4 *)(prVar10 + 0x164) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0x168) = 0xffffffff;
      *(undefined4 *)(prVar10 + 600) = 0xbf800000;
      *(undefined4 *)(prVar10 + 0x25c) = 0xbf800000;
      *(undefined4 *)(prVar10 + 0x278) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x27c) = 0;
      *(undefined4 *)(prVar10 + 0x280) = 0;
      *(undefined4 *)(prVar10 + 0x288) = 0;
      *(undefined4 *)(prVar10 + 0x28c) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x290) = 0;
      *(undefined4 *)(prVar10 + 0x298) = 0;
      *(undefined4 *)(prVar10 + 0x29c) = 0;
      *(undefined4 *)(prVar10 + 0x2a0) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x2a8) = 0;
      *(undefined4 *)(prVar10 + 0x2ac) = 0;
      *(undefined4 *)(prVar10 + 0x2b0) = 0;
      *(undefined4 *)(prVar10 + 0x33c) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x340) = 0;
      *(undefined4 *)(prVar10 + 0x344) = 0;
      *(undefined4 *)(prVar10 + 0x34c) = 0;
      *(undefined4 *)(prVar10 + 0x350) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x354) = 0;
      *(undefined4 *)(prVar10 + 0x35c) = 0;
      *(undefined4 *)(prVar10 + 0x360) = 0;
      *(undefined4 *)(prVar10 + 0x364) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x36c) = 0;
      *(undefined4 *)(prVar10 + 0x370) = 0;
      *(undefined4 *)(prVar10 + 0x374) = 0;
      *(undefined4 *)(prVar10 + 0x2b8) = 0xffff;
      *(undefined4 *)(prVar10 + 0x2fc) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x300) = 0;
      *(undefined4 *)(prVar10 + 0x304) = 0;
      *(undefined4 *)(prVar10 + 0x30c) = 0;
      *(undefined4 *)(prVar10 + 0x310) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x314) = 0;
      *(undefined4 *)(prVar10 + 0x31c) = 0;
      *(undefined4 *)(prVar10 + 800) = 0;
      *(undefined4 *)(prVar10 + 0x324) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x32c) = 0;
      *(undefined4 *)(prVar10 + 0x330) = 0;
      *(undefined4 *)(prVar10 + 0x334) = 0;
      prVar10[0x174] = (rglMesh)0x0;
      *(undefined4 *)(prVar10 + 0x178) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x17c) = 0;
      *(undefined4 *)(prVar10 + 0x180) = 0;
      *(undefined4 *)(prVar10 + 0x188) = 0;
      *(undefined4 *)(prVar10 + 0x18c) = 0x3f800000;
      *(undefined4 *)(prVar10 + 400) = 0;
      *(undefined4 *)(prVar10 + 0x198) = 0;
      *(undefined4 *)(prVar10 + 0x19c) = 0;
      *(undefined4 *)(prVar10 + 0x1a0) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x1a8) = 0;
      *(undefined4 *)(prVar10 + 0x1ac) = 0;
      *(undefined4 *)(prVar10 + 0x1b0) = 0;
      prVar16 = *(rglMesh **)(prVar7 + 0xb0);
      *(undefined4 *)(prVar10 + 0x16c) = 0;
      *(undefined4 *)(prVar10 + 0x37c) = 0x80;
      *(undefined8 *)(prVar10 + 0x388) = 0;
      *(undefined4 *)(prVar10 + 0x390) = 0;
      prVar10[0x3c8] = (rglMesh)0x0;
      *(undefined8 *)(prVar10 + 0x250) = 0;
      prVar10[0x3c9] = (rglMesh)0x0;
      *(undefined4 *)(prVar10 + 0x234) = 0xffffffff;
      if (prVar16 == (rglMesh *)0x0) {
        prVar16 = prVar7;
      }
      rglMesh::set_base_mesh(prVar10,prVar16);
      lVar9 = *(long *)(prVar7 + 0x150);
      *(long *)(prVar10 + 0x150) = lVar9;
      if (lVar9 != 0) {
        *(int *)(lVar9 + 0x1a0) = *(int *)(lVar9 + 0x1a0) + 1;
      }
      *(undefined4 *)(prVar10 + 0x158) = *(undefined4 *)(prVar7 + 0x158);
      *(undefined4 *)(prVar10 + 0x164) = *(undefined4 *)(prVar7 + 0x164);
      uVar3 = *(undefined4 *)(prVar7 + 0x168);
      prVar10[0x230] = (rglMesh)0x0;
      prVar10[0x231] = (rglMesh)0x0;
      *(undefined4 *)(prVar10 + 0x168) = uVar3;
      rglString::operator=((rglString *)(prVar10 + 8),(rglString *)(prVar7 + 8));
      *(undefined4 *)(prVar10 + 0x390) = *(undefined4 *)(prVar7 + 0x390);
      *(undefined8 *)(prVar10 + 0x394) = *(undefined8 *)(prVar7 + 0x394);
      *(undefined8 *)(prVar10 + 0x39c) = *(undefined8 *)(prVar7 + 0x39c);
      *(undefined8 *)(prVar10 + 0x3a4) = *(undefined8 *)(prVar7 + 0x3a4);
      *(undefined8 *)(prVar10 + 0x3ac) = *(undefined8 *)(prVar7 + 0x3ac);
      *(undefined8 *)(prVar10 + 0x3b4) = *(undefined8 *)(prVar7 + 0x3b4);
      *(undefined8 *)(prVar10 + 0x3bc) = *(undefined8 *)(prVar7 + 0x3bc);
      uVar3 = *(undefined4 *)(prVar7 + 0x3c4);
      prVar10[0x3c8] = (rglMesh)0x0;
      *(undefined4 *)(prVar10 + 0x3c4) = uVar3;
      *(undefined4 *)(prVar10 + 0x170) = *(undefined4 *)(prVar7 + 0x170);
      prVar10[0x174] = prVar7[0x174];
      *(undefined4 *)(prVar10 + 0x2b8) = *(undefined4 *)(prVar7 + 0x2b8);
      *(undefined8 *)(prVar10 + 0x278) = *(undefined8 *)(prVar7 + 0x278);
      *(undefined8 *)(prVar10 + 0x280) = *(undefined8 *)(prVar7 + 0x280);
      *(undefined8 *)(prVar10 + 0x288) = *(undefined8 *)(prVar7 + 0x288);
      *(undefined8 *)(prVar10 + 0x290) = *(undefined8 *)(prVar7 + 0x290);
      *(undefined8 *)(prVar10 + 0x298) = *(undefined8 *)(prVar7 + 0x298);
      *(undefined8 *)(prVar10 + 0x2a0) = *(undefined8 *)(prVar7 + 0x2a0);
      *(undefined8 *)(prVar10 + 0x2a8) = *(undefined8 *)(prVar7 + 0x2a8);
      *(undefined8 *)(prVar10 + 0x2b0) = *(undefined8 *)(prVar7 + 0x2b0);
      if (pcVar6 == rglWidget_base::set_raw_mesh) {
        if (*(long **)(this_01 + 0x1e8) != (long *)0x0) {
          (**(code **)(**(long **)(this_01 + 0x1e8) + 8))();
        }
        *(rglMesh **)(this_01 + 0x1e8) = prVar10;
      }
      else {
        (*pcVar6)(this_01,4,prVar10);
        prVar10 = *(rglMesh **)(this_01 + 0x1e8);
      }
      fVar24 = *(float *)(this + 0x1a0) * 0.5;
      fVar8 = *(float *)(this + 0x19c);
      if (prVar10[0x231] == (rglMesh)0x0) {
        FUN_00ecdf90();
      }
      pfVar20 = *(float **)(prVar10 + 0x1f0);
      for (pfVar11 = *(float **)(prVar10 + 0x1e8); pfVar11 < pfVar20; pfVar11 = pfVar11 + 6) {
        *pfVar11 = *pfVar11 * fVar8;
        pfVar11[1] = pfVar11[1] * fVar24;
        pfVar11[3] = pfVar11[3] * fVar8;
        pfVar11[4] = pfVar11[4] * fVar24;
      }
      uVar4 = *(uint *)(prVar10 + 0x270);
      if (uVar4 != 0) {
        lVar9 = *(long *)(prVar10 + 0x260);
        uVar13 = 0;
        do {
          puVar15 = (undefined8 *)(uVar13 * 0x30 + lVar9);
          pfVar11 = (float *)puVar15[1];
          for (pfVar20 = (float *)*puVar15; pfVar20 != pfVar11; pfVar20 = pfVar20 + 3) {
            *pfVar20 = *pfVar20 * fVar8;
            pfVar20[1] = pfVar20[1] * fVar24;
          }
          uVar14 = (int)uVar13 + 1;
          uVar13 = (ulong)uVar14;
        } while (uVar14 < uVar4);
      }
      lVar9 = *(long *)(prVar10 + 0x1b8);
      uVar13 = 0;
      if ((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7 != 0) {
        do {
          lVar9 = lVar9 + uVar13 * 0x48;
          fVar22 = *(float *)(lVar9 + 0x24) * fVar8;
          fVar21 = *(float *)(lVar9 + 0x28) * fVar24;
          *(float *)(lVar9 + 0x24) = fVar22;
          *(float *)(lVar9 + 0x28) = fVar21;
          fVar21 = fVar21 * fVar21 + fVar22 * fVar22 +
                   *(float *)(lVar9 + 0x2c) * *(float *)(lVar9 + 0x2c);
          fVar22 = SQRT(fVar21);
          if (NAN(fVar22)) {
            fVar22 = sqrtf(fVar21);
          }
          if (fVar22 <= 1e-10) {
            *(undefined4 *)(lVar9 + 0x24) = 0;
            *(undefined4 *)(lVar9 + 0x28) = 0x3f800000;
            *(undefined4 *)(lVar9 + 0x2c) = 0;
          }
          else {
            fVar22 = 1.0 / fVar22;
            *(float *)(lVar9 + 0x24) = *(float *)(lVar9 + 0x24) * fVar22;
            *(float *)(lVar9 + 0x2c) = fVar22 * *(float *)(lVar9 + 0x2c);
            *(float *)(lVar9 + 0x28) = *(float *)(lVar9 + 0x28) * fVar22;
          }
          pfVar20 = (float *)(uVar13 * 0x48 + *(long *)(prVar10 + 0x1b8));
          fVar22 = *pfVar20 * fVar8;
          fVar21 = pfVar20[1] * fVar24;
          *pfVar20 = fVar22;
          pfVar20[1] = fVar21;
          fVar21 = fVar21 * fVar21 + fVar22 * fVar22 + pfVar20[2] * pfVar20[2];
          fVar22 = SQRT(fVar21);
          if (NAN(fVar22)) {
            fVar22 = sqrtf(fVar21);
          }
          if (1e-10 < fVar22) {
            fVar22 = 1.0 / fVar22;
            *pfVar20 = *pfVar20 * fVar22;
            pfVar20[2] = fVar22 * pfVar20[2];
            pfVar20[1] = pfVar20[1] * fVar22;
          }
          else {
            *pfVar20 = 0.0;
            pfVar20[1] = 1.0;
            pfVar20[2] = 0.0;
          }
          lVar9 = *(long *)(prVar10 + 0x1b8);
          uVar13 = (ulong)((int)uVar13 + 1);
        } while (uVar13 < (ulong)((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7));
      }
      bVar19 = fVar8 < 0.0;
      if (fVar24 < 0.0) {
        bVar19 = (fVar8 < 0.0) + 1;
      }
      if ((bVar19 & 1) != 0) {
        if (prVar10[0x230] == (rglMesh)0x0) {
          std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                    ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(prVar10 + 0x218),
                     (vector *)(*(long *)(prVar10 + 0xb0) + 0x218));
          prVar10[0x230] = (rglMesh)0x1;
        }
        lVar9 = *(long *)(prVar10 + 0x218);
        uVar13 = 0;
        uVar17 = (*(long *)(prVar10 + 0x220) - lVar9 >> 1) * -0x5555555555555555;
        if (uVar17 != 0) {
          do {
            puVar1 = (undefined2 *)(lVar9 + uVar13 * 6);
            uVar2 = puVar1[2];
            puVar1[2] = *puVar1;
            *puVar1 = uVar2;
            uVar13 = (ulong)((int)uVar13 + 1);
          } while (uVar13 < uVar17);
        }
        prVar10[0x2ec] = (rglMesh)0x1;
      }
      prVar10[0x2cc] = (rglMesh)0x1;
      fVar26 = *(float *)(prVar10 + 0x394) * fVar8;
      fVar21 = *(float *)(prVar10 + 0x3a4) * fVar8;
      fVar22 = *(float *)(prVar10 + 0x398);
      fVar25 = *(float *)(prVar10 + 0x3a8) * fVar24;
      *(float *)(prVar10 + 0x394) = fVar26;
      *(float *)(prVar10 + 0x398) = fVar22 * fVar24;
      *(float *)(prVar10 + 0x3a4) = fVar21;
      *(float *)(prVar10 + 0x3a8) = fVar25;
      if (fVar26 <= fVar21) {
        fVar27 = (fVar22 * fVar24 + fVar25) * 0.5;
        fVar22 = (fVar26 + fVar21) * 0.5;
        fVar26 = (*(float *)(prVar10 + 0x39c) + *(float *)(prVar10 + 0x3ac)) * 0.5;
        fVar25 = fVar25 - fVar27;
        *(float *)(prVar10 + 0x3b8) = fVar27;
        fVar21 = fVar21 - fVar22;
        *(float *)(prVar10 + 0x3b4) = fVar22;
        fVar22 = *(float *)(prVar10 + 0x3ac) - fVar26;
        *(float *)(prVar10 + 0x3bc) = fVar26;
        fVar22 = fVar21 * fVar21 + fVar25 * fVar25 + fVar22 * fVar22;
        fVar21 = SQRT(fVar22);
        if (NAN(fVar21)) {
          fVar21 = sqrtf(fVar22);
        }
        *(float *)(prVar10 + 0x3c4) = fVar21;
      }
      if (((rgl_HLSL_mode != 0) && (bVar19 != 0)) &&
         (lVar9 = *(long *)(prVar10 + 0x1b8),
         (*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7 != 0)) {
        uVar13 = 0;
        do {
          lVar9 = lVar9 + uVar13 * 0x48;
          fVar22 = *(float *)(lVar9 + 0xc) * fVar8;
          fVar21 = *(float *)(lVar9 + 0x10) * fVar24;
          *(float *)(lVar9 + 0xc) = fVar22;
          *(float *)(lVar9 + 0x10) = fVar21;
          fVar21 = fVar21 * fVar21 + fVar22 * fVar22 +
                   *(float *)(lVar9 + 0x14) * *(float *)(lVar9 + 0x14);
          fVar22 = SQRT(fVar21);
          if (NAN(fVar22)) {
            fVar22 = sqrtf(fVar21);
          }
          if (fVar22 <= 1e-10) {
            *(undefined4 *)(lVar9 + 0xc) = 0;
            *(undefined4 *)(lVar9 + 0x10) = 0x3f800000;
            *(undefined4 *)(lVar9 + 0x14) = 0;
          }
          else {
            fVar22 = 1.0 / fVar22;
            *(float *)(lVar9 + 0xc) = *(float *)(lVar9 + 0xc) * fVar22;
            *(float *)(lVar9 + 0x14) = fVar22 * *(float *)(lVar9 + 0x14);
            *(float *)(lVar9 + 0x10) = *(float *)(lVar9 + 0x10) * fVar22;
          }
          fVar22 = *(float *)(lVar9 + 0x18) * fVar8;
          fVar21 = *(float *)(lVar9 + 0x1c) * fVar24;
          *(float *)(lVar9 + 0x18) = fVar22;
          *(float *)(lVar9 + 0x1c) = fVar21;
          fVar21 = fVar21 * fVar21 + fVar22 * fVar22 +
                   *(float *)(lVar9 + 0x20) * *(float *)(lVar9 + 0x20);
          fVar22 = SQRT(fVar21);
          if (NAN(fVar22)) {
            fVar22 = sqrtf(fVar21);
          }
          if (1e-10 < fVar22) {
            fVar22 = 1.0 / fVar22;
            *(float *)(lVar9 + 0x18) = *(float *)(lVar9 + 0x18) * fVar22;
            *(float *)(lVar9 + 0x20) = fVar22 * *(float *)(lVar9 + 0x20);
            *(float *)(lVar9 + 0x1c) = *(float *)(lVar9 + 0x1c) * fVar22;
          }
          else {
            *(undefined4 *)(lVar9 + 0x18) = 0;
            *(undefined4 *)(lVar9 + 0x1c) = 0x3f800000;
            *(undefined4 *)(lVar9 + 0x20) = 0;
          }
          lVar9 = *(long *)(prVar10 + 0x1b8);
          uVar13 = (ulong)((int)uVar13 + 1);
        } while (uVar13 < (ulong)((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7));
      }
      prVar7 = *(rglMesh **)(this + 0x358);
      pcVar6 = *(code **)(*(long *)this_01 + 0x130);
      prVar10 = ::operator_new(0x3d0);
      *(undefined ***)prVar10 = &PTR__rglResource_01417340;
                    /* try { // try from 00f907aa to 00f907ae has its CatchHandler @ 00f92a61 */
      rglString::rglString((rglString *)(prVar10 + 8));
      *(undefined4 *)(prVar10 + 0xa0) = 0;
      *(undefined4 *)(prVar10 + 0xa4) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0xa8) = 0;
      *(undefined ***)prVar10 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00f907db to 00f907df has its CatchHandler @ 00f92a65 */
      rglString::rglString((rglString *)(prVar10 + 0xb8));
      *(undefined8 *)(prVar10 + 0x1b8) = 0;
      *(undefined8 *)(prVar10 + 0x1c0) = 0;
      *(undefined8 *)(prVar10 + 0x1c8) = 0;
      *(undefined8 *)(prVar10 + 0x1d0) = 0;
      *(undefined8 *)(prVar10 + 0x1d8) = 0;
      *(undefined8 *)(prVar10 + 0x1e0) = 0;
      *(undefined8 *)(prVar10 + 0x1e8) = 0;
      *(undefined8 *)(prVar10 + 0x1f0) = 0;
      *(undefined8 *)(prVar10 + 0x1f8) = 0;
      *(undefined8 *)(prVar10 + 0x200) = 0;
      *(undefined8 *)(prVar10 + 0x208) = 0;
      *(undefined8 *)(prVar10 + 0x210) = 0;
      *(undefined8 *)(prVar10 + 0x218) = 0;
      *(undefined8 *)(prVar10 + 0x220) = 0;
      *(undefined8 *)(prVar10 + 0x228) = 0;
      *(undefined8 *)(prVar10 + 0x238) = 0;
      *(undefined8 *)(prVar10 + 0x240) = 0;
      *(undefined8 *)(prVar10 + 0x248) = 0;
      *(undefined4 *)(prVar10 + 0x270) = 0;
      *(undefined8 *)(prVar10 + 0x260) = 0;
      *(undefined8 *)(prVar10 + 0x268) = 0;
      *(undefined4 *)(prVar10 + 700) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0x2c0) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0x2c4) = 0;
      *(undefined4 *)(prVar10 + 0x2c8) = 2;
      prVar10[0x2cc] = (rglMesh)0x1;
      *(undefined4 *)(prVar10 + 0x2d0) = 0;
      *(undefined4 *)(prVar10 + 0x2d4) = 0;
      *(undefined4 *)(prVar10 + 0x2dc) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0x2e0) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0x2e4) = 0;
      *(undefined4 *)(prVar10 + 0x2e8) = 2;
      prVar10[0x2ec] = (rglMesh)0x1;
      *(undefined4 *)(prVar10 + 0x2f0) = 0;
      *(undefined4 *)(prVar10 + 0x2f4) = 0;
      *(undefined4 *)(prVar10 + 0x3c4) = 0;
      *(undefined4 *)(prVar10 + 0x394) = 0;
      *(undefined4 *)(prVar10 + 0x398) = 0;
      *(undefined4 *)(prVar10 + 0x39c) = 0;
      *(undefined4 *)(prVar10 + 0x3a4) = 0;
      *(undefined4 *)(prVar10 + 0x3a8) = 0;
      *(undefined4 *)(prVar10 + 0x3ac) = 0;
      *(undefined4 *)(prVar10 + 0x3b4) = 0;
      *(undefined4 *)(prVar10 + 0x3b8) = 0;
      *(undefined4 *)(prVar10 + 0x3bc) = 0;
      *(undefined8 *)(prVar10 + 0xb0) = 0;
      prVar10[0x230] = (rglMesh)0x1;
      prVar10[0x231] = (rglMesh)0x1;
      *(undefined4 *)(prVar10 + 0x170) = 0;
      *(undefined8 *)(prVar10 + 0x150) = 0;
      *(undefined4 *)(prVar10 + 0x158) = 0;
      *(undefined4 *)(prVar10 + 0x15c) = 0;
      prVar10[0x160] = (rglMesh)0x0;
      *(undefined4 *)(prVar10 + 0x164) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0x168) = 0xffffffff;
      *(undefined4 *)(prVar10 + 600) = 0xbf800000;
      *(undefined4 *)(prVar10 + 0x25c) = 0xbf800000;
      *(undefined4 *)(prVar10 + 0x278) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x27c) = 0;
      *(undefined4 *)(prVar10 + 0x280) = 0;
      *(undefined4 *)(prVar10 + 0x288) = 0;
      *(undefined4 *)(prVar10 + 0x28c) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x290) = 0;
      *(undefined4 *)(prVar10 + 0x298) = 0;
      *(undefined4 *)(prVar10 + 0x29c) = 0;
      *(undefined4 *)(prVar10 + 0x2a0) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x2a8) = 0;
      *(undefined4 *)(prVar10 + 0x2ac) = 0;
      *(undefined4 *)(prVar10 + 0x2b0) = 0;
      *(undefined4 *)(prVar10 + 0x33c) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x340) = 0;
      *(undefined4 *)(prVar10 + 0x344) = 0;
      *(undefined4 *)(prVar10 + 0x34c) = 0;
      *(undefined4 *)(prVar10 + 0x350) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x354) = 0;
      *(undefined4 *)(prVar10 + 0x35c) = 0;
      *(undefined4 *)(prVar10 + 0x360) = 0;
      *(undefined4 *)(prVar10 + 0x364) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x36c) = 0;
      *(undefined4 *)(prVar10 + 0x370) = 0;
      *(undefined4 *)(prVar10 + 0x374) = 0;
      *(undefined4 *)(prVar10 + 0x2b8) = 0xffff;
      *(undefined4 *)(prVar10 + 0x2fc) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x300) = 0;
      *(undefined4 *)(prVar10 + 0x304) = 0;
      *(undefined4 *)(prVar10 + 0x30c) = 0;
      *(undefined4 *)(prVar10 + 0x310) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x314) = 0;
      *(undefined4 *)(prVar10 + 0x31c) = 0;
      *(undefined4 *)(prVar10 + 800) = 0;
      *(undefined4 *)(prVar10 + 0x324) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x32c) = 0;
      *(undefined4 *)(prVar10 + 0x330) = 0;
      *(undefined4 *)(prVar10 + 0x334) = 0;
      prVar10[0x174] = (rglMesh)0x0;
      *(undefined4 *)(prVar10 + 0x178) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x17c) = 0;
      *(undefined4 *)(prVar10 + 0x180) = 0;
      *(undefined4 *)(prVar10 + 0x188) = 0;
      *(undefined4 *)(prVar10 + 0x18c) = 0x3f800000;
      *(undefined4 *)(prVar10 + 400) = 0;
      *(undefined4 *)(prVar10 + 0x198) = 0;
      *(undefined4 *)(prVar10 + 0x19c) = 0;
      *(undefined4 *)(prVar10 + 0x1a0) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x1a8) = 0;
      *(undefined4 *)(prVar10 + 0x1ac) = 0;
      *(undefined4 *)(prVar10 + 0x1b0) = 0;
      prVar16 = *(rglMesh **)(prVar7 + 0xb0);
      *(undefined4 *)(prVar10 + 0x16c) = 0;
      *(undefined4 *)(prVar10 + 0x37c) = 0x80;
      *(undefined8 *)(prVar10 + 0x388) = 0;
      *(undefined4 *)(prVar10 + 0x390) = 0;
      prVar10[0x3c8] = (rglMesh)0x0;
      *(undefined8 *)(prVar10 + 0x250) = 0;
      prVar10[0x3c9] = (rglMesh)0x0;
      *(undefined4 *)(prVar10 + 0x234) = 0xffffffff;
      if (prVar16 == (rglMesh *)0x0) {
        prVar16 = prVar7;
      }
      rglMesh::set_base_mesh(prVar10,prVar16);
      lVar9 = *(long *)(prVar7 + 0x150);
      *(long *)(prVar10 + 0x150) = lVar9;
      if (lVar9 != 0) {
        *(int *)(lVar9 + 0x1a0) = *(int *)(lVar9 + 0x1a0) + 1;
      }
      *(undefined4 *)(prVar10 + 0x158) = *(undefined4 *)(prVar7 + 0x158);
      *(undefined4 *)(prVar10 + 0x164) = *(undefined4 *)(prVar7 + 0x164);
      uVar3 = *(undefined4 *)(prVar7 + 0x168);
      prVar10[0x230] = (rglMesh)0x0;
      prVar10[0x231] = (rglMesh)0x0;
      *(undefined4 *)(prVar10 + 0x168) = uVar3;
      rglString::operator=((rglString *)(prVar10 + 8),(rglString *)(prVar7 + 8));
      *(undefined4 *)(prVar10 + 0x390) = *(undefined4 *)(prVar7 + 0x390);
      *(undefined8 *)(prVar10 + 0x394) = *(undefined8 *)(prVar7 + 0x394);
      *(undefined8 *)(prVar10 + 0x39c) = *(undefined8 *)(prVar7 + 0x39c);
      *(undefined8 *)(prVar10 + 0x3a4) = *(undefined8 *)(prVar7 + 0x3a4);
      *(undefined8 *)(prVar10 + 0x3ac) = *(undefined8 *)(prVar7 + 0x3ac);
      *(undefined8 *)(prVar10 + 0x3b4) = *(undefined8 *)(prVar7 + 0x3b4);
      *(undefined8 *)(prVar10 + 0x3bc) = *(undefined8 *)(prVar7 + 0x3bc);
      uVar3 = *(undefined4 *)(prVar7 + 0x3c4);
      prVar10[0x3c8] = (rglMesh)0x0;
      *(undefined4 *)(prVar10 + 0x3c4) = uVar3;
      *(undefined4 *)(prVar10 + 0x170) = *(undefined4 *)(prVar7 + 0x170);
      prVar10[0x174] = prVar7[0x174];
      *(undefined4 *)(prVar10 + 0x2b8) = *(undefined4 *)(prVar7 + 0x2b8);
      *(undefined8 *)(prVar10 + 0x278) = *(undefined8 *)(prVar7 + 0x278);
      *(undefined8 *)(prVar10 + 0x280) = *(undefined8 *)(prVar7 + 0x280);
      *(undefined8 *)(prVar10 + 0x288) = *(undefined8 *)(prVar7 + 0x288);
      *(undefined8 *)(prVar10 + 0x290) = *(undefined8 *)(prVar7 + 0x290);
      *(undefined8 *)(prVar10 + 0x298) = *(undefined8 *)(prVar7 + 0x298);
      *(undefined8 *)(prVar10 + 0x2a0) = *(undefined8 *)(prVar7 + 0x2a0);
      *(undefined8 *)(prVar10 + 0x2a8) = *(undefined8 *)(prVar7 + 0x2a8);
      *(undefined8 *)(prVar10 + 0x2b0) = *(undefined8 *)(prVar7 + 0x2b0);
      if (pcVar6 == rglWidget_base::set_raw_mesh) {
        if (*(long **)(this_01 + 0x1e0) != (long *)0x0) {
          (**(code **)(**(long **)(this_01 + 0x1e0) + 8))();
        }
        *(rglMesh **)(this_01 + 0x1e0) = prVar10;
      }
      else {
        (*pcVar6)(this_01,3,prVar10);
        prVar10 = *(rglMesh **)(this_01 + 0x1e0);
      }
      fVar24 = *(float *)(this + 0x1a0) * 0.5;
      fVar8 = *(float *)(this + 0x19c);
      if (prVar10[0x231] == (rglMesh)0x0) {
        FUN_00ecdf90();
      }
      pfVar20 = *(float **)(prVar10 + 0x1f0);
      for (pfVar11 = *(float **)(prVar10 + 0x1e8); pfVar11 < pfVar20; pfVar11 = pfVar11 + 6) {
        *pfVar11 = *pfVar11 * fVar8;
        pfVar11[1] = pfVar11[1] * fVar24;
        pfVar11[3] = pfVar11[3] * fVar8;
        pfVar11[4] = pfVar11[4] * fVar24;
      }
      uVar4 = *(uint *)(prVar10 + 0x270);
      if (uVar4 != 0) {
        lVar9 = *(long *)(prVar10 + 0x260);
        uVar13 = 0;
        do {
          puVar15 = (undefined8 *)(uVar13 * 0x30 + lVar9);
          pfVar11 = (float *)puVar15[1];
          for (pfVar20 = (float *)*puVar15; pfVar20 != pfVar11; pfVar20 = pfVar20 + 3) {
            *pfVar20 = *pfVar20 * fVar8;
            pfVar20[1] = pfVar20[1] * fVar24;
          }
          uVar14 = (int)uVar13 + 1;
          uVar13 = (ulong)uVar14;
        } while (uVar14 < uVar4);
      }
      lVar9 = *(long *)(prVar10 + 0x1b8);
      uVar13 = 0;
      if ((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7 != 0) {
        do {
          lVar9 = lVar9 + uVar13 * 0x48;
          fVar22 = *(float *)(lVar9 + 0x24) * fVar8;
          fVar21 = *(float *)(lVar9 + 0x28) * fVar24;
          *(float *)(lVar9 + 0x24) = fVar22;
          *(float *)(lVar9 + 0x28) = fVar21;
          fVar21 = fVar21 * fVar21 + fVar22 * fVar22 +
                   *(float *)(lVar9 + 0x2c) * *(float *)(lVar9 + 0x2c);
          fVar22 = SQRT(fVar21);
          if (NAN(fVar22)) {
            fVar22 = sqrtf(fVar21);
          }
          if (fVar22 <= 1e-10) {
            *(undefined4 *)(lVar9 + 0x24) = 0;
            *(undefined4 *)(lVar9 + 0x28) = 0x3f800000;
            *(undefined4 *)(lVar9 + 0x2c) = 0;
          }
          else {
            fVar22 = 1.0 / fVar22;
            *(float *)(lVar9 + 0x24) = *(float *)(lVar9 + 0x24) * fVar22;
            *(float *)(lVar9 + 0x2c) = fVar22 * *(float *)(lVar9 + 0x2c);
            *(float *)(lVar9 + 0x28) = *(float *)(lVar9 + 0x28) * fVar22;
          }
          pfVar20 = (float *)(uVar13 * 0x48 + *(long *)(prVar10 + 0x1b8));
          fVar22 = *pfVar20 * fVar8;
          fVar21 = pfVar20[1] * fVar24;
          *pfVar20 = fVar22;
          pfVar20[1] = fVar21;
          fVar21 = fVar21 * fVar21 + fVar22 * fVar22 + pfVar20[2] * pfVar20[2];
          fVar22 = SQRT(fVar21);
          if (NAN(fVar22)) {
            fVar22 = sqrtf(fVar21);
          }
          if (1e-10 < fVar22) {
            fVar22 = 1.0 / fVar22;
            *pfVar20 = *pfVar20 * fVar22;
            pfVar20[2] = fVar22 * pfVar20[2];
            pfVar20[1] = pfVar20[1] * fVar22;
          }
          else {
            *pfVar20 = 0.0;
            pfVar20[1] = 1.0;
            pfVar20[2] = 0.0;
          }
          lVar9 = *(long *)(prVar10 + 0x1b8);
          uVar13 = (ulong)((int)uVar13 + 1);
        } while (uVar13 < (ulong)((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7));
      }
      bVar19 = fVar8 < 0.0;
      if (fVar24 < 0.0) {
        bVar19 = (fVar8 < 0.0) + 1;
      }
      if ((bVar19 & 1) != 0) {
        if (prVar10[0x230] == (rglMesh)0x0) {
          std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                    ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(prVar10 + 0x218),
                     (vector *)(*(long *)(prVar10 + 0xb0) + 0x218));
          prVar10[0x230] = (rglMesh)0x1;
        }
        lVar9 = *(long *)(prVar10 + 0x218);
        uVar13 = 0;
        uVar17 = (*(long *)(prVar10 + 0x220) - lVar9 >> 1) * -0x5555555555555555;
        if (uVar17 != 0) {
          do {
            puVar1 = (undefined2 *)(lVar9 + uVar13 * 6);
            uVar2 = puVar1[2];
            puVar1[2] = *puVar1;
            *puVar1 = uVar2;
            uVar13 = (ulong)((int)uVar13 + 1);
          } while (uVar13 < uVar17);
        }
        prVar10[0x2ec] = (rglMesh)0x1;
      }
      prVar10[0x2cc] = (rglMesh)0x1;
      fVar26 = *(float *)(prVar10 + 0x394) * fVar8;
      fVar21 = *(float *)(prVar10 + 0x3a4) * fVar8;
      fVar22 = *(float *)(prVar10 + 0x398);
      fVar25 = *(float *)(prVar10 + 0x3a8) * fVar24;
      *(float *)(prVar10 + 0x394) = fVar26;
      *(float *)(prVar10 + 0x398) = fVar22 * fVar24;
      *(float *)(prVar10 + 0x3a4) = fVar21;
      *(float *)(prVar10 + 0x3a8) = fVar25;
      if (fVar26 <= fVar21) {
        fVar27 = (fVar22 * fVar24 + fVar25) * 0.5;
        fVar22 = (fVar26 + fVar21) * 0.5;
        fVar26 = (*(float *)(prVar10 + 0x39c) + *(float *)(prVar10 + 0x3ac)) * 0.5;
        fVar25 = fVar25 - fVar27;
        *(float *)(prVar10 + 0x3b8) = fVar27;
        fVar21 = fVar21 - fVar22;
        *(float *)(prVar10 + 0x3b4) = fVar22;
        fVar22 = *(float *)(prVar10 + 0x3ac) - fVar26;
        *(float *)(prVar10 + 0x3bc) = fVar26;
        fVar22 = fVar21 * fVar21 + fVar25 * fVar25 + fVar22 * fVar22;
        fVar21 = SQRT(fVar22);
        if (NAN(fVar21)) {
          fVar21 = sqrtf(fVar22);
        }
        *(float *)(prVar10 + 0x3c4) = fVar21;
      }
      if (((rgl_HLSL_mode != 0) && (bVar19 != 0)) &&
         (lVar9 = *(long *)(prVar10 + 0x1b8),
         (*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7 != 0)) {
        uVar13 = 0;
        do {
          lVar9 = lVar9 + uVar13 * 0x48;
          fVar22 = *(float *)(lVar9 + 0xc) * fVar8;
          fVar21 = *(float *)(lVar9 + 0x10) * fVar24;
          *(float *)(lVar9 + 0xc) = fVar22;
          *(float *)(lVar9 + 0x10) = fVar21;
          fVar21 = fVar21 * fVar21 + fVar22 * fVar22 +
                   *(float *)(lVar9 + 0x14) * *(float *)(lVar9 + 0x14);
          fVar22 = SQRT(fVar21);
          if (NAN(fVar22)) {
            fVar22 = sqrtf(fVar21);
          }
          if (fVar22 <= 1e-10) {
            *(undefined4 *)(lVar9 + 0xc) = 0;
            *(undefined4 *)(lVar9 + 0x10) = 0x3f800000;
            *(undefined4 *)(lVar9 + 0x14) = 0;
          }
          else {
            fVar22 = 1.0 / fVar22;
            *(float *)(lVar9 + 0xc) = *(float *)(lVar9 + 0xc) * fVar22;
            *(float *)(lVar9 + 0x14) = fVar22 * *(float *)(lVar9 + 0x14);
            *(float *)(lVar9 + 0x10) = *(float *)(lVar9 + 0x10) * fVar22;
          }
          fVar22 = *(float *)(lVar9 + 0x18) * fVar8;
          fVar21 = *(float *)(lVar9 + 0x1c) * fVar24;
          *(float *)(lVar9 + 0x18) = fVar22;
          *(float *)(lVar9 + 0x1c) = fVar21;
          fVar21 = fVar21 * fVar21 + fVar22 * fVar22 +
                   *(float *)(lVar9 + 0x20) * *(float *)(lVar9 + 0x20);
          fVar22 = SQRT(fVar21);
          if (NAN(fVar22)) {
            fVar22 = sqrtf(fVar21);
          }
          if (1e-10 < fVar22) {
            fVar22 = 1.0 / fVar22;
            *(float *)(lVar9 + 0x18) = *(float *)(lVar9 + 0x18) * fVar22;
            *(float *)(lVar9 + 0x20) = fVar22 * *(float *)(lVar9 + 0x20);
            *(float *)(lVar9 + 0x1c) = *(float *)(lVar9 + 0x1c) * fVar22;
          }
          else {
            *(undefined4 *)(lVar9 + 0x18) = 0;
            *(undefined4 *)(lVar9 + 0x1c) = 0x3f800000;
            *(undefined4 *)(lVar9 + 0x20) = 0;
          }
          lVar9 = *(long *)(prVar10 + 0x1b8);
          uVar13 = (ulong)((int)uVar13 + 1);
        } while (uVar13 < (ulong)((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7));
      }
      prVar7 = *(rglMesh **)(this + 0x368);
      pcVar6 = *(code **)(*(long *)this_01 + 0x130);
      prVar10 = ::operator_new(0x3d0);
      *(undefined ***)prVar10 = &PTR__rglResource_01417340;
                    /* try { // try from 00f9134a to 00f9134e has its CatchHandler @ 00f92a5f */
      rglString::rglString((rglString *)(prVar10 + 8));
      *(undefined4 *)(prVar10 + 0xa0) = 0;
      *(undefined4 *)(prVar10 + 0xa4) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0xa8) = 0;
      *(undefined ***)prVar10 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00f9137b to 00f9137f has its CatchHandler @ 00f92a5a */
      rglString::rglString((rglString *)(prVar10 + 0xb8));
      *(undefined8 *)(prVar10 + 0x1b8) = 0;
      *(undefined8 *)(prVar10 + 0x1c0) = 0;
      *(undefined8 *)(prVar10 + 0x1c8) = 0;
      *(undefined8 *)(prVar10 + 0x1d0) = 0;
      *(undefined8 *)(prVar10 + 0x1d8) = 0;
      *(undefined8 *)(prVar10 + 0x1e0) = 0;
      *(undefined8 *)(prVar10 + 0x1e8) = 0;
      *(undefined8 *)(prVar10 + 0x1f0) = 0;
      *(undefined8 *)(prVar10 + 0x1f8) = 0;
      *(undefined8 *)(prVar10 + 0x200) = 0;
      *(undefined8 *)(prVar10 + 0x208) = 0;
      *(undefined8 *)(prVar10 + 0x210) = 0;
      *(undefined8 *)(prVar10 + 0x218) = 0;
      *(undefined8 *)(prVar10 + 0x220) = 0;
      *(undefined8 *)(prVar10 + 0x228) = 0;
      *(undefined8 *)(prVar10 + 0x238) = 0;
      *(undefined8 *)(prVar10 + 0x240) = 0;
      *(undefined8 *)(prVar10 + 0x248) = 0;
      *(undefined4 *)(prVar10 + 0x270) = 0;
      *(undefined8 *)(prVar10 + 0x260) = 0;
      *(undefined8 *)(prVar10 + 0x268) = 0;
      *(undefined4 *)(prVar10 + 700) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0x2c0) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0x2c4) = 0;
      *(undefined4 *)(prVar10 + 0x2c8) = 2;
      prVar10[0x2cc] = (rglMesh)0x1;
      *(undefined4 *)(prVar10 + 0x2d0) = 0;
      *(undefined4 *)(prVar10 + 0x2d4) = 0;
      *(undefined4 *)(prVar10 + 0x2dc) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0x2e0) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0x2e4) = 0;
      *(undefined4 *)(prVar10 + 0x2e8) = 2;
      prVar10[0x2ec] = (rglMesh)0x1;
      *(undefined4 *)(prVar10 + 0x2f0) = 0;
      *(undefined4 *)(prVar10 + 0x2f4) = 0;
      *(undefined4 *)(prVar10 + 0x3c4) = 0;
      *(undefined4 *)(prVar10 + 0x394) = 0;
      *(undefined4 *)(prVar10 + 0x398) = 0;
      *(undefined4 *)(prVar10 + 0x39c) = 0;
      *(undefined4 *)(prVar10 + 0x3a4) = 0;
      *(undefined4 *)(prVar10 + 0x3a8) = 0;
      *(undefined4 *)(prVar10 + 0x3ac) = 0;
      *(undefined4 *)(prVar10 + 0x3b4) = 0;
      *(undefined4 *)(prVar10 + 0x3b8) = 0;
      *(undefined4 *)(prVar10 + 0x3bc) = 0;
      *(undefined8 *)(prVar10 + 0xb0) = 0;
      prVar10[0x230] = (rglMesh)0x1;
      prVar10[0x231] = (rglMesh)0x1;
      *(undefined4 *)(prVar10 + 0x170) = 0;
      *(undefined8 *)(prVar10 + 0x150) = 0;
      *(undefined4 *)(prVar10 + 0x158) = 0;
      *(undefined4 *)(prVar10 + 0x15c) = 0;
      prVar10[0x160] = (rglMesh)0x0;
      *(undefined4 *)(prVar10 + 0x164) = 0xffffffff;
      *(undefined4 *)(prVar10 + 0x168) = 0xffffffff;
      *(undefined4 *)(prVar10 + 600) = 0xbf800000;
      *(undefined4 *)(prVar10 + 0x25c) = 0xbf800000;
      *(undefined4 *)(prVar10 + 0x278) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x27c) = 0;
      *(undefined4 *)(prVar10 + 0x280) = 0;
      *(undefined4 *)(prVar10 + 0x288) = 0;
      *(undefined4 *)(prVar10 + 0x28c) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x290) = 0;
      *(undefined4 *)(prVar10 + 0x298) = 0;
      *(undefined4 *)(prVar10 + 0x29c) = 0;
      *(undefined4 *)(prVar10 + 0x2a0) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x2a8) = 0;
      *(undefined4 *)(prVar10 + 0x2ac) = 0;
      *(undefined4 *)(prVar10 + 0x2b0) = 0;
      *(undefined4 *)(prVar10 + 0x33c) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x340) = 0;
      *(undefined4 *)(prVar10 + 0x344) = 0;
      *(undefined4 *)(prVar10 + 0x34c) = 0;
      *(undefined4 *)(prVar10 + 0x350) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x354) = 0;
      *(undefined4 *)(prVar10 + 0x35c) = 0;
      *(undefined4 *)(prVar10 + 0x360) = 0;
      *(undefined4 *)(prVar10 + 0x364) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x36c) = 0;
      *(undefined4 *)(prVar10 + 0x370) = 0;
      *(undefined4 *)(prVar10 + 0x374) = 0;
      *(undefined4 *)(prVar10 + 0x2b8) = 0xffff;
      *(undefined4 *)(prVar10 + 0x2fc) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x300) = 0;
      *(undefined4 *)(prVar10 + 0x304) = 0;
      *(undefined4 *)(prVar10 + 0x30c) = 0;
      *(undefined4 *)(prVar10 + 0x310) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x314) = 0;
      *(undefined4 *)(prVar10 + 0x31c) = 0;
      *(undefined4 *)(prVar10 + 800) = 0;
      *(undefined4 *)(prVar10 + 0x324) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x32c) = 0;
      *(undefined4 *)(prVar10 + 0x330) = 0;
      *(undefined4 *)(prVar10 + 0x334) = 0;
      prVar10[0x174] = (rglMesh)0x0;
      *(undefined4 *)(prVar10 + 0x178) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x17c) = 0;
      *(undefined4 *)(prVar10 + 0x180) = 0;
      *(undefined4 *)(prVar10 + 0x188) = 0;
      *(undefined4 *)(prVar10 + 0x18c) = 0x3f800000;
      *(undefined4 *)(prVar10 + 400) = 0;
      *(undefined4 *)(prVar10 + 0x198) = 0;
      *(undefined4 *)(prVar10 + 0x19c) = 0;
      *(undefined4 *)(prVar10 + 0x1a0) = 0x3f800000;
      *(undefined4 *)(prVar10 + 0x1a8) = 0;
      *(undefined4 *)(prVar10 + 0x1ac) = 0;
      *(undefined4 *)(prVar10 + 0x1b0) = 0;
      prVar16 = *(rglMesh **)(prVar7 + 0xb0);
      *(undefined4 *)(prVar10 + 0x16c) = 0;
      *(undefined4 *)(prVar10 + 0x37c) = 0x80;
      *(undefined8 *)(prVar10 + 0x388) = 0;
      *(undefined4 *)(prVar10 + 0x390) = 0;
      prVar10[0x3c8] = (rglMesh)0x0;
      *(undefined8 *)(prVar10 + 0x250) = 0;
      prVar10[0x3c9] = (rglMesh)0x0;
      *(undefined4 *)(prVar10 + 0x234) = 0xffffffff;
      if (prVar16 == (rglMesh *)0x0) {
        prVar16 = prVar7;
      }
      rglMesh::set_base_mesh(prVar10,prVar16);
      lVar9 = *(long *)(prVar7 + 0x150);
      *(long *)(prVar10 + 0x150) = lVar9;
      if (lVar9 != 0) {
        *(int *)(lVar9 + 0x1a0) = *(int *)(lVar9 + 0x1a0) + 1;
      }
      *(undefined4 *)(prVar10 + 0x158) = *(undefined4 *)(prVar7 + 0x158);
      *(undefined4 *)(prVar10 + 0x164) = *(undefined4 *)(prVar7 + 0x164);
      uVar3 = *(undefined4 *)(prVar7 + 0x168);
      prVar10[0x230] = (rglMesh)0x0;
      prVar10[0x231] = (rglMesh)0x0;
      *(undefined4 *)(prVar10 + 0x168) = uVar3;
      rglString::operator=((rglString *)(prVar10 + 8),(rglString *)(prVar7 + 8));
      *(undefined4 *)(prVar10 + 0x390) = *(undefined4 *)(prVar7 + 0x390);
      *(undefined8 *)(prVar10 + 0x394) = *(undefined8 *)(prVar7 + 0x394);
      *(undefined8 *)(prVar10 + 0x39c) = *(undefined8 *)(prVar7 + 0x39c);
      *(undefined8 *)(prVar10 + 0x3a4) = *(undefined8 *)(prVar7 + 0x3a4);
      *(undefined8 *)(prVar10 + 0x3ac) = *(undefined8 *)(prVar7 + 0x3ac);
      *(undefined8 *)(prVar10 + 0x3b4) = *(undefined8 *)(prVar7 + 0x3b4);
      *(undefined8 *)(prVar10 + 0x3bc) = *(undefined8 *)(prVar7 + 0x3bc);
      uVar3 = *(undefined4 *)(prVar7 + 0x3c4);
      prVar10[0x3c8] = (rglMesh)0x0;
      *(undefined4 *)(prVar10 + 0x3c4) = uVar3;
      *(undefined4 *)(prVar10 + 0x170) = *(undefined4 *)(prVar7 + 0x170);
      prVar10[0x174] = prVar7[0x174];
      *(undefined4 *)(prVar10 + 0x2b8) = *(undefined4 *)(prVar7 + 0x2b8);
      *(undefined8 *)(prVar10 + 0x278) = *(undefined8 *)(prVar7 + 0x278);
      *(undefined8 *)(prVar10 + 0x280) = *(undefined8 *)(prVar7 + 0x280);
      *(undefined8 *)(prVar10 + 0x288) = *(undefined8 *)(prVar7 + 0x288);
      *(undefined8 *)(prVar10 + 0x290) = *(undefined8 *)(prVar7 + 0x290);
      *(undefined8 *)(prVar10 + 0x298) = *(undefined8 *)(prVar7 + 0x298);
      *(undefined8 *)(prVar10 + 0x2a0) = *(undefined8 *)(prVar7 + 0x2a0);
      *(undefined8 *)(prVar10 + 0x2a8) = *(undefined8 *)(prVar7 + 0x2a8);
      *(undefined8 *)(prVar10 + 0x2b0) = *(undefined8 *)(prVar7 + 0x2b0);
      if (pcVar6 == rglWidget_base::set_raw_mesh) {
        if (*(long **)(this_01 + 0x1f0) != (long *)0x0) {
          (**(code **)(**(long **)(this_01 + 0x1f0) + 8))();
        }
        *(rglMesh **)(this_01 + 0x1f0) = prVar10;
      }
      else {
        (*pcVar6)(this_01,5,prVar10);
        prVar10 = *(rglMesh **)(this_01 + 0x1f0);
      }
      fVar24 = *(float *)(this + 0x1a0) * 0.5;
      fVar8 = *(float *)(this + 0x19c);
      if (prVar10[0x231] == (rglMesh)0x0) {
        FUN_00ecdf90();
      }
      pfVar20 = *(float **)(prVar10 + 0x1f0);
      for (pfVar11 = *(float **)(prVar10 + 0x1e8); pfVar11 < pfVar20; pfVar11 = pfVar11 + 6) {
        *pfVar11 = *pfVar11 * fVar8;
        pfVar11[1] = pfVar11[1] * fVar24;
        pfVar11[3] = pfVar11[3] * fVar8;
        pfVar11[4] = pfVar11[4] * fVar24;
      }
      uVar4 = *(uint *)(prVar10 + 0x270);
      if (uVar4 != 0) {
        lVar9 = *(long *)(prVar10 + 0x260);
        uVar13 = 0;
        do {
          puVar15 = (undefined8 *)(uVar13 * 0x30 + lVar9);
          pfVar11 = (float *)puVar15[1];
          for (pfVar20 = (float *)*puVar15; pfVar11 != pfVar20; pfVar20 = pfVar20 + 3) {
            *pfVar20 = *pfVar20 * fVar8;
            pfVar20[1] = pfVar20[1] * fVar24;
          }
          uVar14 = (int)uVar13 + 1;
          uVar13 = (ulong)uVar14;
        } while (uVar14 < uVar4);
      }
      lVar9 = *(long *)(prVar10 + 0x1b8);
      uVar13 = 0;
      if ((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7 != 0) {
        do {
          lVar9 = lVar9 + uVar13 * 0x48;
          fVar22 = *(float *)(lVar9 + 0x24) * fVar8;
          fVar21 = *(float *)(lVar9 + 0x28) * fVar24;
          *(float *)(lVar9 + 0x24) = fVar22;
          *(float *)(lVar9 + 0x28) = fVar21;
          fVar21 = fVar21 * fVar21 + fVar22 * fVar22 +
                   *(float *)(lVar9 + 0x2c) * *(float *)(lVar9 + 0x2c);
          fVar22 = SQRT(fVar21);
          if (NAN(fVar22)) {
            fVar22 = sqrtf(fVar21);
          }
          if (fVar22 <= 1e-10) {
            *(undefined4 *)(lVar9 + 0x24) = 0;
            *(undefined4 *)(lVar9 + 0x28) = 0x3f800000;
            *(undefined4 *)(lVar9 + 0x2c) = 0;
          }
          else {
            fVar22 = 1.0 / fVar22;
            *(float *)(lVar9 + 0x24) = *(float *)(lVar9 + 0x24) * fVar22;
            *(float *)(lVar9 + 0x2c) = fVar22 * *(float *)(lVar9 + 0x2c);
            *(float *)(lVar9 + 0x28) = *(float *)(lVar9 + 0x28) * fVar22;
          }
          pfVar20 = (float *)(uVar13 * 0x48 + *(long *)(prVar10 + 0x1b8));
          fVar22 = *pfVar20 * fVar8;
          fVar21 = pfVar20[1] * fVar24;
          *pfVar20 = fVar22;
          pfVar20[1] = fVar21;
          fVar21 = fVar21 * fVar21 + fVar22 * fVar22 + pfVar20[2] * pfVar20[2];
          fVar22 = SQRT(fVar21);
          if (NAN(fVar22)) {
            fVar22 = sqrtf(fVar21);
          }
          if (1e-10 < fVar22) {
            fVar22 = 1.0 / fVar22;
            *pfVar20 = *pfVar20 * fVar22;
            pfVar20[2] = fVar22 * pfVar20[2];
            pfVar20[1] = pfVar20[1] * fVar22;
          }
          else {
            *pfVar20 = 0.0;
            pfVar20[1] = 1.0;
            pfVar20[2] = 0.0;
          }
          lVar9 = *(long *)(prVar10 + 0x1b8);
          uVar13 = (ulong)((int)uVar13 + 1);
        } while (uVar13 < (ulong)((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7));
      }
      bVar19 = fVar8 < 0.0;
      if (fVar24 < 0.0) {
        bVar19 = (fVar8 < 0.0) + 1;
      }
      if ((bVar19 & 1) != 0) {
        if (prVar10[0x230] == (rglMesh)0x0) {
          std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                    ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(prVar10 + 0x218),
                     (vector *)(*(long *)(prVar10 + 0xb0) + 0x218));
          prVar10[0x230] = (rglMesh)0x1;
        }
        lVar9 = *(long *)(prVar10 + 0x218);
        uVar13 = 0;
        uVar17 = (*(long *)(prVar10 + 0x220) - lVar9 >> 1) * -0x5555555555555555;
        if (uVar17 != 0) {
          do {
            puVar1 = (undefined2 *)(lVar9 + uVar13 * 6);
            uVar2 = puVar1[2];
            puVar1[2] = *puVar1;
            *puVar1 = uVar2;
            uVar13 = (ulong)((int)uVar13 + 1);
          } while (uVar13 < uVar17);
        }
        prVar10[0x2ec] = (rglMesh)0x1;
      }
      prVar10[0x2cc] = (rglMesh)0x1;
      fVar21 = *(float *)(prVar10 + 0x394) * fVar8;
      fVar25 = *(float *)(prVar10 + 0x3a4) * fVar8;
      fVar22 = *(float *)(prVar10 + 0x398);
      fVar26 = *(float *)(prVar10 + 0x3a8) * fVar24;
      *(float *)(prVar10 + 0x394) = fVar21;
      *(float *)(prVar10 + 0x398) = fVar22 * fVar24;
      *(float *)(prVar10 + 0x3a4) = fVar25;
      *(float *)(prVar10 + 0x3a8) = fVar26;
      if (fVar21 <= fVar25) {
        fVar27 = (fVar22 * fVar24 + fVar26) * 0.5;
        fVar22 = (fVar21 + fVar25) * 0.5;
        fVar21 = (*(float *)(prVar10 + 0x39c) + *(float *)(prVar10 + 0x3ac)) * 0.5;
        fVar26 = fVar26 - fVar27;
        *(float *)(prVar10 + 0x3b8) = fVar27;
        fVar25 = fVar25 - fVar22;
        *(float *)(prVar10 + 0x3b4) = fVar22;
        fVar22 = *(float *)(prVar10 + 0x3ac) - fVar21;
        *(float *)(prVar10 + 0x3bc) = fVar21;
        fVar21 = fVar25 * fVar25 + fVar26 * fVar26 + fVar22 * fVar22;
        fVar22 = SQRT(fVar21);
        if (NAN(fVar22)) {
          fVar22 = sqrtf(fVar21);
        }
        *(float *)(prVar10 + 0x3c4) = fVar22;
      }
      if (((rgl_HLSL_mode != 0) && (bVar19 != 0)) &&
         (lVar9 = *(long *)(prVar10 + 0x1b8),
         (*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7 != 0)) {
        uVar13 = 0;
        do {
          lVar9 = lVar9 + uVar13 * 0x48;
          fVar22 = *(float *)(lVar9 + 0xc) * fVar8;
          fVar21 = *(float *)(lVar9 + 0x10) * fVar24;
          *(float *)(lVar9 + 0xc) = fVar22;
          *(float *)(lVar9 + 0x10) = fVar21;
          fVar21 = fVar21 * fVar21 + fVar22 * fVar22 +
                   *(float *)(lVar9 + 0x14) * *(float *)(lVar9 + 0x14);
          fVar22 = SQRT(fVar21);
          if (NAN(fVar22)) {
            fVar22 = sqrtf(fVar21);
          }
          if (fVar22 <= 1e-10) {
            *(undefined4 *)(lVar9 + 0xc) = 0;
            *(undefined4 *)(lVar9 + 0x10) = 0x3f800000;
            *(undefined4 *)(lVar9 + 0x14) = 0;
          }
          else {
            fVar22 = 1.0 / fVar22;
            *(float *)(lVar9 + 0xc) = *(float *)(lVar9 + 0xc) * fVar22;
            *(float *)(lVar9 + 0x14) = fVar22 * *(float *)(lVar9 + 0x14);
            *(float *)(lVar9 + 0x10) = *(float *)(lVar9 + 0x10) * fVar22;
          }
          fVar22 = *(float *)(lVar9 + 0x18) * fVar8;
          fVar21 = *(float *)(lVar9 + 0x1c) * fVar24;
          *(float *)(lVar9 + 0x18) = fVar22;
          *(float *)(lVar9 + 0x1c) = fVar21;
          fVar21 = fVar21 * fVar21 + fVar22 * fVar22 +
                   *(float *)(lVar9 + 0x20) * *(float *)(lVar9 + 0x20);
          fVar22 = SQRT(fVar21);
          if (NAN(fVar22)) {
            fVar22 = sqrtf(fVar21);
          }
          if (1e-10 < fVar22) {
            fVar22 = 1.0 / fVar22;
            *(float *)(lVar9 + 0x18) = *(float *)(lVar9 + 0x18) * fVar22;
            *(float *)(lVar9 + 0x20) = fVar22 * *(float *)(lVar9 + 0x20);
            *(float *)(lVar9 + 0x1c) = *(float *)(lVar9 + 0x1c) * fVar22;
          }
          else {
            *(undefined4 *)(lVar9 + 0x18) = 0;
            *(undefined4 *)(lVar9 + 0x1c) = 0x3f800000;
            *(undefined4 *)(lVar9 + 0x20) = 0;
          }
          lVar9 = *(long *)(prVar10 + 0x1b8);
          uVar13 = (ulong)((int)uVar13 + 1);
        } while (uVar13 < (ulong)((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7));
      }
      (**(code **)(*(long *)this_01 + 0x198))(this_01,local_138 + *(long *)(this + 0x328));
      lVar9 = *(long *)this_01;
      if (*(code **)(lVar9 + 200) == rglWidget_base::set_task_condition) {
        *(undefined4 *)(this_01 + 0xe0) = 0x10000;
      }
      else {
        (**(code **)(lVar9 + 200))(this_01,0x10000);
        lVar9 = *(long *)this_01;
      }
      if (*(code **)(lVar9 + 0xd0) == rglWidget_base::set_task) {
        *(undefined4 *)(this_01 + 0xe4) = 3;
      }
      else {
        (**(code **)(lVar9 + 0xd0))(this_01,3);
      }
      lVar9 = *(long *)this_00;
      if (*(code **)(lVar9 + 0x1e8) == rglContainer_widget::add_child) {
        puVar15 = *(undefined8 **)(this_00 + 0x3b8);
        local_100 = this_01;
        if (puVar15 == *(undefined8 **)(this_00 + 0x3c0)) {
          std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
          _M_emplace_back_aux<rglWidget_base*>
                    ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(this_00 + 0x3b0),
                     &local_100);
          lVar9 = *(long *)this_00;
        }
        else {
          if (puVar15 == (undefined8 *)0x0) {
            lVar12 = 0;
          }
          else {
            *puVar15 = this_01;
            lVar12 = *(long *)(this_00 + 0x3b8);
            lVar9 = *(long *)this_00;
          }
          *(long *)(this_00 + 0x3b8) = lVar12 + 8;
        }
        *(rglContainer_widget **)(local_100 + 0x2e8) = this_00;
        (**(code **)(lVar9 + 0xe0))(this_00);
      }
      else {
        (**(code **)(lVar9 + 0x1e8))(this_00,this_01);
      }
      uVar18 = uVar18 + 1;
      local_138 = local_138 + 0x98;
    } while (uVar18 < (ulong)((*(long *)(this + 0x330) - *(long *)(this + 0x328) >> 3) *
                             -0x79435e50d79435e5));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return this_00;
}

