// rglListbox::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&)  Linux 0xf92b20

/* rglListbox::render(rglRender_context*, float&, rglVec2 const&, rglVec2 const&) */

void __thiscall
rglListbox::render(rglListbox *this,rglRender_context *param_1,float *param_2,rglVec2 *param_3,
                  rglVec2 *param_4)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  code *pcVar5;
  rglMesh *prVar6;
  long lVar7;
  float fVar8;
  rglWidget_base *this_00;
  long lVar9;
  rglMesh *prVar10;
  float *pfVar11;
  ulong uVar12;
  uint uVar13;
  undefined8 *puVar14;
  int iVar15;
  long lVar16;
  rglMesh *prVar17;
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
  ulong local_c8;
  long local_c0;
  rglWidget_base *local_70;
  float local_68;
  float local_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x45c] == (rglListbox)0x0) {
    local_64 = *(float *)(this + 0x444) * *(float *)(this + 0x1a0);
    local_68 = *(float *)(this + 0x440) * *(float *)(this + 0x19c);
    fStack_44 = (float)(ulong)((*(long *)(this + 0x3e0) - *(long *)(this + 0x3d8) >> 3) *
                              -0x79435e50d79435e5) * local_64;
    local_48 = local_68;
    (**(code **)(*(long *)this + 0xf0))(this,&local_48);
    local_c0 = 0;
    local_c8 = 0;
    if ((*(long *)(this + 0x3e0) - *(long *)(this + 0x3d8) >> 3) * -0x79435e50d79435e5 != 0) {
      do {
        this_00 = ::operator_new(800);
        *(undefined ***)this_00 = &PTR__rglWidget_base_01417f40;
        *(undefined4 *)(this_00 + 8) = 0;
        uVar23 = rgl_cur_msec;
        *(undefined4 *)(this_00 + 0x18) = 0;
        *(undefined4 *)(this_00 + 0x28) = 0;
        *(undefined4 *)(this_00 + 0x38) = 0;
        *(undefined4 *)(this_00 + 0x48) = 0;
        *(undefined4 *)(this_00 + 0x58) = 0;
        *(undefined8 *)(this_00 + 0x10) = uVar23;
        *(undefined8 *)(this_00 + 0x20) = uVar23;
        *(undefined8 *)(this_00 + 0x30) = uVar23;
        *(undefined8 *)(this_00 + 0x40) = uVar23;
        *(undefined8 *)(this_00 + 0x50) = uVar23;
        *(undefined8 *)(this_00 + 0x60) = uVar23;
        *(undefined4 *)(this_00 + 0x68) = 0;
        *(undefined8 *)(this_00 + 0x70) = uVar23;
                    /* try { // try from 00f92ce5 to 00f92ce9 has its CatchHandler @ 00f95eba */
        rglString::rglString((rglString *)(this_00 + 0xe8));
        uVar23 = rgl_cur_msec;
        *(undefined4 *)(this_00 + 0x188) = 0;
        *(undefined8 *)(this_00 + 400) = uVar23;
                    /* try { // try from 00f92d09 to 00f92d0d has its CatchHandler @ 00f95eb5 */
        rglString::rglString((rglString *)(this_00 + 0x230));
        this_00[0x198] = (rglWidget_base)0x1;
        *(undefined4 *)(this_00 + 0x1a4) = 0;
        *(undefined4 *)(this_00 + 0x1a8) = 0;
        *(undefined4 *)(this_00 + 0x1ac) = 0;
        *(undefined4 *)(this_00 + 0x1b0) = 0;
        *(undefined8 *)(this_00 + 0x2e8) = 0;
        *(undefined4 *)(this_00 + 0x1c4) = 0;
        *(long *)(this_00 + 0x10) = (&rgl_cur_msec)[*(int *)(this_00 + 8)] + -100000;
        lVar9 = 0;
        do {
          *(undefined8 *)(this_00 + lVar9 * 8 + 0x1c8) = 0;
          this_00[lVar9 + 0x218] = (rglWidget_base)0x0;
          lVar9 = lVar9 + 1;
        } while (lVar9 != 10);
        this_00[0x218] = (rglWidget_base)0x1;
        this_00[0x21c] = (rglWidget_base)0x1;
        *(undefined8 *)(this_00 + 0x228) = 0;
        *(undefined4 *)(this_00 + 0x2dc) = 0x11;
        *(undefined4 *)(this_00 + 0x2c8) = 0x3ba3d70a;
        *(undefined4 *)(this_00 + 0x2cc) = 0;
        *(undefined4 *)(this_00 + 0x2d0) = 0x3cc49ba6;
        *(undefined4 *)(this_00 + 0x2d4) = 0x3cc49ba6;
        *(undefined4 *)(this_00 + 0x2e0) = 0xff000000;
        *(undefined4 *)(this_00 + 0x2e4) = 0xff000000;
        this_00[0x2d8] = (rglWidget_base)0x0;
        *(undefined4 *)(this_00 + 0xd8) = 0;
        *(undefined4 *)(this_00 + 0xdc) = 0;
        *(undefined4 *)(this_00 + 0xe0) = 0;
        *(undefined4 *)(this_00 + 0xe4) = 0;
        *(undefined8 *)(this_00 + 0x2f0) = 0;
        *(undefined4 *)(this_00 + 0x2f8) = 0;
        *(undefined4 *)(this_00 + 0x2fc) = 0;
        *(undefined4 *)(this_00 + 0x300) = 1;
        *(undefined4 *)(this_00 + 0x304) = 0;
        *(undefined4 *)(this_00 + 0x308) = 0;
        *(undefined4 *)(this_00 + 0x30c) = 0x3f800000;
        this_00[0x222] = (rglWidget_base)0x0;
        this_00[0x223] = (rglWidget_base)0x0;
        *(undefined4 *)(this_00 + 0x1bc) = 0;
        *(undefined4 *)(this_00 + 0x1c0) = 0;
        *(undefined4 *)(this_00 + 0x1b4) = 0;
        *(undefined4 *)(this_00 + 0x1b8) = 0;
        *(undefined4 *)(this_00 + 0x78) = 0xbf800000;
        *(undefined4 *)(this_00 + 0x7c) = 0xbf800000;
        *(undefined4 *)(this_00 + 0x80) = 0xbf800000;
        *(undefined4 *)(this_00 + 0x84) = 0xbf800000;
        *(undefined4 *)(this_00 + 0x88) = 0xbf800000;
        fStack_44 = (float)(int)local_c8 * local_64;
        *(undefined4 *)(this_00 + 0x8c) = 0xbf800000;
        this_00[0xd0] = (rglWidget_base)0x0;
        this_00[0xd1] = (rglWidget_base)0x0;
        this_00[0xd2] = (rglWidget_base)0x0;
        this_00[0xd3] = (rglWidget_base)0x0;
        this_00[0xd4] = (rglWidget_base)0x0;
        this_00[0xd5] = (rglWidget_base)0x0;
        *(undefined4 *)(this_00 + 0x19c) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x1a0) = 0x3f800000;
        *(undefined4 *)(this_00 + 0x180) = 0;
        *(undefined4 *)(this_00 + 0x310) = 0;
        *(undefined4 *)(this_00 + 0x314) = 0;
        *(undefined ***)this_00 = &PTR__rglSimple_button_01417558;
        this_00[0x318] = (rglWidget_base)0x0;
        *(undefined4 *)(this_00 + 0x31c) = 3;
        local_48 = 0.0;
        rglWidget_base::set_position(this_00,(rglVec2 *)&local_48);
        (**(code **)(*(long *)this_00 + 0xf0))(this_00,&local_68);
        lVar9 = *(long *)this_00;
        fStack_54 = *(float *)(this + 0x450) * *(float *)(this + 0x1a0);
        local_58 = *(float *)(this + 0x44c) * *(float *)(this + 0x19c);
        if (*(code **)(lVar9 + 0x100) == rglWidget_base::set_text_size) {
          if ((*(uint *)(this_00 + 0x2dc) & 2) != 0) {
            *(uint *)(this_00 + 0x2dc) = *(uint *)(this_00 + 0x2dc) & 0xfffffffd;
          }
          *(ulong *)(this_00 + 0x2d0) = CONCAT44(fStack_54,local_58);
          if ((*(uint *)(this_00 + 0x2dc) & 0x300) == 0x200) {
            local_48 = 1.0;
            fStack_44 = 0.75;
            (**(code **)(lVar9 + 0xf0))(this_00,&local_48);
            lVar9 = *(long *)this_00;
          }
          if (((byte)this_00[0x2dd] & 2) != 0) {
            uVar23 = (**(code **)(lVar9 + 0x178))(this_00);
            if (((byte)this_00[0x2dd] & 1) == 0) {
              local_48 = (float)uVar23;
            }
            else {
              local_48 = *(float *)(this_00 + 0x1b4);
            }
            fVar8 = (float)((ulong)uVar23 >> 0x20);
            fStack_44 = fVar8;
            (**(code **)(*(long *)this_00 + 0xf0))(this_00,&local_48);
            *(float *)(this_00 + 0x2cc) = fVar8 - *(float *)(this_00 + 0x2d4) * 0.63;
            (**(code **)(*(long *)this_00 + 0x178))(this_00);
            lVar9 = *(long *)this_00;
          }
        }
        else {
          (**(code **)(lVar9 + 0x100))(this_00,&local_58);
          lVar9 = *(long *)this_00;
        }
        fStack_44 = *(float *)(this + 0x458) * *(float *)(this + 0x1a0);
        local_48 = *(float *)(this + 0x454) * *(float *)(this + 0x19c);
        if (*(code **)(lVar9 + 0x108) == rglWidget_base::set_text_position) {
          if ((*(uint *)(this_00 + 0x2dc) & 1) != 0) {
            *(uint *)(this_00 + 0x2dc) = *(uint *)(this_00 + 0x2dc) & 0xfffffffe;
          }
          *(ulong *)(this_00 + 0x2c8) = CONCAT44(fStack_44,local_48);
        }
        else {
          (**(code **)(lVar9 + 0x108))(this_00,&local_48);
          lVar9 = *(long *)this_00;
        }
        pcVar5 = *(code **)(lVar9 + 0x130);
        prVar6 = *(rglMesh **)(this + 0x410);
        prVar10 = ::operator_new(0x3d0);
        *(undefined ***)prVar10 = &PTR__rglResource_01417340;
                    /* try { // try from 00f930b4 to 00f930b8 has its CatchHandler @ 00f95eb3 */
        rglString::rglString((rglString *)(prVar10 + 8));
        *(undefined4 *)(prVar10 + 0xa0) = 0;
        *(undefined4 *)(prVar10 + 0xa4) = 0xffffffff;
        *(undefined4 *)(prVar10 + 0xa8) = 0;
        *(undefined ***)prVar10 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00f930e5 to 00f930e9 has its CatchHandler @ 00f95eb1 */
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
        prVar17 = *(rglMesh **)(prVar6 + 0xb0);
        *(undefined4 *)(prVar10 + 0x16c) = 0;
        *(undefined4 *)(prVar10 + 0x37c) = 0x80;
        *(undefined8 *)(prVar10 + 0x388) = 0;
        *(undefined4 *)(prVar10 + 0x390) = 0;
        prVar10[0x3c8] = (rglMesh)0x0;
        *(undefined8 *)(prVar10 + 0x250) = 0;
        prVar10[0x3c9] = (rglMesh)0x0;
        *(undefined4 *)(prVar10 + 0x234) = 0xffffffff;
        if (prVar17 == (rglMesh *)0x0) {
          prVar17 = prVar6;
        }
        rglMesh::set_base_mesh(prVar10,prVar17);
        lVar9 = *(long *)(prVar6 + 0x150);
        *(long *)(prVar10 + 0x150) = lVar9;
        if (lVar9 != 0) {
          *(int *)(lVar9 + 0x1a0) = *(int *)(lVar9 + 0x1a0) + 1;
        }
        *(undefined4 *)(prVar10 + 0x158) = *(undefined4 *)(prVar6 + 0x158);
        *(undefined4 *)(prVar10 + 0x164) = *(undefined4 *)(prVar6 + 0x164);
        uVar3 = *(undefined4 *)(prVar6 + 0x168);
        prVar10[0x230] = (rglMesh)0x0;
        prVar10[0x231] = (rglMesh)0x0;
        *(undefined4 *)(prVar10 + 0x168) = uVar3;
        rglString::operator=((rglString *)(prVar10 + 8),(rglString *)(prVar6 + 8));
        *(undefined4 *)(prVar10 + 0x390) = *(undefined4 *)(prVar6 + 0x390);
        *(undefined8 *)(prVar10 + 0x394) = *(undefined8 *)(prVar6 + 0x394);
        *(undefined8 *)(prVar10 + 0x39c) = *(undefined8 *)(prVar6 + 0x39c);
        *(undefined8 *)(prVar10 + 0x3a4) = *(undefined8 *)(prVar6 + 0x3a4);
        *(undefined8 *)(prVar10 + 0x3ac) = *(undefined8 *)(prVar6 + 0x3ac);
        *(undefined8 *)(prVar10 + 0x3b4) = *(undefined8 *)(prVar6 + 0x3b4);
        *(undefined8 *)(prVar10 + 0x3bc) = *(undefined8 *)(prVar6 + 0x3bc);
        uVar3 = *(undefined4 *)(prVar6 + 0x3c4);
        prVar10[0x3c8] = (rglMesh)0x0;
        *(undefined4 *)(prVar10 + 0x3c4) = uVar3;
        *(undefined4 *)(prVar10 + 0x170) = *(undefined4 *)(prVar6 + 0x170);
        prVar10[0x174] = prVar6[0x174];
        *(undefined4 *)(prVar10 + 0x2b8) = *(undefined4 *)(prVar6 + 0x2b8);
        *(undefined8 *)(prVar10 + 0x278) = *(undefined8 *)(prVar6 + 0x278);
        *(undefined8 *)(prVar10 + 0x280) = *(undefined8 *)(prVar6 + 0x280);
        *(undefined8 *)(prVar10 + 0x288) = *(undefined8 *)(prVar6 + 0x288);
        *(undefined8 *)(prVar10 + 0x290) = *(undefined8 *)(prVar6 + 0x290);
        *(undefined8 *)(prVar10 + 0x298) = *(undefined8 *)(prVar6 + 0x298);
        *(undefined8 *)(prVar10 + 0x2a0) = *(undefined8 *)(prVar6 + 0x2a0);
        *(undefined8 *)(prVar10 + 0x2a8) = *(undefined8 *)(prVar6 + 0x2a8);
        *(undefined8 *)(prVar10 + 0x2b0) = *(undefined8 *)(prVar6 + 0x2b0);
        if (pcVar5 == rglWidget_base::set_raw_mesh) {
          if (*(long **)(this_00 + 0x1e8) != (long *)0x0) {
            (**(code **)(**(long **)(this_00 + 0x1e8) + 8))();
          }
          *(rglMesh **)(this_00 + 0x1e8) = prVar10;
        }
        else {
          (*pcVar5)(this_00,4,prVar10);
          prVar10 = *(rglMesh **)(this_00 + 0x1e8);
        }
        fVar26 = *(float *)(this + 0x1a0) * 0.5;
        fVar8 = *(float *)(this + 0x19c);
        if (prVar10[0x231] == (rglMesh)0x0) {
          FUN_00ecdf90(prVar10);
        }
        pfVar20 = *(float **)(prVar10 + 0x1f0);
        for (pfVar11 = *(float **)(prVar10 + 0x1e8); pfVar11 < pfVar20; pfVar11 = pfVar11 + 6) {
          *pfVar11 = *pfVar11 * fVar8;
          pfVar11[1] = pfVar11[1] * fVar26;
          pfVar11[3] = pfVar11[3] * fVar8;
          pfVar11[4] = pfVar11[4] * fVar26;
        }
        uVar4 = *(uint *)(prVar10 + 0x270);
        if (uVar4 != 0) {
          lVar9 = *(long *)(prVar10 + 0x260);
          uVar12 = 0;
          do {
            puVar14 = (undefined8 *)(uVar12 * 0x30 + lVar9);
            pfVar11 = (float *)puVar14[1];
            for (pfVar20 = (float *)*puVar14; pfVar20 != pfVar11; pfVar20 = pfVar20 + 3) {
              *pfVar20 = *pfVar20 * fVar8;
              pfVar20[1] = pfVar20[1] * fVar26;
            }
            uVar13 = (int)uVar12 + 1;
            uVar12 = (ulong)uVar13;
          } while (uVar13 < uVar4);
        }
        lVar9 = *(long *)(prVar10 + 0x1b8);
        uVar12 = 0;
        if ((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7 != 0) {
          do {
            lVar9 = lVar9 + uVar12 * 0x48;
            fVar21 = *(float *)(lVar9 + 0x24) * fVar8;
            fVar22 = *(float *)(lVar9 + 0x28) * fVar26;
            *(float *)(lVar9 + 0x24) = fVar21;
            *(float *)(lVar9 + 0x28) = fVar22;
            fVar21 = *(float *)(lVar9 + 0x2c) * *(float *)(lVar9 + 0x2c) +
                     fVar22 * fVar22 + fVar21 * fVar21;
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
            pfVar20 = (float *)(uVar12 * 0x48 + *(long *)(prVar10 + 0x1b8));
            fVar21 = *pfVar20 * fVar8;
            fVar22 = pfVar20[1] * fVar26;
            *pfVar20 = fVar21;
            pfVar20[1] = fVar22;
            fVar21 = pfVar20[2] * pfVar20[2] + fVar22 * fVar22 + fVar21 * fVar21;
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
            uVar12 = (ulong)((int)uVar12 + 1);
          } while (uVar12 < (ulong)((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7)
                  );
        }
        bVar19 = fVar8 < 0.0;
        if (fVar26 < 0.0) {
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
          uVar12 = 0;
          uVar18 = (*(long *)(prVar10 + 0x220) - lVar9 >> 1) * -0x5555555555555555;
          if (uVar18 != 0) {
            do {
              puVar1 = (undefined2 *)(lVar9 + uVar12 * 6);
              uVar2 = puVar1[2];
              puVar1[2] = *puVar1;
              *puVar1 = uVar2;
              uVar12 = (ulong)((int)uVar12 + 1);
            } while (uVar12 < uVar18);
          }
          prVar10[0x2ec] = (rglMesh)0x1;
        }
        prVar10[0x2cc] = (rglMesh)0x1;
        fVar25 = *(float *)(prVar10 + 0x394) * fVar8;
        fVar21 = *(float *)(prVar10 + 0x3a4) * fVar8;
        fVar22 = *(float *)(prVar10 + 0x398);
        fVar24 = *(float *)(prVar10 + 0x3a8) * fVar26;
        *(float *)(prVar10 + 0x394) = fVar25;
        *(float *)(prVar10 + 0x398) = fVar22 * fVar26;
        *(float *)(prVar10 + 0x3a4) = fVar21;
        *(float *)(prVar10 + 0x3a8) = fVar24;
        if (fVar25 <= fVar21) {
          fVar27 = (fVar22 * fVar26 + fVar24) * 0.5;
          fVar22 = (fVar25 + fVar21) * 0.5;
          fVar25 = (*(float *)(prVar10 + 0x39c) + *(float *)(prVar10 + 0x3ac)) * 0.5;
          fVar24 = fVar24 - fVar27;
          *(float *)(prVar10 + 0x3b8) = fVar27;
          fVar21 = fVar21 - fVar22;
          *(float *)(prVar10 + 0x3b4) = fVar22;
          fVar22 = *(float *)(prVar10 + 0x3ac) - fVar25;
          *(float *)(prVar10 + 0x3bc) = fVar25;
          fVar22 = fVar21 * fVar21 + fVar24 * fVar24 + fVar22 * fVar22;
          fVar21 = SQRT(fVar22);
          if (NAN(fVar21)) {
            fVar21 = sqrtf(fVar22);
          }
          *(float *)(prVar10 + 0x3c4) = fVar21;
        }
        if (((rgl_HLSL_mode != 0) && (bVar19 != 0)) &&
           (lVar9 = *(long *)(prVar10 + 0x1b8),
           (*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7 != 0)) {
          uVar12 = 0;
          do {
            lVar9 = lVar9 + uVar12 * 0x48;
            fVar21 = *(float *)(lVar9 + 0xc) * fVar8;
            fVar22 = *(float *)(lVar9 + 0x10) * fVar26;
            *(float *)(lVar9 + 0xc) = fVar21;
            *(float *)(lVar9 + 0x10) = fVar22;
            fVar21 = *(float *)(lVar9 + 0x14) * *(float *)(lVar9 + 0x14) +
                     fVar22 * fVar22 + fVar21 * fVar21;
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
            fVar21 = *(float *)(lVar9 + 0x18) * fVar8;
            fVar22 = *(float *)(lVar9 + 0x1c) * fVar26;
            *(float *)(lVar9 + 0x18) = fVar21;
            *(float *)(lVar9 + 0x1c) = fVar22;
            fVar21 = *(float *)(lVar9 + 0x20) * *(float *)(lVar9 + 0x20) +
                     fVar22 * fVar22 + fVar21 * fVar21;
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
            uVar12 = (ulong)((int)uVar12 + 1);
          } while (uVar12 < (ulong)((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7)
                  );
        }
        prVar6 = *(rglMesh **)(this + 0x408);
        *(undefined4 *)(*(long *)(this_00 + 0x1e8) + 0x164) = *(undefined4 *)(this + 0x460);
        pcVar5 = *(code **)(*(long *)this_00 + 0x130);
        prVar10 = ::operator_new(0x3d0);
        *(undefined ***)prVar10 = &PTR__rglResource_01417340;
                    /* try { // try from 00f93c7e to 00f93c82 has its CatchHandler @ 00f95eaf */
        rglString::rglString((rglString *)(prVar10 + 8));
        *(undefined4 *)(prVar10 + 0xa0) = 0;
        *(undefined4 *)(prVar10 + 0xa4) = 0xffffffff;
        *(undefined4 *)(prVar10 + 0xa8) = 0;
        *(undefined ***)prVar10 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00f93caf to 00f93cb3 has its CatchHandler @ 00f95ead */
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
        prVar17 = *(rglMesh **)(prVar6 + 0xb0);
        *(undefined4 *)(prVar10 + 0x16c) = 0;
        *(undefined4 *)(prVar10 + 0x37c) = 0x80;
        *(undefined8 *)(prVar10 + 0x388) = 0;
        *(undefined4 *)(prVar10 + 0x390) = 0;
        prVar10[0x3c8] = (rglMesh)0x0;
        *(undefined8 *)(prVar10 + 0x250) = 0;
        prVar10[0x3c9] = (rglMesh)0x0;
        *(undefined4 *)(prVar10 + 0x234) = 0xffffffff;
        if (prVar17 == (rglMesh *)0x0) {
          prVar17 = prVar6;
        }
        rglMesh::set_base_mesh(prVar10,prVar17);
        lVar9 = *(long *)(prVar6 + 0x150);
        *(long *)(prVar10 + 0x150) = lVar9;
        if (lVar9 != 0) {
          *(int *)(lVar9 + 0x1a0) = *(int *)(lVar9 + 0x1a0) + 1;
        }
        *(undefined4 *)(prVar10 + 0x158) = *(undefined4 *)(prVar6 + 0x158);
        *(undefined4 *)(prVar10 + 0x164) = *(undefined4 *)(prVar6 + 0x164);
        uVar3 = *(undefined4 *)(prVar6 + 0x168);
        prVar10[0x230] = (rglMesh)0x0;
        prVar10[0x231] = (rglMesh)0x0;
        *(undefined4 *)(prVar10 + 0x168) = uVar3;
        rglString::operator=((rglString *)(prVar10 + 8),(rglString *)(prVar6 + 8));
        *(undefined4 *)(prVar10 + 0x390) = *(undefined4 *)(prVar6 + 0x390);
        *(undefined8 *)(prVar10 + 0x394) = *(undefined8 *)(prVar6 + 0x394);
        *(undefined8 *)(prVar10 + 0x39c) = *(undefined8 *)(prVar6 + 0x39c);
        *(undefined8 *)(prVar10 + 0x3a4) = *(undefined8 *)(prVar6 + 0x3a4);
        *(undefined8 *)(prVar10 + 0x3ac) = *(undefined8 *)(prVar6 + 0x3ac);
        *(undefined8 *)(prVar10 + 0x3b4) = *(undefined8 *)(prVar6 + 0x3b4);
        *(undefined8 *)(prVar10 + 0x3bc) = *(undefined8 *)(prVar6 + 0x3bc);
        uVar3 = *(undefined4 *)(prVar6 + 0x3c4);
        prVar10[0x3c8] = (rglMesh)0x0;
        *(undefined4 *)(prVar10 + 0x3c4) = uVar3;
        *(undefined4 *)(prVar10 + 0x170) = *(undefined4 *)(prVar6 + 0x170);
        prVar10[0x174] = prVar6[0x174];
        *(undefined4 *)(prVar10 + 0x2b8) = *(undefined4 *)(prVar6 + 0x2b8);
        *(undefined8 *)(prVar10 + 0x278) = *(undefined8 *)(prVar6 + 0x278);
        *(undefined8 *)(prVar10 + 0x280) = *(undefined8 *)(prVar6 + 0x280);
        *(undefined8 *)(prVar10 + 0x288) = *(undefined8 *)(prVar6 + 0x288);
        *(undefined8 *)(prVar10 + 0x290) = *(undefined8 *)(prVar6 + 0x290);
        *(undefined8 *)(prVar10 + 0x298) = *(undefined8 *)(prVar6 + 0x298);
        *(undefined8 *)(prVar10 + 0x2a0) = *(undefined8 *)(prVar6 + 0x2a0);
        *(undefined8 *)(prVar10 + 0x2a8) = *(undefined8 *)(prVar6 + 0x2a8);
        *(undefined8 *)(prVar10 + 0x2b0) = *(undefined8 *)(prVar6 + 0x2b0);
        if (pcVar5 == rglWidget_base::set_raw_mesh) {
          if (*(long **)(this_00 + 0x1e0) != (long *)0x0) {
            (**(code **)(**(long **)(this_00 + 0x1e0) + 8))();
          }
          *(rglMesh **)(this_00 + 0x1e0) = prVar10;
        }
        else {
          (*pcVar5)(this_00,3,prVar10);
          prVar10 = *(rglMesh **)(this_00 + 0x1e0);
        }
        fVar26 = *(float *)(this + 0x1a0) * 0.5;
        fVar8 = *(float *)(this + 0x19c);
        if (prVar10[0x231] == (rglMesh)0x0) {
          FUN_00ecdf90(prVar10);
        }
        pfVar20 = *(float **)(prVar10 + 0x1f0);
        for (pfVar11 = *(float **)(prVar10 + 0x1e8); pfVar11 < pfVar20; pfVar11 = pfVar11 + 6) {
          *pfVar11 = *pfVar11 * fVar8;
          pfVar11[1] = pfVar11[1] * fVar26;
          pfVar11[3] = pfVar11[3] * fVar8;
          pfVar11[4] = pfVar11[4] * fVar26;
        }
        uVar4 = *(uint *)(prVar10 + 0x270);
        if (uVar4 != 0) {
          lVar9 = *(long *)(prVar10 + 0x260);
          uVar12 = 0;
          do {
            puVar14 = (undefined8 *)(uVar12 * 0x30 + lVar9);
            pfVar11 = (float *)puVar14[1];
            for (pfVar20 = (float *)*puVar14; pfVar20 != pfVar11; pfVar20 = pfVar20 + 3) {
              *pfVar20 = *pfVar20 * fVar8;
              pfVar20[1] = pfVar20[1] * fVar26;
            }
            uVar13 = (int)uVar12 + 1;
            uVar12 = (ulong)uVar13;
          } while (uVar13 < uVar4);
        }
        lVar9 = *(long *)(prVar10 + 0x1b8);
        uVar12 = 0;
        if ((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7 != 0) {
          do {
            lVar9 = lVar9 + uVar12 * 0x48;
            fVar21 = *(float *)(lVar9 + 0x24) * fVar8;
            fVar22 = *(float *)(lVar9 + 0x28) * fVar26;
            *(float *)(lVar9 + 0x24) = fVar21;
            *(float *)(lVar9 + 0x28) = fVar22;
            fVar21 = *(float *)(lVar9 + 0x2c) * *(float *)(lVar9 + 0x2c) +
                     fVar22 * fVar22 + fVar21 * fVar21;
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
            pfVar20 = (float *)(uVar12 * 0x48 + *(long *)(prVar10 + 0x1b8));
            fVar21 = *pfVar20 * fVar8;
            fVar22 = pfVar20[1] * fVar26;
            *pfVar20 = fVar21;
            pfVar20[1] = fVar22;
            fVar21 = pfVar20[2] * pfVar20[2] + fVar22 * fVar22 + fVar21 * fVar21;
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
            uVar12 = (ulong)((int)uVar12 + 1);
          } while (uVar12 < (ulong)((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7)
                  );
        }
        bVar19 = fVar8 < 0.0;
        if (fVar26 < 0.0) {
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
          uVar12 = 0;
          uVar18 = (*(long *)(prVar10 + 0x220) - lVar9 >> 1) * -0x5555555555555555;
          if (uVar18 != 0) {
            do {
              puVar1 = (undefined2 *)(lVar9 + uVar12 * 6);
              uVar2 = puVar1[2];
              puVar1[2] = *puVar1;
              *puVar1 = uVar2;
              uVar12 = (ulong)((int)uVar12 + 1);
            } while (uVar12 < uVar18);
          }
          prVar10[0x2ec] = (rglMesh)0x1;
        }
        prVar10[0x2cc] = (rglMesh)0x1;
        fVar25 = *(float *)(prVar10 + 0x394) * fVar8;
        fVar21 = *(float *)(prVar10 + 0x3a4) * fVar8;
        fVar22 = *(float *)(prVar10 + 0x398);
        fVar24 = *(float *)(prVar10 + 0x3a8) * fVar26;
        *(float *)(prVar10 + 0x394) = fVar25;
        *(float *)(prVar10 + 0x398) = fVar22 * fVar26;
        *(float *)(prVar10 + 0x3a4) = fVar21;
        *(float *)(prVar10 + 0x3a8) = fVar24;
        if (fVar25 <= fVar21) {
          fVar27 = (fVar22 * fVar26 + fVar24) * 0.5;
          fVar22 = (fVar25 + fVar21) * 0.5;
          fVar25 = (*(float *)(prVar10 + 0x39c) + *(float *)(prVar10 + 0x3ac)) * 0.5;
          fVar24 = fVar24 - fVar27;
          *(float *)(prVar10 + 0x3b8) = fVar27;
          fVar21 = fVar21 - fVar22;
          *(float *)(prVar10 + 0x3b4) = fVar22;
          fVar22 = *(float *)(prVar10 + 0x3ac) - fVar25;
          *(float *)(prVar10 + 0x3bc) = fVar25;
          fVar22 = fVar21 * fVar21 + fVar24 * fVar24 + fVar22 * fVar22;
          fVar21 = SQRT(fVar22);
          if (NAN(fVar21)) {
            fVar21 = sqrtf(fVar22);
          }
          *(float *)(prVar10 + 0x3c4) = fVar21;
        }
        if (((rgl_HLSL_mode != 0) && (bVar19 != 0)) &&
           (lVar9 = *(long *)(prVar10 + 0x1b8),
           (*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7 != 0)) {
          uVar12 = 0;
          do {
            lVar9 = lVar9 + uVar12 * 0x48;
            fVar21 = *(float *)(lVar9 + 0xc) * fVar8;
            fVar22 = *(float *)(lVar9 + 0x10) * fVar26;
            *(float *)(lVar9 + 0xc) = fVar21;
            *(float *)(lVar9 + 0x10) = fVar22;
            fVar21 = *(float *)(lVar9 + 0x14) * *(float *)(lVar9 + 0x14) +
                     fVar22 * fVar22 + fVar21 * fVar21;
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
            fVar21 = *(float *)(lVar9 + 0x18) * fVar8;
            fVar22 = *(float *)(lVar9 + 0x1c) * fVar26;
            *(float *)(lVar9 + 0x18) = fVar21;
            *(float *)(lVar9 + 0x1c) = fVar22;
            fVar21 = *(float *)(lVar9 + 0x20) * *(float *)(lVar9 + 0x20) +
                     fVar22 * fVar22 + fVar21 * fVar21;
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
            uVar12 = (ulong)((int)uVar12 + 1);
          } while (uVar12 < (ulong)((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7)
                  );
        }
        prVar6 = *(rglMesh **)(this + 0x418);
        *(undefined4 *)(*(long *)(this_00 + 0x1e0) + 0x164) = *(undefined4 *)(this + 0x460);
        pcVar5 = *(code **)(*(long *)this_00 + 0x130);
        prVar10 = ::operator_new(0x3d0);
        *(undefined ***)prVar10 = &PTR__rglResource_01417340;
                    /* try { // try from 00f94836 to 00f9483a has its CatchHandler @ 00f95e89 */
        rglString::rglString((rglString *)(prVar10 + 8));
        *(undefined4 *)(prVar10 + 0xa0) = 0;
        *(undefined4 *)(prVar10 + 0xa4) = 0xffffffff;
        *(undefined4 *)(prVar10 + 0xa8) = 0;
        *(undefined ***)prVar10 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00f94867 to 00f9486b has its CatchHandler @ 00f95e84 */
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
        prVar17 = *(rglMesh **)(prVar6 + 0xb0);
        *(undefined4 *)(prVar10 + 0x16c) = 0;
        *(undefined4 *)(prVar10 + 0x37c) = 0x80;
        *(undefined8 *)(prVar10 + 0x388) = 0;
        *(undefined4 *)(prVar10 + 0x390) = 0;
        prVar10[0x3c8] = (rglMesh)0x0;
        *(undefined8 *)(prVar10 + 0x250) = 0;
        prVar10[0x3c9] = (rglMesh)0x0;
        *(undefined4 *)(prVar10 + 0x234) = 0xffffffff;
        if (prVar17 == (rglMesh *)0x0) {
          prVar17 = prVar6;
        }
        rglMesh::set_base_mesh(prVar10,prVar17);
        lVar9 = *(long *)(prVar6 + 0x150);
        *(long *)(prVar10 + 0x150) = lVar9;
        if (lVar9 != 0) {
          *(int *)(lVar9 + 0x1a0) = *(int *)(lVar9 + 0x1a0) + 1;
        }
        *(undefined4 *)(prVar10 + 0x158) = *(undefined4 *)(prVar6 + 0x158);
        *(undefined4 *)(prVar10 + 0x164) = *(undefined4 *)(prVar6 + 0x164);
        uVar3 = *(undefined4 *)(prVar6 + 0x168);
        prVar10[0x230] = (rglMesh)0x0;
        prVar10[0x231] = (rglMesh)0x0;
        *(undefined4 *)(prVar10 + 0x168) = uVar3;
        rglString::operator=((rglString *)(prVar10 + 8),(rglString *)(prVar6 + 8));
        *(undefined4 *)(prVar10 + 0x390) = *(undefined4 *)(prVar6 + 0x390);
        *(undefined8 *)(prVar10 + 0x394) = *(undefined8 *)(prVar6 + 0x394);
        *(undefined8 *)(prVar10 + 0x39c) = *(undefined8 *)(prVar6 + 0x39c);
        *(undefined8 *)(prVar10 + 0x3a4) = *(undefined8 *)(prVar6 + 0x3a4);
        *(undefined8 *)(prVar10 + 0x3ac) = *(undefined8 *)(prVar6 + 0x3ac);
        *(undefined8 *)(prVar10 + 0x3b4) = *(undefined8 *)(prVar6 + 0x3b4);
        *(undefined8 *)(prVar10 + 0x3bc) = *(undefined8 *)(prVar6 + 0x3bc);
        uVar3 = *(undefined4 *)(prVar6 + 0x3c4);
        prVar10[0x3c8] = (rglMesh)0x0;
        *(undefined4 *)(prVar10 + 0x3c4) = uVar3;
        *(undefined4 *)(prVar10 + 0x170) = *(undefined4 *)(prVar6 + 0x170);
        prVar10[0x174] = prVar6[0x174];
        *(undefined4 *)(prVar10 + 0x2b8) = *(undefined4 *)(prVar6 + 0x2b8);
        *(undefined8 *)(prVar10 + 0x278) = *(undefined8 *)(prVar6 + 0x278);
        *(undefined8 *)(prVar10 + 0x280) = *(undefined8 *)(prVar6 + 0x280);
        *(undefined8 *)(prVar10 + 0x288) = *(undefined8 *)(prVar6 + 0x288);
        *(undefined8 *)(prVar10 + 0x290) = *(undefined8 *)(prVar6 + 0x290);
        *(undefined8 *)(prVar10 + 0x298) = *(undefined8 *)(prVar6 + 0x298);
        *(undefined8 *)(prVar10 + 0x2a0) = *(undefined8 *)(prVar6 + 0x2a0);
        *(undefined8 *)(prVar10 + 0x2a8) = *(undefined8 *)(prVar6 + 0x2a8);
        *(undefined8 *)(prVar10 + 0x2b0) = *(undefined8 *)(prVar6 + 0x2b0);
        if (pcVar5 == rglWidget_base::set_raw_mesh) {
          if (*(long **)(this_00 + 0x1f0) != (long *)0x0) {
            (**(code **)(**(long **)(this_00 + 0x1f0) + 8))();
          }
          *(rglMesh **)(this_00 + 0x1f0) = prVar10;
        }
        else {
          (*pcVar5)(this_00,5,prVar10);
          prVar10 = *(rglMesh **)(this_00 + 0x1f0);
        }
        fVar26 = *(float *)(this + 0x1a0) * 0.5;
        fVar8 = *(float *)(this + 0x19c);
        if (prVar10[0x231] == (rglMesh)0x0) {
          FUN_00ecdf90(prVar10);
        }
        pfVar20 = *(float **)(prVar10 + 0x1f0);
        for (pfVar11 = *(float **)(prVar10 + 0x1e8); pfVar11 < pfVar20; pfVar11 = pfVar11 + 6) {
          *pfVar11 = *pfVar11 * fVar8;
          pfVar11[1] = pfVar11[1] * fVar26;
          pfVar11[3] = pfVar11[3] * fVar8;
          pfVar11[4] = pfVar11[4] * fVar26;
        }
        uVar4 = *(uint *)(prVar10 + 0x270);
        if (uVar4 != 0) {
          lVar9 = *(long *)(prVar10 + 0x260);
          uVar12 = 0;
          do {
            puVar14 = (undefined8 *)(uVar12 * 0x30 + lVar9);
            pfVar11 = (float *)puVar14[1];
            for (pfVar20 = (float *)*puVar14; pfVar20 != pfVar11; pfVar20 = pfVar20 + 3) {
              *pfVar20 = *pfVar20 * fVar8;
              pfVar20[1] = pfVar20[1] * fVar26;
            }
            uVar13 = (int)uVar12 + 1;
            uVar12 = (ulong)uVar13;
          } while (uVar13 < uVar4);
        }
        lVar9 = *(long *)(prVar10 + 0x1b8);
        uVar12 = 0;
        if ((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7 != 0) {
          do {
            lVar9 = lVar9 + uVar12 * 0x48;
            fVar21 = *(float *)(lVar9 + 0x24) * fVar8;
            fVar22 = *(float *)(lVar9 + 0x28) * fVar26;
            *(float *)(lVar9 + 0x24) = fVar21;
            *(float *)(lVar9 + 0x28) = fVar22;
            fVar21 = *(float *)(lVar9 + 0x2c) * *(float *)(lVar9 + 0x2c) +
                     fVar22 * fVar22 + fVar21 * fVar21;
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
            pfVar20 = (float *)(uVar12 * 0x48 + *(long *)(prVar10 + 0x1b8));
            fVar21 = *pfVar20 * fVar8;
            fVar22 = pfVar20[1] * fVar26;
            *pfVar20 = fVar21;
            pfVar20[1] = fVar22;
            fVar21 = pfVar20[2] * pfVar20[2] + fVar22 * fVar22 + fVar21 * fVar21;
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
            uVar12 = (ulong)((int)uVar12 + 1);
          } while (uVar12 < (ulong)((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7)
                  );
        }
        bVar19 = fVar8 < 0.0;
        if (fVar26 < 0.0) {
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
          uVar12 = 0;
          uVar18 = (*(long *)(prVar10 + 0x220) - lVar9 >> 1) * -0x5555555555555555;
          if (uVar18 != 0) {
            do {
              puVar1 = (undefined2 *)(lVar9 + uVar12 * 6);
              uVar2 = puVar1[2];
              puVar1[2] = *puVar1;
              *puVar1 = uVar2;
              uVar12 = (ulong)((int)uVar12 + 1);
            } while (uVar12 < uVar18);
          }
          prVar10[0x2ec] = (rglMesh)0x1;
        }
        prVar10[0x2cc] = (rglMesh)0x1;
        fVar21 = *(float *)(prVar10 + 0x394) * fVar8;
        fVar24 = *(float *)(prVar10 + 0x3a4) * fVar8;
        fVar22 = *(float *)(prVar10 + 0x398);
        fVar25 = *(float *)(prVar10 + 0x3a8) * fVar26;
        *(float *)(prVar10 + 0x394) = fVar21;
        *(float *)(prVar10 + 0x398) = fVar22 * fVar26;
        *(float *)(prVar10 + 0x3a4) = fVar24;
        *(float *)(prVar10 + 0x3a8) = fVar25;
        if (fVar21 <= fVar24) {
          fVar27 = (fVar22 * fVar26 + fVar25) * 0.5;
          fVar22 = (fVar21 + fVar24) * 0.5;
          fVar21 = (*(float *)(prVar10 + 0x39c) + *(float *)(prVar10 + 0x3ac)) * 0.5;
          fVar25 = fVar25 - fVar27;
          *(float *)(prVar10 + 0x3b8) = fVar27;
          fVar24 = fVar24 - fVar22;
          *(float *)(prVar10 + 0x3b4) = fVar22;
          fVar22 = *(float *)(prVar10 + 0x3ac) - fVar21;
          *(float *)(prVar10 + 0x3bc) = fVar21;
          fVar21 = fVar24 * fVar24 + fVar25 * fVar25 + fVar22 * fVar22;
          fVar22 = SQRT(fVar21);
          if (NAN(fVar22)) {
            fVar22 = sqrtf(fVar21);
          }
          *(float *)(prVar10 + 0x3c4) = fVar22;
        }
        if (((rgl_HLSL_mode != 0) && (bVar19 != 0)) &&
           (lVar9 = *(long *)(prVar10 + 0x1b8),
           (*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7 != 0)) {
          uVar12 = 0;
          do {
            lVar9 = lVar9 + uVar12 * 0x48;
            fVar21 = *(float *)(lVar9 + 0xc) * fVar8;
            fVar22 = *(float *)(lVar9 + 0x10) * fVar26;
            *(float *)(lVar9 + 0xc) = fVar21;
            *(float *)(lVar9 + 0x10) = fVar22;
            fVar21 = *(float *)(lVar9 + 0x14) * *(float *)(lVar9 + 0x14) +
                     fVar22 * fVar22 + fVar21 * fVar21;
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
            fVar21 = *(float *)(lVar9 + 0x18) * fVar8;
            fVar22 = *(float *)(lVar9 + 0x1c) * fVar26;
            *(float *)(lVar9 + 0x18) = fVar21;
            *(float *)(lVar9 + 0x1c) = fVar22;
            fVar21 = *(float *)(lVar9 + 0x20) * *(float *)(lVar9 + 0x20) +
                     fVar22 * fVar22 + fVar21 * fVar21;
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
            uVar12 = (ulong)((int)uVar12 + 1);
          } while (uVar12 < (ulong)((*(long *)(prVar10 + 0x1c0) - lVar9 >> 3) * -0x71c71c71c71c71c7)
                  );
        }
        lVar9 = *(long *)(this + 0x3d8);
        *(undefined4 *)(*(long *)(this_00 + 0x1f0) + 0x164) = *(undefined4 *)(this + 0x460);
        (**(code **)(*(long *)this_00 + 0x198))(this_00,local_c0 + lVar9);
        lVar9 = *(long *)this_00;
        if (*(code **)(lVar9 + 200) == rglWidget_base::set_task_condition) {
          *(undefined4 *)(this_00 + 0xe0) = 0x10000;
        }
        else {
          (**(code **)(lVar9 + 200))(this_00,0x10000);
          lVar9 = *(long *)this_00;
        }
        if (*(code **)(lVar9 + 0xd0) == rglWidget_base::set_task) {
          *(undefined4 *)(this_00 + 0xe4) = 0;
        }
        else {
          (**(code **)(lVar9 + 0xd0))(this_00,0);
        }
        lVar9 = *(long *)this;
        if (*(code **)(lVar9 + 0x1e8) == rglContainer_widget::add_child) {
          puVar14 = *(undefined8 **)(this + 0x3b8);
          local_70 = this_00;
          if (puVar14 == *(undefined8 **)(this + 0x3c0)) {
            std::vector<rglWidget_base*,std::allocator<rglWidget_base*>>::
            _M_emplace_back_aux<rglWidget_base*>
                      ((vector<rglWidget_base*,std::allocator<rglWidget_base*>> *)(this + 0x3b0),
                       &local_70);
            lVar9 = *(long *)this;
          }
          else {
            if (puVar14 == (undefined8 *)0x0) {
              lVar16 = 0;
            }
            else {
              *puVar14 = this_00;
              lVar16 = *(long *)(this + 0x3b8);
              lVar9 = *(long *)this;
            }
            *(long *)(this + 0x3b8) = lVar16 + 8;
          }
          *(rglListbox **)(local_70 + 0x2e8) = this;
          (**(code **)(lVar9 + 0xe0))(this);
        }
        else {
          (**(code **)(lVar9 + 0x1e8))(this,this_00);
        }
        local_c8 = local_c8 + 1;
        local_c0 = local_c0 + 0x98;
      } while (local_c8 <
               (ulong)((*(long *)(this + 0x3e0) - *(long *)(this + 0x3d8) >> 3) *
                      -0x79435e50d79435e5));
    }
    lVar9 = *(long *)(this + 0x3b0);
    lVar16 = 0;
    iVar15 = 0;
    if (0 < (int)(*(long *)(this + 0x3b8) - lVar9 >> 3)) {
      do {
        lVar7 = **(long **)(lVar9 + lVar16);
        if (iVar15 == *(int *)(this + 0x2f8)) {
          (**(code **)(lVar7 + 0x88))();
        }
        else {
          (**(code **)(lVar7 + 0x88))(*(long **)(lVar9 + lVar16),0);
        }
        lVar9 = *(long *)(this + 0x3b0);
        iVar15 = iVar15 + 1;
        lVar16 = lVar16 + 8;
      } while (iVar15 < (int)(*(long *)(this + 0x3b8) - lVar9 >> 3));
    }
    this[0x45c] = (rglListbox)0x1;
  }
  rglContainer_widget::render((rglContainer_widget *)this,param_1,param_2,param_3,param_4);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

