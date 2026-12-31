// rglStrategic_entity::build_shadow_mesh(rglMesh*&, bool)  Linux 0xdf9ec0

/* rglStrategic_entity::build_shadow_mesh(rglMesh*&, bool) */

void __thiscall
rglStrategic_entity::build_shadow_mesh(rglStrategic_entity *this,rglMesh **param_1,bool param_2)

{
  float *pfVar1;
  undefined2 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  void *pvVar11;
  ulong *puVar12;
  long lVar13;
  rglMesh *prVar14;
  undefined8 *puVar15;
  long lVar16;
  float *pfVar17;
  undefined8 *puVar18;
  ulong *puVar19;
  vector<rglTrueVec3,std::allocator<rglTrueVec3>> *pvVar20;
  rglString *prVar21;
  ulong uVar22;
  rglMaterial *prVar23;
  long lVar24;
  long *plVar25;
  ulong uVar26;
  int iVar27;
  int iVar28;
  long in_FS_OFFSET;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  rglString *local_200;
  undefined2 local_1e0;
  float local_1d8;
  float local_1d4;
  float local_1c8;
  int local_1ac;
  float local_198;
  int local_194;
  int *local_190;
  rglString *local_188;
  int local_180;
  rglStrategic_entity *local_178;
  float *local_170;
  float local_148;
  float local_144;
  float local_140;
  float local_138 [8];
  float local_118;
  float local_114;
  float local_110;
  float local_108;
  float local_104;
  float local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  get_sun_frame(this,(rglMatrix_frame *)&local_118,(rglVec3 *)&local_148);
  prVar14 = *param_1;
  if (prVar14 == (rglMesh *)0x0) {
    prVar14 = ::operator_new(0x3d0);
    *(undefined ***)prVar14 = &PTR__rglResource_01417340;
                    /* try { // try from 00dfb30e to 00dfb312 has its CatchHandler @ 00dfb8b1 */
    rglString::rglString((rglString *)(prVar14 + 8));
    *(undefined4 *)(prVar14 + 0xa0) = 0;
    *(undefined4 *)(prVar14 + 0xa4) = 0xffffffff;
    *(undefined4 *)(prVar14 + 0xa8) = 0;
    *(undefined ***)prVar14 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00dfb33f to 00dfb343 has its CatchHandler @ 00dfb873 */
    rglString::rglString((rglString *)(prVar14 + 0xb8));
    *(undefined8 *)(prVar14 + 0x1b8) = 0;
    *(undefined8 *)(prVar14 + 0x1c0) = 0;
    *(undefined8 *)(prVar14 + 0x1c8) = 0;
    *(undefined8 *)(prVar14 + 0x1d0) = 0;
    *(undefined8 *)(prVar14 + 0x1d8) = 0;
    *(undefined8 *)(prVar14 + 0x1e0) = 0;
    *(undefined8 *)(prVar14 + 0x1e8) = 0;
    *(undefined8 *)(prVar14 + 0x1f0) = 0;
    *(undefined8 *)(prVar14 + 0x1f8) = 0;
    *(undefined8 *)(prVar14 + 0x200) = 0;
    *(undefined8 *)(prVar14 + 0x208) = 0;
    *(undefined8 *)(prVar14 + 0x210) = 0;
    *(undefined8 *)(prVar14 + 0x218) = 0;
    *(undefined8 *)(prVar14 + 0x220) = 0;
    *(undefined8 *)(prVar14 + 0x228) = 0;
    *(undefined8 *)(prVar14 + 0x238) = 0;
    *(undefined8 *)(prVar14 + 0x240) = 0;
    *(undefined8 *)(prVar14 + 0x248) = 0;
    *(undefined4 *)(prVar14 + 0x270) = 0;
    *(undefined8 *)(prVar14 + 0x260) = 0;
    *(undefined8 *)(prVar14 + 0x268) = 0;
    *(undefined4 *)(prVar14 + 700) = 0xffffffff;
    *(undefined4 *)(prVar14 + 0x2c0) = 0xffffffff;
    *(undefined4 *)(prVar14 + 0x2c4) = 0;
    *(undefined4 *)(prVar14 + 0x2c8) = 2;
    prVar14[0x2cc] = (rglMesh)0x1;
    *(undefined4 *)(prVar14 + 0x2d0) = 0;
    *(undefined4 *)(prVar14 + 0x2d4) = 0;
    *(undefined4 *)(prVar14 + 0x2dc) = 0xffffffff;
    *(undefined4 *)(prVar14 + 0x2e0) = 0xffffffff;
    *(undefined4 *)(prVar14 + 0x2e4) = 0;
    *(undefined4 *)(prVar14 + 0x2e8) = 2;
    prVar14[0x2ec] = (rglMesh)0x1;
    *(undefined4 *)(prVar14 + 0x2f0) = 0;
    *(undefined4 *)(prVar14 + 0x2f4) = 0;
    *(undefined4 *)(prVar14 + 0x3c4) = 0;
    *(undefined4 *)(prVar14 + 0x394) = 0;
    *(undefined4 *)(prVar14 + 0x398) = 0;
    *(undefined4 *)(prVar14 + 0x39c) = 0;
    *(undefined4 *)(prVar14 + 0x3a4) = 0;
    *(undefined4 *)(prVar14 + 0x3a8) = 0;
    *(undefined4 *)(prVar14 + 0x3ac) = 0;
    *(undefined4 *)(prVar14 + 0x3b4) = 0;
    *(undefined4 *)(prVar14 + 0x3b8) = 0;
    *(undefined4 *)(prVar14 + 0x3bc) = 0;
    *(undefined8 *)(prVar14 + 0xb0) = 0;
    prVar14[0x230] = (rglMesh)0x1;
    prVar14[0x231] = (rglMesh)0x1;
    *(undefined4 *)(prVar14 + 0x170) = 0;
    *(undefined8 *)(prVar14 + 0x150) = 0;
    *(undefined4 *)(prVar14 + 0x158) = 0;
    *(undefined4 *)(prVar14 + 0x15c) = 0;
    prVar14[0x160] = (rglMesh)0x0;
    *(undefined4 *)(prVar14 + 0x164) = 0xffffffff;
    *(undefined4 *)(prVar14 + 0x168) = 0xffffffff;
    *(undefined4 *)(prVar14 + 600) = 0xbf800000;
    *(undefined4 *)(prVar14 + 0x25c) = 0xbf800000;
    *(undefined4 *)(prVar14 + 0x278) = 0x3f800000;
    *(undefined4 *)(prVar14 + 0x27c) = 0;
    *(undefined4 *)(prVar14 + 0x280) = 0;
    *(undefined4 *)(prVar14 + 0x288) = 0;
    *(undefined4 *)(prVar14 + 0x28c) = 0x3f800000;
    *(undefined4 *)(prVar14 + 0x290) = 0;
    *(undefined4 *)(prVar14 + 0x298) = 0;
    *(undefined4 *)(prVar14 + 0x29c) = 0;
    *(undefined4 *)(prVar14 + 0x2a0) = 0x3f800000;
    *(undefined4 *)(prVar14 + 0x2a8) = 0;
    *(undefined4 *)(prVar14 + 0x2ac) = 0;
    *(undefined4 *)(prVar14 + 0x2b0) = 0;
    *(undefined4 *)(prVar14 + 0x33c) = 0x3f800000;
    *(undefined4 *)(prVar14 + 0x340) = 0;
    *(undefined4 *)(prVar14 + 0x344) = 0;
    *(undefined4 *)(prVar14 + 0x34c) = 0;
    *(undefined4 *)(prVar14 + 0x350) = 0x3f800000;
    *(undefined4 *)(prVar14 + 0x354) = 0;
    *(undefined4 *)(prVar14 + 0x35c) = 0;
    *(undefined4 *)(prVar14 + 0x360) = 0;
    *(undefined4 *)(prVar14 + 0x364) = 0x3f800000;
    *(undefined4 *)(prVar14 + 0x36c) = 0;
    *(undefined4 *)(prVar14 + 0x370) = 0;
    *(undefined4 *)(prVar14 + 0x374) = 0;
    *(undefined4 *)(prVar14 + 0x2b8) = 0xffff;
    *(undefined4 *)(prVar14 + 0x2fc) = 0x3f800000;
    *(undefined4 *)(prVar14 + 0x300) = 0;
    *(undefined4 *)(prVar14 + 0x304) = 0;
    *(undefined4 *)(prVar14 + 0x30c) = 0;
    *(undefined4 *)(prVar14 + 0x310) = 0x3f800000;
    *(undefined4 *)(prVar14 + 0x314) = 0;
    *(undefined4 *)(prVar14 + 0x31c) = 0;
    *(undefined4 *)(prVar14 + 800) = 0;
    *(undefined4 *)(prVar14 + 0x324) = 0x3f800000;
    *(undefined4 *)(prVar14 + 0x32c) = 0;
    *(undefined4 *)(prVar14 + 0x330) = 0;
    *(undefined4 *)(prVar14 + 0x334) = 0;
    prVar14[0x174] = (rglMesh)0x0;
    *(undefined4 *)(prVar14 + 0x178) = 0x3f800000;
    *(undefined4 *)(prVar14 + 0x17c) = 0;
    *(undefined4 *)(prVar14 + 0x180) = 0;
    *(undefined4 *)(prVar14 + 0x188) = 0;
    *(undefined4 *)(prVar14 + 0x18c) = 0x3f800000;
    *(undefined4 *)(prVar14 + 400) = 0;
    *(undefined4 *)(prVar14 + 0x198) = 0;
    *(undefined4 *)(prVar14 + 0x19c) = 0;
    *param_1 = prVar14;
    prVar23 = (rglMaterial *)rgl_rm._1464_8_;
    *(undefined4 *)(prVar14 + 0x1a0) = 0x3f800000;
    *(undefined4 *)(prVar14 + 0x1a8) = 0;
    *(undefined4 *)(prVar14 + 0x1ac) = 0;
    *(undefined4 *)(prVar14 + 0x1b0) = 0;
    *(undefined4 *)(prVar14 + 0x16c) = 0;
    *(undefined4 *)(prVar14 + 0x37c) = 0x80;
    *(undefined8 *)(prVar14 + 0x388) = 0;
    *(undefined4 *)(prVar14 + 0x390) = 0;
    prVar14[0x3c8] = (rglMesh)0x0;
    *(undefined8 *)(prVar14 + 0x250) = 0;
    prVar14[0x3c9] = (rglMesh)0x0;
    *(undefined4 *)(prVar14 + 0x234) = 0xffffffff;
    if (prVar23 == (rglMaterial *)0x0) {
      rglString::rglString(local_d8,"shadow_default");
                    /* try { // try from 00dfb84b to 00dfb84f has its CatchHandler @ 00dfb878 */
      rgl_rm._1464_8_ = rglResource_manager::get_material((rglResource_manager *)rgl_rm,local_d8);
      rglString::~rglString(local_d8);
      prVar14 = *param_1;
      prVar23 = (rglMaterial *)rgl_rm._1464_8_;
    }
    else {
    }
    rglMesh::set_material(prVar14,prVar23);
    prVar14 = *param_1;
    if (*(int *)(prVar14 + 0x2e4) != 1) {
      *(undefined4 *)(prVar14 + 0x2e4) = 1;
      prVar14[0x3c9] = (rglMesh)0x0;
    }
    if (*(int *)(prVar14 + 0x2c4) != 1) {
      *(undefined4 *)(prVar14 + 0x2c4) = 1;
      prVar14[0x3c9] = (rglMesh)0x0;
    }
  }
  if ((*(long *)(prVar14 + 0x1d8) - *(long *)(prVar14 + 0x1d0) >> 2) * -0x3333333333333333 != 0) {
    *(long *)(prVar14 + 0x1d8) = *(long *)(prVar14 + 0x1d0);
  }
  if ((*(long *)(prVar14 + 0x1f0) - *(long *)(prVar14 + 0x1e8) >> 3) * -0x5555555555555555 != 0) {
    *(long *)(prVar14 + 0x1f0) = *(long *)(prVar14 + 0x1e8);
  }
  if ((*(long *)(prVar14 + 0x220) - *(long *)(prVar14 + 0x218) >> 1) * -0x5555555555555555 != 0) {
    *(long *)(prVar14 + 0x220) = *(long *)(prVar14 + 0x218);
  }
  if ((*(long *)(prVar14 + 0x1c0) - *(long *)(prVar14 + 0x1b8) >> 3) * -0x71c71c71c71c71c7 != 0) {
    *(long *)(prVar14 + 0x1c0) = *(long *)(prVar14 + 0x1b8);
  }
  lVar10 = *(long *)(prVar14 + 0x208);
  lVar16 = *(long *)(prVar14 + 0x200);
  lVar8 = lVar16;
  if (lVar10 - lVar16 >> 5 != 0) {
    for (; lVar8 != lVar10; lVar8 = lVar8 + 0x20) {
      if (*(void **)(lVar8 + 8) != (void *)0x0) {
        ::operator_delete(*(void **)(lVar8 + 8));
      }
    }
    *(long *)(prVar14 + 0x208) = lVar16;
  }
  lVar10 = *(long *)(this + 8);
  puVar18 = *(undefined8 **)(lVar10 + 0x148);
  puVar15 = *(undefined8 **)(lVar10 + 0x140);
  if ((long)puVar18 - (long)puVar15 >> 3 == 0) {
    fVar29 = 0.0;
    fVar35 = 0.0;
    fVar33 = 0.0;
  }
  else {
    fVar29 = 0.0;
    fVar35 = 0.0;
    fVar33 = 0.0;
    do {
      while ((piVar7 = (int *)*puVar15, *piVar7 != 2 || ((*(byte *)(piVar7 + 0x1b) & 1) == 0))) {
        puVar15 = puVar15 + 1;
        if (puVar18 == puVar15) goto LAB_00dfa0b0;
      }
      puVar15 = puVar15 + 1;
      fVar29 = (float)piVar7[1];
      fVar35 = (float)piVar7[2];
      fVar33 = (float)piVar7[3];
    } while (puVar18 != puVar15);
LAB_00dfa0b0:
    fVar33 = fVar33 * 0.7;
    fVar35 = fVar35 * 0.7;
    fVar29 = fVar29 * 0.7;
  }
  local_198 = 0.0;
  fVar3 = *(float *)(lVar10 + 0xa4);
  fVar4 = *(float *)(lVar10 + 0xa0);
  fVar5 = *(float *)(lVar10 + 0xa8);
  if (*(float *)(this + 0x198) <= 0.5) {
    local_138[0] = 0.0;
    local_138[1] = 0.0;
    local_180 = 1;
  }
  else if (*(float *)(this + 0x198) <= 0.7) {
    local_138[0] = -0.0021484375;
    local_138[1] = 0.00234375;
    local_138[2] = 0.001953125;
    local_138[3] = -0.0021484375;
    local_180 = 2;
  }
  else {
    local_138[0] = 0.000390625;
    local_138[1] = 0.002734375;
    local_138[2] = -0.0025390624;
    local_138[3] = -0.002734375;
    local_138[4] = 0.002734375;
    local_138[5] = -0.0025390624;
    local_180 = 3;
  }
  if (*(int *)(this + 0x2dc) < 1) {
LAB_00dfb223:
    prVar14 = *param_1;
    prVar14[0x2cc] = (rglMesh)0x1;
    prVar14[0x2ec] = (rglMesh)0x1;
    *(undefined4 *)(prVar14 + 0x164) = 0xff000915;
    if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_194 = 0;
  local_178 = this + 0x1dc;
  lVar16 = (ulong)(local_180 - 1) + 1;
  do {
    piVar7 = (int *)((long)*(int *)local_178 * 0x90 + *(long *)(*(long *)(lVar10 + 0x130) + 0x18));
    iVar6 = (**(code **)(**(long **)(piVar7 + 0x22) + 0x10))();
    if (iVar6 == 2) {
      lVar10 = *(long *)(piVar7 + 0x22);
      if ((*(uint *)(lVar10 + 0xc) & 0x860000) != 0) {
        local_1c8 = *(float *)(lVar10 + 0xd0);
        local_1d4 = *(float *)(lVar10 + 0xd4);
        local_1d8 = *(float *)(lVar10 + 0xd8);
      }
      if (0 < *piVar7) {
        local_190 = piVar7 + 1;
        local_170 = (float *)(lVar10 + 0x50);
        local_1ac = 0;
        local_188 = local_d8;
        if ((*(uint *)(lVar10 + 0xc) & 0x860000) == 0) goto LAB_00dfa7bc;
LAB_00dfa2ba:
        fVar31 = 0.03;
        fVar38 = *local_170;
        fVar37 = local_170[1];
        fVar30 = local_170[2];
        do {
          prVar14 = *param_1;
          fVar38 = local_1c8 * fVar31 + fVar38;
          fVar37 = local_1d4 * fVar31 + fVar37;
          fVar30 = fVar31 * local_1d8 + fVar30;
          if (prVar14[0x231] == (rglMesh)0x0) {
            std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                      ((vector<rglCorner,std::allocator<rglCorner>> *)(prVar14 + 0x1b8),
                       (vector *)(*(long *)(prVar14 + 0xb0) + 0x1b8));
            std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                      ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                       (prVar14 + 0x1d0),(vector *)(*(long *)(prVar14 + 0xb0) + 0x1d0));
            std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                      ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(prVar14 + 0x1e8),
                       (vector *)(*(long *)(prVar14 + 0xb0) + 0x1e8));
            std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                      ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(prVar14 + 0x200),
                       (vector *)(*(long *)(prVar14 + 0xb0) + 0x200));
            lVar10 = *(long *)(prVar14 + 0xb0);
            *(undefined4 *)(prVar14 + 0x270) = *(undefined4 *)(lVar10 + 0x270);
            if (*(void **)(prVar14 + 0x268) != (void *)0x0) {
              operator_delete__(*(void **)(prVar14 + 0x268));
              *(undefined8 *)(prVar14 + 0x268) = 0;
            }
            puVar18 = *(undefined8 **)(prVar14 + 0x260);
            if (puVar18 != (undefined8 *)0x0) {
              puVar15 = puVar18 + puVar18[-1] * 6;
              if (puVar15 != puVar18) {
                do {
                  puVar18 = puVar15 + -6;
                  if ((void *)puVar15[-3] != (void *)0x0) {
                    ::operator_delete((void *)puVar15[-3]);
                  }
                  if ((void *)*puVar18 != (void *)0x0) {
                    ::operator_delete((void *)*puVar18);
                  }
                  puVar15 = puVar18;
                } while (*(undefined8 **)(prVar14 + 0x260) != puVar18);
              }
              operator_delete__(puVar18 + -1);
              *(undefined8 *)(prVar14 + 0x260) = 0;
            }
            if (*(int *)(lVar10 + 0x270) != 0) {
              if (0x1fc0000000000000 < (ulong)(long)*(int *)(prVar14 + 0x270)) {
LAB_00dfb8d5:
                    /* WARNING: Subroutine does not return */
                __cxa_throw_bad_array_new_length();
              }
              pvVar11 = operator_new__((long)*(int *)(prVar14 + 0x270) * 4);
              uVar22 = (ulong)*(int *)(prVar14 + 0x270);
              *(void **)(prVar14 + 0x268) = pvVar11;
              uVar9 = 0xffffffffffffffff;
              if (uVar22 < 0x2a8000000000001) {
                uVar9 = uVar22 * 0x30 + 8;
              }
              puVar12 = operator_new__(uVar9);
              puVar19 = puVar12 + 1;
              uVar9 = 0;
              *puVar12 = uVar22;
              puVar12 = puVar19;
              if (uVar22 != 0) {
                do {
                  uVar9 = uVar9 + 1;
                  *puVar12 = 0;
                  puVar12[1] = 0;
                  puVar12[2] = 0;
                  puVar12[3] = 0;
                  puVar12[4] = 0;
                  puVar12[5] = 0;
                  puVar12 = puVar12 + 6;
                } while (uVar22 != uVar9);
              }
              iVar6 = *(int *)(prVar14 + 0x270);
              *(ulong **)(prVar14 + 0x260) = puVar19;
              if (0 < iVar6) {
                lVar8 = 0;
                iVar27 = 0;
                do {
                  plVar25 = (long *)(lVar8 + *(long *)(lVar10 + 0x260));
                  pvVar20 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                            ((long)puVar19 + lVar8);
                  lVar24 = *plVar25;
                  lVar13 = *(long *)(pvVar20 + 8) - *(long *)pvVar20 >> 2;
                  uVar9 = lVar13 * -0x5555555555555555;
                  uVar22 = (plVar25[1] - lVar24 >> 2) * -0x5555555555555555;
                  if (uVar9 < uVar22) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (pvVar20,uVar22 + lVar13 * 0x5555555555555555);
LAB_00dfae57:
                    lVar24 = *plVar25;
                    uVar22 = (plVar25[1] - lVar24 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar22 < uVar9) {
                    *(long *)(pvVar20 + 8) = (plVar25[1] - lVar24) + *(long *)pvVar20;
                    goto LAB_00dfae57;
                  }
                  if (uVar22 != 0) {
                    lVar13 = *(long *)pvVar20;
                    uVar9 = 0;
                    do {
                      *(undefined8 *)(lVar13 + uVar9 * 0xc) = *(undefined8 *)(lVar24 + uVar9 * 0xc);
                      *(undefined4 *)(lVar13 + 8 + uVar9 * 0xc) =
                           *(undefined4 *)(lVar24 + 8 + uVar9 * 0xc);
                      uVar9 = (ulong)((int)uVar9 + 1);
                    } while (uVar9 < uVar22);
                  }
                  lVar24 = plVar25[3];
                  lVar13 = *(long *)(pvVar20 + 0x20) - *(long *)(pvVar20 + 0x18) >> 2;
                  uVar22 = (plVar25[4] - lVar24 >> 2) * -0x5555555555555555;
                  uVar9 = lVar13 * -0x5555555555555555;
                  if (uVar9 < uVar22) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (pvVar20 + 0x18,uVar22 + lVar13 * 0x5555555555555555);
LAB_00dfaedf:
                    lVar24 = plVar25[3];
                    uVar22 = (plVar25[4] - lVar24 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar22 < uVar9) {
                    *(long *)(pvVar20 + 0x20) = (plVar25[4] - lVar24) + *(long *)(pvVar20 + 0x18);
                    goto LAB_00dfaedf;
                  }
                  if (uVar22 != 0) {
                    lVar13 = *(long *)(pvVar20 + 0x18);
                    uVar9 = 0;
                    do {
                      *(undefined8 *)(lVar13 + uVar9 * 0xc) = *(undefined8 *)(lVar24 + uVar9 * 0xc);
                      *(undefined4 *)(lVar13 + 8 + uVar9 * 0xc) =
                           *(undefined4 *)(lVar24 + 8 + uVar9 * 0xc);
                      uVar9 = (ulong)((int)uVar9 + 1);
                    } while (uVar9 < uVar22);
                  }
                  iVar6 = *(int *)(prVar14 + 0x270);
                  iVar27 = iVar27 + 1;
                  lVar8 = lVar8 + 0x30;
                  if (iVar6 <= iVar27) break;
                  puVar19 = *(ulong **)(prVar14 + 0x260);
                } while( true );
              }
              memcpy(*(void **)(prVar14 + 0x268),*(void **)(lVar10 + 0x268),(long)iVar6 * 4);
            }
            prVar14[0x231] = (rglMesh)0x1;
          }
          lVar10 = *(long *)(prVar14 + 0x1e8);
          lVar8 = *(long *)(prVar14 + 0x1f0) - lVar10 >> 3;
          uVar9 = lVar8 * -0x5555555555555555;
          uVar22 = (ulong)((int)uVar9 + 1);
          if (uVar9 < uVar22) {
            std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                      ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(prVar14 + 0x1e8),
                       uVar22 + lVar8 * 0x5555555555555555);
            lVar10 = *(long *)(prVar14 + 0x1e8);
          }
          else if (uVar22 < uVar9) {
            *(ulong *)(prVar14 + 0x1f0) = lVar10 + uVar22 * 0x18;
          }
          pfVar17 = (float *)(lVar10 + (long)(int)uVar9 * 0x18);
          *pfVar17 = fVar38;
          pfVar17[1] = fVar37;
          pfVar17[2] = fVar30;
          pfVar17[3] = fVar38;
          pfVar17[4] = fVar37;
          pfVar17[5] = fVar30;
          fVar31 = (local_114 * (fVar37 - local_e4) + local_118 * (fVar38 - local_e8) +
                   local_110 * (fVar30 - local_e0)) * (0.5 / *(float *)(this + 0xd0));
          fVar36 = ((fVar30 - local_e0) * local_100 +
                   (fVar37 - local_e4) * local_104 + (fVar38 - local_e8) * local_108) *
                   (0.5 / *(float *)(this + 0xd0));
          if (!param_2) {
            fVar31 = fVar31 * 1.5;
            fVar36 = fVar36 * 1.5;
          }
          fVar32 = *(float *)(**(long **)(*(long *)(this + 8) + 0x130) + (long)*local_190 * 0x24 +
                             0x20);
          if (fVar32 == 0.0) {
            fVar32 = local_1d8 * local_f0 + local_1c8 * local_f8 + local_1d4 * local_f4;
            if (fVar32 <= 0.0) {
              fVar32 = local_198;
            }
            fVar32 = fVar32 * (local_148 + local_144 + local_140) * 0.33;
          }
          fVar32 = fVar32 / ((fVar29 + fVar4 + fVar35 + fVar3 + fVar33 + fVar5) * 0.35 + fVar32);
          if (fVar32 < 0.0) {
            fVar32 = 0.0;
          }
          else {
            fVar32 = (float)(~-(uint)(fVar32 <= 0.75) & 0x3f400000 |
                            (uint)fVar32 & -(uint)(fVar32 <= 0.75));
          }
          if (local_180 == 2) {
            fVar34 = SQRT(1.0 - fVar32);
            if (NAN(fVar34)) {
              fVar34 = sqrtf(1.0 - fVar32);
            }
            fVar32 = 1.0 - fVar34;
          }
          else if (local_180 == 3) {
            fVar32 = 9.0 - (fVar32 - 0.01) * 12.0;
            fVar34 = SQRT(fVar32);
            if (NAN(fVar34)) {
              fVar34 = sqrtf(fVar32);
            }
            fVar32 = (3.0 - fVar34) * 0.125;
          }
          fVar38 = (fVar38 - *(float *)(this + 0x98)) * (fVar38 - *(float *)(this + 0x98)) +
                   (fVar37 - *(float *)(this + 0x9c)) * (fVar37 - *(float *)(this + 0x9c)) +
                   (fVar30 - *(float *)(this + 0xa0)) * (fVar30 - *(float *)(this + 0xa0));
          fVar37 = SQRT(fVar38);
          if (NAN(fVar37)) {
            fVar37 = sqrtf(fVar38);
          }
          fVar38 = 0.8;
          fVar37 = ((fVar37 / *(float *)(this + 0xd0)) * 4.0) / 3.0 - 3.8;
          if ((0.2 <= fVar37) && (fVar38 = 0.0, fVar37 < 1.0)) {
            fVar38 = 1.0 - fVar37;
          }
          if (param_2) {
            fVar37 = *(float *)(this + 0x19c);
          }
          else {
            fVar37 = *(float *)(this + 0x1a0) * 0.9;
          }
          pfVar17 = local_138;
          iVar6 = (int)(fVar38 * fVar32 * *(float *)(this + 0x308) * fVar37 * 256.0);
          if (0xff < iVar6) {
            iVar6 = 0xff;
          }
          if (iVar6 < 0) {
            iVar6 = 0;
          }
          local_200 = local_188;
          do {
            fVar38 = pfVar17[1];
            fVar37 = *pfVar17;
            prVar14 = *param_1;
            if (prVar14[0x231] == (rglMesh)0x0) {
              std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                        ((vector<rglCorner,std::allocator<rglCorner>> *)(prVar14 + 0x1b8),
                         (vector *)(*(long *)(prVar14 + 0xb0) + 0x1b8));
              std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                        ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                         (prVar14 + 0x1d0),(vector *)(*(long *)(prVar14 + 0xb0) + 0x1d0));
              std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                        ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(prVar14 + 0x1e8),
                         (vector *)(*(long *)(prVar14 + 0xb0) + 0x1e8));
              std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                        ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)
                         (prVar14 + 0x200),(vector *)(*(long *)(prVar14 + 0xb0) + 0x200));
              lVar10 = *(long *)(prVar14 + 0xb0);
              *(undefined4 *)(prVar14 + 0x270) = *(undefined4 *)(lVar10 + 0x270);
              if (*(void **)(prVar14 + 0x268) != (void *)0x0) {
                operator_delete__(*(void **)(prVar14 + 0x268));
                *(undefined8 *)(prVar14 + 0x268) = 0;
              }
              puVar18 = *(undefined8 **)(prVar14 + 0x260);
              if (puVar18 != (undefined8 *)0x0) {
                puVar15 = puVar18 + puVar18[-1] * 6;
                if (puVar15 != puVar18) {
                  do {
                    puVar18 = puVar15 + -6;
                    if ((void *)puVar15[-3] != (void *)0x0) {
                      ::operator_delete((void *)puVar15[-3]);
                    }
                    if ((void *)*puVar18 != (void *)0x0) {
                      ::operator_delete((void *)*puVar18);
                    }
                    puVar15 = puVar18;
                  } while (*(undefined8 **)(prVar14 + 0x260) != puVar18);
                }
                operator_delete__(puVar18 + -1);
                *(undefined8 *)(prVar14 + 0x260) = 0;
              }
              if (*(int *)(lVar10 + 0x270) != 0) {
                if (0x1fc0000000000000 < (ulong)(long)*(int *)(prVar14 + 0x270)) goto LAB_00dfb8d5;
                pvVar11 = operator_new__((long)*(int *)(prVar14 + 0x270) * 4);
                uVar22 = (ulong)*(int *)(prVar14 + 0x270);
                *(void **)(prVar14 + 0x268) = pvVar11;
                uVar26 = 0xffffffffffffffff;
                if (uVar22 < 0x2a8000000000001) {
                  uVar26 = uVar22 * 0x30 + 8;
                }
                puVar12 = operator_new__(uVar26);
                puVar19 = puVar12 + 1;
                uVar26 = 0;
                *puVar12 = uVar22;
                puVar12 = puVar19;
                if (uVar22 != 0) {
                  do {
                    uVar26 = uVar26 + 1;
                    *puVar12 = 0;
                    puVar12[1] = 0;
                    puVar12[2] = 0;
                    puVar12[3] = 0;
                    puVar12[4] = 0;
                    puVar12[5] = 0;
                    puVar12 = puVar12 + 6;
                  } while (uVar22 != uVar26);
                }
                iVar27 = *(int *)(prVar14 + 0x270);
                *(ulong **)(prVar14 + 0x260) = puVar19;
                if (0 < iVar27) {
                  lVar8 = 0;
                  iVar28 = 0;
                  do {
                    plVar25 = (long *)(lVar8 + *(long *)(lVar10 + 0x260));
                    pvVar20 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                              ((long)puVar19 + lVar8);
                    lVar24 = *plVar25;
                    lVar13 = *(long *)(pvVar20 + 8) - *(long *)pvVar20 >> 2;
                    uVar26 = (plVar25[1] - lVar24 >> 2) * -0x5555555555555555;
                    uVar22 = lVar13 * -0x5555555555555555;
                    if (uVar22 < uVar26) {
                      std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                (pvVar20,uVar26 + lVar13 * 0x5555555555555555);
LAB_00dfaa69:
                      lVar24 = *plVar25;
                      uVar26 = (plVar25[1] - lVar24 >> 2) * -0x5555555555555555;
                    }
                    else if (uVar26 < uVar22) {
                      *(long *)(pvVar20 + 8) = (plVar25[1] - lVar24) + *(long *)pvVar20;
                      goto LAB_00dfaa69;
                    }
                    if (uVar26 != 0) {
                      lVar13 = *(long *)pvVar20;
                      uVar22 = 0;
                      do {
                        *(undefined8 *)(lVar13 + uVar22 * 0xc) =
                             *(undefined8 *)(lVar24 + uVar22 * 0xc);
                        *(undefined4 *)(lVar13 + 8 + uVar22 * 0xc) =
                             *(undefined4 *)(lVar24 + 8 + uVar22 * 0xc);
                        uVar22 = (ulong)((int)uVar22 + 1);
                      } while (uVar22 < uVar26);
                    }
                    lVar24 = plVar25[3];
                    lVar13 = *(long *)(pvVar20 + 0x20) - *(long *)(pvVar20 + 0x18) >> 2;
                    uVar26 = (plVar25[4] - lVar24 >> 2) * -0x5555555555555555;
                    uVar22 = lVar13 * -0x5555555555555555;
                    if (uVar22 < uVar26) {
                      std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                (pvVar20 + 0x18,uVar26 + lVar13 * 0x5555555555555555);
LAB_00dfaaef:
                      lVar24 = plVar25[3];
                      uVar26 = (plVar25[4] - lVar24 >> 2) * -0x5555555555555555;
                    }
                    else if (uVar26 < uVar22) {
                      *(long *)(pvVar20 + 0x20) = (plVar25[4] - lVar24) + *(long *)(pvVar20 + 0x18);
                      goto LAB_00dfaaef;
                    }
                    if (uVar26 != 0) {
                      lVar13 = *(long *)(pvVar20 + 0x18);
                      uVar22 = 0;
                      do {
                        *(undefined8 *)(lVar13 + uVar22 * 0xc) =
                             *(undefined8 *)(lVar24 + uVar22 * 0xc);
                        *(undefined4 *)(lVar13 + 8 + uVar22 * 0xc) =
                             *(undefined4 *)(lVar24 + 8 + uVar22 * 0xc);
                        uVar22 = (ulong)((int)uVar22 + 1);
                      } while (uVar22 < uVar26);
                    }
                    iVar27 = *(int *)(prVar14 + 0x270);
                    iVar28 = iVar28 + 1;
                    lVar8 = lVar8 + 0x30;
                    if (iVar27 <= iVar28) break;
                    puVar19 = *(ulong **)(prVar14 + 0x260);
                  } while( true );
                }
                memcpy(*(void **)(prVar14 + 0x268),*(void **)(lVar10 + 0x268),(long)iVar27 * 4);
              }
              prVar14[0x231] = (rglMesh)0x1;
            }
            lVar10 = *(long *)(prVar14 + 0x1b8);
            lVar8 = *(long *)(prVar14 + 0x1c0) - lVar10 >> 3;
            uVar26 = lVar8 * -0x71c71c71c71c71c7;
            iVar27 = (int)uVar26;
            uVar22 = (ulong)(iVar27 + 1);
            if (uVar26 < uVar22) {
              std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                        ((vector<rglCorner,std::allocator<rglCorner>> *)(prVar14 + 0x1b8),
                         uVar22 + lVar8 * 0x71c71c71c71c71c7);
              lVar10 = *(long *)(prVar14 + 0x1b8);
            }
            else if (uVar22 < uVar26) {
              *(ulong *)(prVar14 + 0x1c0) = lVar10 + uVar22 * 0x48;
            }
            local_1e0 = (undefined2)uVar9;
            pfVar17 = pfVar17 + 2;
            pfVar1 = (float *)(lVar10 + (long)iVar27 * 0x48);
            *(undefined2 *)(pfVar1 + 0xe) = local_1e0;
            pfVar1[0xc] = fVar31 + 0.5 + fVar37;
            pfVar1[0x11] = 0.0;
            *pfVar1 = local_1c8;
            pfVar1[0xd] = fVar36 + 0.5 + fVar38;
            pfVar1[0xf] = (float)(iVar6 << 0x18 | 0xffffff);
            pfVar1[9] = local_1c8;
            pfVar1[10] = local_1d4;
            pfVar1[0xb] = local_1d8;
            pfVar1[1] = local_1d4;
            pfVar1[2] = local_1d8;
            *(int *)local_200 = iVar27;
            local_200 = local_200 + 0x10;
          } while (local_138 + lVar16 * 2 != pfVar17);
          local_1ac = local_1ac + 1;
          local_188 = local_188 + 4;
          local_190 = local_190 + 1;
          local_170 = local_170 + 4;
          if (*piVar7 <= local_1ac) break;
          if ((*(uint *)(*(long *)(piVar7 + 0x22) + 0xc) & 0x860000) != 0) goto LAB_00dfa2ba;
