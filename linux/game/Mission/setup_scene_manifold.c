// Mission::setup_scene_manifold(int, int)  Linux 0xfedaf0

/* Mission::setup_scene_manifold(int, int) */

void Mission::setup_scene_manifold(int param_1,int param_2)

{
  rglString *this;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  byte bVar6;
  undefined8 uVar7;
  long lVar8;
  rglScene *prVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  rglScene *this_00;
  void *pvVar13;
  ulong *puVar14;
  ulong *puVar15;
  long lVar16;
  rglBody_part *prVar17;
  rglQuad *this_01;
  float *pfVar18;
  undefined8 *puVar19;
  undefined8 uVar20;
  int iVar21;
  ulong uVar22;
  undefined4 in_register_0000003c;
  undefined8 *puVar23;
  ulong uVar24;
  long lVar25;
  long in_FS_OFFSET;
  float fVar26;
  undefined1 auVar27 [16];
  float local_c0;
  float local_bc;
  float local_b8;
  float local_a0;
  rglBody *local_98;
  rglManifold *local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  long local_40;
  
  puVar23 = (undefined8 *)CONCAT44(in_register_0000003c,param_1);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  lVar25 = *(long *)(cur_game + 0x14208);
  if ((*(byte *)(lVar25 + 0x159 + (long)param_2 * 0x8328) & 1) == 0) {
    iVar21 = *(int *)((long)puVar23 + 0xc85c);
    local_90 = ::operator_new(0x90);
    *(undefined8 *)local_90 = 0;
    *(undefined8 *)(local_90 + 8) = 0;
    *(undefined8 *)(local_90 + 0x10) = 0;
    *(undefined8 *)(local_90 + 0x18) = 0;
    *(undefined8 *)(local_90 + 0x20) = 0;
    *(undefined8 *)(local_90 + 0x28) = 0;
    *(undefined8 *)(local_90 + 0x30) = 0;
    *(undefined8 *)(local_90 + 0x38) = 0;
    *(undefined8 *)(local_90 + 0x40) = 0;
    *(undefined8 *)(local_90 + 0x48) = 0;
    *(undefined8 *)(local_90 + 0x50) = 0;
    *(undefined8 *)(local_90 + 0x58) = 0;
    std::
    __make_heap<__gnu_cxx::__normal_iterator<que_element*,std::vector<que_element,std::allocator<que_element>>>,__gnu_cxx::__ops::_Iter_comp_iter<std::less<que_element>>>
              (0,0);
    *(undefined4 *)(local_90 + 0x68) = 0;
    *(undefined4 *)(local_90 + 0x6c) = 0;
    *(undefined4 *)(local_90 + 0x70) = 0;
    *(undefined4 *)(local_90 + 0x78) = 0;
    *(undefined4 *)(local_90 + 0x7c) = 0;
    *(undefined4 *)(local_90 + 0x80) = 0;
    *(undefined4 *)(local_90 + 0x88) = 0;
    this = (rglString *)(lVar25 + 0x1f8 + (long)iVar21 * 0x8328);
    cVar10 = rglString::operator!=(this,"none");
    local_98 = (rglBody *)0x0;
    if (cVar10 != '\0') {
      local_98 = (rglBody *)rglResource_manager::get_body((rglResource_manager *)rgl_rm,this);
      if (local_98 == (rglBody *)0x0) {
        uVar20 = rglString::char_p(this);
        rgl_error("Unable to find body %s",uVar20);
      }
      else {
        pfVar18 = (float *)(**(code **)(**(long **)(local_98 + 0xb0) + 0x60))();
        local_c0 = *pfVar18 + 1.0;
        local_bc = pfVar18[1] + 1.0;
        puVar19 = (undefined8 *)(**(code **)(**(long **)(local_98 + 0xb0) + 0x58))();
        local_b8 = (float)((ulong)*puVar19 >> 0x20);
        local_a0 = local_b8 - 1.0;
        local_b8 = (float)*puVar19 - 1.0;
      }
    }
    cVar10 = rglString::operator==(this,"none");
    if (cVar10 != '\0') {
      local_a0 = *(float *)((long)puVar23 + 0xd794) - 1.0;
      local_bc = *(float *)((long)puVar23 + 0xd79c) + 1.0;
      local_b8 = *(float *)(puVar23 + 0x1af2) - 1.0;
      local_c0 = *(float *)(puVar23 + 0x1af3) + 1.0;
      local_98 = ::operator_new(0xb8);
      *(undefined ***)local_98 = &PTR__rglResource_01417340;
                    /* try { // try from 00fee7a8 to 00fee7ac has its CatchHandler @ 00feea55 */
      rglString::rglString((rglString *)(local_98 + 8));
      *(undefined4 *)(local_98 + 0xa0) = 0;
      *(undefined4 *)(local_98 + 0xa4) = 0xffffffff;
      *(undefined4 *)(local_98 + 0xa8) = 0;
      *(undefined ***)local_98 = &PTR__rglBody_0141c248;
      *(undefined8 *)(local_98 + 0xb0) = 0;
      this_01 = ::operator_new(0x128);
      *(undefined4 *)(this_01 + 8) = 0xffffffff;
      *(undefined4 *)(this_01 + 0xc) = 8;
      *(undefined4 *)(this_01 + 0x10) = 0xffffffff;
      *(undefined4 *)(this_01 + 0x14) = 100000000;
      *(float *)(this_01 + 0x90) = local_b8;
      *(undefined4 *)(this_01 + 0x18) = 100000000;
      *(undefined4 *)(this_01 + 0x1c) = 0xfa0a1f00;
      *(float *)(this_01 + 0x94) = local_a0;
      *(undefined4 *)(this_01 + 0x20) = 0xfa0a1f00;
      *(float *)(this_01 + 0xa0) = local_c0;
      *(undefined4 *)(this_01 + 0x30) = 0;
      *(float *)(this_01 + 0xa4) = local_a0;
      *(undefined4 *)(this_01 + 0x34) = 0;
      *(float *)(this_01 + 0xb0) = local_c0;
      *(undefined4 *)(this_01 + 0x38) = 0;
      *(float *)(this_01 + 0xb4) = local_bc;
      *(undefined4 *)(this_01 + 0x40) = 0;
      *(float *)(this_01 + 0xc0) = local_b8;
      *(undefined4 *)(this_01 + 0x44) = 0;
      *(float *)(this_01 + 0xc4) = local_bc;
      *(undefined4 *)(this_01 + 0x48) = 0;
      *(undefined8 *)(this_01 + 0x28) = 0;
      *(undefined ***)this_01 = &PTR__rglQuad_01419ad8;
      *(undefined4 *)(this_01 + 0x120) = 4;
      *(undefined4 *)(this_01 + 0x98) = 0;
      *(undefined4 *)(this_01 + 0xa8) = 0;
      *(undefined4 *)(this_01 + 0xb8) = 0;
      *(undefined4 *)(this_01 + 200) = 0;
      *(undefined4 *)(this_01 + 0x124) = 0xffffffff;
      rglQuad::refresh_edge_normals(this_01);
      auVar27 = rglQuad::box_min_(this_01);
      *(undefined1 (*) [16])(this_01 + 0x30) = auVar27;
      auVar27 = rglQuad::box_max_(this_01);
      *(undefined1 (*) [16])(this_01 + 0x40) = auVar27;
      local_88 = 0x3f800000;
      local_84 = 0;
      local_80 = 0;
      local_78 = 0;
      local_74 = 0x3f800000;
      local_70 = 0;
      local_68 = 0;
      local_64 = 0;
      local_60 = 0x3f800000;
      local_58 = 0;
      local_54 = 0;
      local_50 = 0;
      rglQuad::set_frame(this_01,(rglMatrix_frame *)&local_88);
      *(uint *)(this_01 + 0xc) = *(uint *)(this_01 + 0xc) | 1;
      *(rglQuad **)(local_98 + 0xb0) = this_01;
    }
  }
  else {
    local_98 = (rglBody *)0x0;
    local_90 = (rglManifold *)0x0;
    local_a0 = *(float *)((long)puVar23 + 0xd794) - 1.0;
    local_bc = *(float *)((long)puVar23 + 0xd79c) + 1.0;
    local_b8 = *(float *)(puVar23 + 0x1af2) - 1.0;
    local_c0 = *(float *)(puVar23 + 0x1af3) + 1.0;
  }
  fVar26 = logf((local_c0 - local_b8) / 3.0);
  fVar26 = fVar26 * 1.442695;
  if (fVar26 <= 0.0) {
    fVar26 = ceilf(fVar26);
    fVar26 = fVar26 - 1e-08;
  }
  else {
    fVar26 = ceilf(fVar26);
    fVar26 = fVar26 + 1e-08;
  }
  iVar21 = (int)fVar26;
  fVar26 = logf((local_bc - local_a0) / 3.0);
  fVar26 = fVar26 * 1.442695;
  if (fVar26 <= 0.0) {
    fVar26 = ceilf(fVar26);
    fVar26 = fVar26 - 1e-08;
  }
  else {
    fVar26 = ceilf(fVar26);
    fVar26 = fVar26 + 1e-08;
  }
  this_00 = ::operator_new(0x3f8);
  *(undefined8 *)(this_00 + 0x40) = 0;
  *(undefined4 *)(this_00 + 0x48) = 0x400;
  *(undefined8 *)(this_00 + 0x50) = 0;
  *(rglScene **)(this_00 + 0x30) = this_00 + 0x30;
  *(rglScene **)(this_00 + 0x38) = this_00 + 0x30;
  *(undefined8 *)(this_00 + 0x68) = 0;
  *(undefined4 *)(this_00 + 0x70) = 0x400;
  *(rglScene **)(this_00 + 0x58) = this_00 + 0x58;
  *(rglScene **)(this_00 + 0x60) = this_00 + 0x58;
  *(undefined8 *)(this_00 + 0x78) = 0;
  *(undefined8 *)(this_00 + 0x80) = 0;
  *(undefined8 *)(this_00 + 0x88) = 0;
  *(undefined8 *)(this_00 + 0x90) = 0;
  *(undefined8 *)(this_00 + 0xe0) = 0;
  *(undefined8 *)(this_00 + 0xe8) = 0;
  *(undefined8 *)(this_00 + 0xf0) = 0;
  *(undefined8 *)(this_00 + 0xf8) = 0;
  *(undefined8 *)(this_00 + 0x100) = 0;
  *(undefined8 *)(this_00 + 0x108) = 0;
  *(undefined8 *)(this_00 + 0x110) = 0;
  *(undefined8 *)(this_00 + 0x118) = 0;
  *(undefined8 *)(this_00 + 0x120) = 0;
  *(undefined8 *)(this_00 + 0x140) = 0;
  *(undefined8 *)(this_00 + 0x148) = 0;
  *(undefined8 *)(this_00 + 0x150) = 0;
  *(undefined8 *)(this_00 + 0x158) = 0;
  *(undefined8 *)(this_00 + 0x160) = 0;
  *(undefined8 *)(this_00 + 0x168) = 0;
  *(undefined4 *)(this_00 + 0x270) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x274) = 0;
  *(undefined4 *)(this_00 + 0x278) = 0;
  *(undefined4 *)(this_00 + 0x280) = 0;
  *(undefined4 *)(this_00 + 0x284) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x2a0) = 0;
  *(undefined4 *)(this_00 + 0x2a4) = 0;
  *(undefined4 *)(this_00 + 0x2a8) = 0;
  uVar20 = *(undefined8 *)(this_00 + 0x2a0);
  uVar7 = *(undefined8 *)(this_00 + 0x2a8);
  *(undefined4 *)(this_00 + 0x288) = 0;
  *(undefined4 *)(this_00 + 0x290) = 0;
  *(undefined4 *)(this_00 + 0x294) = 0;
  *(undefined8 *)(this_00 + 0x1b0) = uVar20;
  *(undefined8 *)(this_00 + 0x1d0) = uVar20;
  *(undefined8 *)(this_00 + 0x1b8) = uVar7;
  *(undefined8 *)(this_00 + 0x1d8) = uVar7;
  *(undefined8 *)(this_00 + 0x1f0) = uVar20;
  *(undefined8 *)(this_00 + 0x1f8) = uVar7;
  *(undefined8 *)(this_00 + 0x210) = uVar20;
  *(undefined8 *)(this_00 + 0x218) = uVar7;
  *(undefined4 *)(this_00 + 0x298) = 0x3f800000;
  this_00[0x1a8] = (rglScene)0x1;
  this_00[0x1a9] = (rglScene)0x0;
  *(undefined4 *)(this_00 + 0x2b0) = 0xbf800000;
  *(undefined4 *)(this_00 + 0x2b4) = 0x3f800000;
  *(undefined4 *)(this_00 + 700) = 0xbf800000;
  *(undefined4 *)(this_00 + 0x2b8) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x2c0) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x2c4) = 0x447a0000;
  *(undefined4 *)(this_00 + 0x1ac) = 6;
  *(undefined4 *)(this_00 + 0x1c0) = 0x80000000;
  *(undefined4 *)(this_00 + 0x1c4) = 0xbf800000;
  *(undefined4 *)(this_00 + 0x1c8) = 0xbf800000;
  *(undefined4 *)(this_00 + 0x1e0) = 0;
  *(undefined4 *)(this_00 + 0x1e4) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x1e8) = 0xbf800000;
  *(undefined4 *)(this_00 + 0x200) = 0xbf800000;
  *(undefined4 *)(this_00 + 0x204) = 0x80000000;
  *(undefined4 *)(this_00 + 0x208) = 0xbf800000;
  *(undefined4 *)(this_00 + 0x220) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x224) = 0;
  *(undefined4 *)(this_00 + 0x228) = 0xbf800000;
  rglVec3::normalize((rglVec3 *)(this_00 + 0x1c0));
  rglVec3::normalize((rglVec3 *)(this_00 + 0x1e0));
  rglVec3::normalize((rglVec3 *)(this_00 + 0x200));
  rglVec3::normalize((rglVec3 *)(this_00 + 0x220));
  fVar1 = *(float *)(this_00 + 0x2c4);
  fVar2 = *(float *)(this_00 + 0x290);
  *(undefined4 *)(this_00 + 0x174) = 0xbf800000;
  *(undefined8 *)(this_00 + 0x240) = *(undefined8 *)(this_00 + 0x290);
  fVar3 = *(float *)(this_00 + 0x294);
  *(undefined8 *)(this_00 + 0x248) = *(undefined8 *)(this_00 + 0x298);
  fVar4 = *(float *)(this_00 + 0x298);
  *(undefined4 *)(this_00 + 0x178) = 0xc2c80000;
  *(undefined4 *)(this_00 + 0x170) = 0x447a0000;
  *(float *)(this_00 + 0x230) = *(float *)(this_00 + 0x2a0) - fVar1 * fVar2;
  *(undefined4 *)(this_00 + 0x184) = 0x3dcccccd;
  *(undefined4 *)(this_00 + 0x198) = 0x3dcccccd;
  *(undefined4 *)(this_00 + 0x17c) = 0x384878;
  *(undefined4 *)(this_00 + 0x188) = 0xbf800000;
  *(undefined4 *)(this_00 + 0x18c) = 0xc2c80000;
  *(undefined4 *)(this_00 + 400) = 0x384878;
  fVar5 = *(float *)(this_00 + 0x2c0);
  *(undefined4 *)(this_00 + 0x194) = 0xcb189680;
  *(float *)(this_00 + 0x234) = *(float *)(this_00 + 0x2a4) - fVar1 * fVar3;
  *(float *)(this_00 + 0x238) = *(float *)(this_00 + 0x2a8) - fVar1 * fVar4;
  *(float *)(this_00 + 0x250) = *(float *)(this_00 + 0x2a0) - fVar2 * fVar5;
  *(float *)(this_00 + 0x254) = *(float *)(this_00 + 0x2a4) - fVar3 * fVar5;
  *(float *)(this_00 + 600) = *(float *)(this_00 + 0x2a8) - fVar5 * fVar4;
  *(float *)(this_00 + 0x260) = -fVar2;
  *(float *)(this_00 + 0x264) = -fVar3;
  *(float *)(this_00 + 0x268) = -fVar4;
  this_00[0x180] = (rglScene)0x0;
  *(undefined4 *)(this_00 + 800) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x324) = 0;
  *(undefined4 *)(this_00 + 0x328) = 0;
  *(undefined4 *)(this_00 + 0x330) = 0;
  *(undefined4 *)(this_00 + 0x334) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x338) = 0;
  *(undefined4 *)(this_00 + 0x340) = 0;
  *(undefined8 *)(this_00 + 0x360) = *(undefined8 *)(this_00 + 800);
  *(undefined4 *)(this_00 + 0x344) = 0;
  *(undefined4 *)(this_00 + 0x348) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x350) = 0;
  *(undefined4 *)(this_00 + 0x354) = 0;
  *(undefined8 *)(this_00 + 0x368) = *(undefined8 *)(this_00 + 0x328);
  *(undefined4 *)(this_00 + 0x358) = 0;
  this_00[0x19c] = (rglScene)0x0;
  *(undefined8 *)(this_00 + 0x1a0) = 0;
  *(undefined8 *)(this_00 + 0x3d0) = 0;
  *(undefined8 *)(this_00 + 0x370) = *(undefined8 *)(this_00 + 0x330);
  *(undefined8 *)(this_00 + 0x3d8) = 0;
  *(undefined8 *)(this_00 + 0x378) = *(undefined8 *)(this_00 + 0x338);
  *(undefined8 *)(this_00 + 0x380) = *(undefined8 *)(this_00 + 0x340);
  *(undefined8 *)(this_00 + 0x388) = *(undefined8 *)(this_00 + 0x348);
  *(undefined8 *)(this_00 + 0x390) = *(undefined8 *)(this_00 + 0x350);
  *(undefined8 *)(this_00 + 0x398) = *(undefined8 *)(this_00 + 0x358);
  *(undefined8 *)(this_00 + 0x3e0) = 0;
  *(undefined4 *)(this_00 + 0x3ec) = 2;
  *(undefined4 *)(this_00 + 0x128) = 1;
  *(int *)this_00 = iVar21;
  *(int *)(this_00 + 4) = (int)fVar26;
  *(float *)(this_00 + 0x10) = local_b8;
  *(undefined4 *)(this_00 + 8) = 1;
  *(float *)(this_00 + 0x14) = local_a0;
  *(float *)(this_00 + 0x18) = local_c0;
  *(float *)(this_00 + 0x1c) = local_bc;
  if (0 < iVar21) {
    iVar12 = 1;
    iVar11 = 0;
    do {
      iVar11 = iVar11 + 1;
      iVar12 = iVar12 * 2;
    } while (iVar11 != iVar21);
    *(int *)(this_00 + 8) = iVar12;
  }
  iVar12 = 0;
  *(undefined4 *)(this_00 + 0xc) = 1;
  iVar21 = 1;
  if (0 < *(int *)(this_00 + 4)) {
    do {
      iVar12 = iVar12 + 1;
      iVar21 = iVar21 * 2;
    } while (iVar12 != *(int *)(this_00 + 4));
    *(int *)(this_00 + 0xc) = iVar21;
  }
  if (0xfe0000000000000 < (ulong)(long)*(int *)(this_00 + 8)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00feea6a to 00feea6e has its CatchHandler @ 00feea6f */
    __cxa_throw_bad_array_new_length();
  }
                    /* try { // try from 00fee233 to 00fee27d has its CatchHandler @ 00feea6f */
  pvVar13 = operator_new__((long)*(int *)(this_00 + 8) * 8);
  *(void **)(this_00 + 0x28) = pvVar13;
  fVar26 = *(float *)(this_00 + 8);
  if (0 < (int)fVar26) {
    iVar21 = *(int *)(this_00 + 0xc);
    lVar25 = 0;
    iVar12 = 0;
    do {
      uVar22 = (ulong)iVar21;
      uVar24 = 0xffffffffffffffff;
      if (uVar22 < 0x198000000000001) {
        uVar24 = uVar22 * 0x50 + 8;
      }
      puVar14 = operator_new__(uVar24);
      *puVar14 = uVar22;
      uVar24 = 0;
      puVar15 = puVar14 + 4;
      if (uVar22 != 0) {
        do {
          uVar24 = uVar24 + 1;
          puVar15[-3] = 0;
          puVar15[-2] = 0;
          puVar15[-1] = 0;
          puVar15[2] = 0;
          puVar15[3] = 0;
          puVar15[4] = 0;
          puVar15[5] = 0;
          *puVar15 = (ulong)puVar15;
          puVar15[1] = (ulong)puVar15;
          puVar15 = puVar15 + 10;
        } while (uVar22 != uVar24);
      }
      iVar21 = *(int *)(this_00 + 0xc);
      *(ulong **)(*(long *)(this_00 + 0x28) + lVar25) = puVar14 + 1;
      if (0 < iVar21) {
        lVar8 = *(long *)(this_00 + 0x28);
        lVar16 = 0;
        do {
          *(undefined8 *)(*(long *)(lVar25 + lVar8) + 0x48 + lVar16) = 0;
          lVar16 = lVar16 + 0x50;
        } while (((ulong)(iVar21 - 1) * 5 + 5) * 0x10 != lVar16);
      }
      fVar26 = *(float *)(this_00 + 8);
      iVar12 = iVar12 + 1;
      lVar25 = lVar25 + 8;
    } while (iVar12 < (int)fVar26);
  }
  prVar9 = this_00 + 0x10;
  while( true ) {
    if (fVar26 == 1.4013e-45) {
      *(float *)prVar9 = 1e+12;
      *(float *)(prVar9 + 8) = 1e+12;
      *(float *)(prVar9 + 0x10) = 1.0;
    }
    else if (fVar26 == 2.8026e-45) {
      fVar26 = *(float *)(prVar9 + 8);
      *(float *)(prVar9 + 8) = 1e+12;
      fVar26 = (*(float *)prVar9 + fVar26) * 0.5;
      *(float *)prVar9 = fVar26;
      *(float *)(prVar9 + 0x10) = 1e+12 - fVar26;
    }
    else {
      *(float *)(prVar9 + 0x10) =
           (*(float *)(prVar9 + 8) - *(float *)prVar9) / (float)((int)fVar26 + -2);
    }
    if (prVar9 + 4 == this_00 + 0x18) break;
    fVar26 = *(float *)(prVar9 + -4);
    prVar9 = prVar9 + 4;
  }
  *(undefined4 *)(this_00 + 0xa0) = 0;
  *(undefined4 *)(this_00 + 0xa4) = 0;
  *(undefined4 *)(this_00 + 0xa8) = 0;
  *(undefined4 *)(this_00 + 0xac) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x3b0) = 0x3f800000;
  *(undefined4 *)(this_00 + 0x3b4) = 0;
  *(undefined4 *)(this_00 + 0x3b8) = 0;
  *(undefined8 *)(this_00 + 0xb0) = *(undefined8 *)(this_00 + 0xa0);
  lVar25 = cur_game;
  *(undefined4 *)(this_00 + 0x3c0) = 0;
  *(undefined4 *)(this_00 + 0x3c4) = 0;
  *(undefined4 *)(this_00 + 0x3c8) = 0;
  lVar25 = *(long *)(lVar25 + 0x14208);
  *(undefined8 *)(this_00 + 0x130) = 0;
  *(undefined8 *)(this_00 + 0x138) = 0;
  *(undefined8 *)(this_00 + 0x98) = 0;
  *(undefined8 *)(this_00 + 0xc0) = 0;
  bVar6 = *(byte *)(lVar25 + 0x159 + (long)param_2 * 0x8328);
  *(undefined8 *)(this_00 + 0xb8) = *(undefined8 *)(this_00 + 0xa8);
  *(undefined8 *)(this_00 + 0xd0) = 0;
  *(undefined4 *)(this_00 + 0x3f0) = 0x47c35000;
  this_00[0x3f4] = (rglScene)0x0;
  *(undefined4 *)(this_00 + 200) = 0;
  *(undefined4 *)(this_00 + 0xd8) = 0;
  *(undefined4 *)(this_00 + 0xdc) = 0x447a0000;
  *puVar23 = this_00;
  if ((bVar6 & 1) == 0) {
    rglScene::insert_manifold(this_00,local_90);
    prVar17 = (rglBody_part *)rglBody::create_entity_body_instance(local_98);
    local_88 = 0x3f800000;
    local_84 = 0;
    local_80 = 0;
    local_78 = 0;
    local_74 = 0x3f800000;
    local_70 = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0x3f800000;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    (**(code **)(*(long *)prVar17 + 0x48))(prVar17,&local_88);
    local_88 = 0x3f800000;
    local_84 = 0;
    local_80 = 0;
    local_78 = 0;
    local_74 = 0x3f800000;
    local_70 = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 0x3f800000;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    rglScene::add_body((rglScene *)*puVar23,prVar17,(rglMatrix_frame *)&local_88,false);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