LAB_00dfa7bc:
          fVar31 = 0.05;
          pfVar17 = (float *)(**(long **)(*(long *)(this + 8) + 0x130) + (long)*local_190 * 0x24);
          local_1c8 = pfVar17[4];
          local_1d4 = pfVar17[5];
          local_1d8 = pfVar17[6];
          fVar38 = *pfVar17;
          fVar37 = pfVar17[1];
          fVar30 = pfVar17[2];
        } while( true );
      }
      prVar21 = local_d8;
      do {
        iVar6 = *(int *)prVar21;
        iVar27 = *(int *)(prVar21 + 8);
        iVar28 = *(int *)(prVar21 + 4);
        prVar14 = *param_1;
        if (prVar14[0x230] == (rglMesh)0x0) {
          std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                    ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(prVar14 + 0x218),
                     (vector *)(*(long *)(prVar14 + 0xb0) + 0x218));
          prVar14[0x230] = (rglMesh)0x1;
        }
        lVar10 = *(long *)(prVar14 + 0x218);
        lVar8 = *(long *)(prVar14 + 0x220) - lVar10 >> 1;
        uVar22 = lVar8 * -0x5555555555555555;
        uVar9 = (ulong)((int)uVar22 + 1);
        if (uVar22 < uVar9) {
          std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                    ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(prVar14 + 0x218),
                     uVar9 + lVar8 * 0x5555555555555555);
          lVar10 = *(long *)(prVar14 + 0x218);
        }
        else if (uVar9 < uVar22) {
          *(ulong *)(prVar14 + 0x220) = lVar10 + uVar9 * 6;
        }
        puVar2 = (undefined2 *)(lVar10 + (long)(int)uVar22 * 6);
        *puVar2 = (short)iVar28;
        puVar2[1] = (short)iVar27;
        puVar2[2] = (short)iVar6;
        if (3 < *piVar7) {
          iVar28 = *(int *)(prVar21 + 0xc);
          prVar14 = *param_1;
          if (prVar14[0x230] == (rglMesh)0x0) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                      ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(prVar14 + 0x218),
                       (vector *)(*(long *)(prVar14 + 0xb0) + 0x218));
            prVar14[0x230] = (rglMesh)0x1;
          }
          lVar10 = *(long *)(prVar14 + 0x218);
          lVar8 = *(long *)(prVar14 + 0x220) - lVar10 >> 1;
          uVar22 = lVar8 * -0x5555555555555555;
          uVar9 = (ulong)((int)uVar22 + 1);
          if (uVar22 < uVar9) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                      ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(prVar14 + 0x218),
                       uVar9 + lVar8 * 0x5555555555555555);
            lVar10 = *(long *)(prVar14 + 0x218);
          }
          else if (uVar9 < uVar22) {
            *(ulong *)(prVar14 + 0x220) = lVar10 + uVar9 * 6;
          }
          puVar2 = (undefined2 *)(lVar10 + (long)(int)uVar22 * 6);
          *puVar2 = (short)iVar6;
          puVar2[1] = (short)iVar27;
          puVar2[2] = (short)iVar28;
        }
        prVar21 = prVar21 + 0x10;
      } while (local_d8 + lVar16 * 0x10 != prVar21);
    }
    local_194 = local_194 + 1;
    local_178 = local_178 + 4;
    if (*(int *)(this + 0x2dc) <= local_194) goto LAB_00dfb223;
    lVar10 = *(long *)(this + 8);
  } while( true );
}

