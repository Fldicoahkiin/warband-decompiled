// rglStrategic_entity::render(rglRender_context*, rglRender_prerequisites&)  Linux 0xdfb900

/* rglStrategic_entity::render(rglRender_context*, rglRender_prerequisites&) */

void rglStrategic_entity::render(rglRender_context *param_1,rglRender_prerequisites *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  uint uVar16;
  rglSkeleton *this;
  rglMeta_mesh *this_00;
  rglParticle_system *this_01;
  int *piVar17;
  rglMesh *prVar18;
  long lVar19;
  long lVar20;
  undefined8 *puVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  int iVar25;
  long in_FS_OFFSET;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  ulong local_170;
  ulong local_168;
  ulong local_160;
  ulong local_158;
  undefined4 uStack_13c;
  undefined4 uStack_12c;
  undefined4 uStack_11c;
  undefined8 local_110;
  undefined8 local_100;
  undefined8 local_f0;
  undefined8 local_e0;
  undefined8 local_d8;
  ulong local_d0;
  undefined8 local_c8;
  ulong local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  ulong local_a0;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1[0x170] != (rglRender_context)0x0) {
    this = *(rglSkeleton **)(param_1 + 0x338);
    if ((this != (rglSkeleton *)0x0) && (*(int *)this != 0)) {
      if (0 < *(int *)this) {
        lVar19 = *(long *)(this + 8);
        lVar23 = 0;
        iVar25 = 0;
        do {
          lVar20 = lVar19 + lVar23;
          fVar26 = *(float *)(param_1 + 0x70);
          fVar28 = *(float *)(param_1 + 0x80);
          fVar27 = *(float *)(lVar20 + 0xb8);
          fVar29 = *(float *)(lVar20 + 0xbc);
          fVar30 = *(float *)(param_1 + 0x90);
          fVar1 = *(float *)(lVar20 + 0xc0);
          local_170 = local_170 & 0xffffffff00000000;
          fVar2 = *(float *)(param_1 + 0x6c);
          fVar3 = *(float *)(param_1 + 0x68);
          fVar4 = *(float *)(param_1 + 0x7c);
          fVar5 = *(float *)(lVar20 + 0xb0);
          fVar6 = *(float *)(param_1 + 0x8c);
          fVar7 = *(float *)(lVar20 + 0xac);
          local_168 = local_168 & 0xffffffff00000000;
          fVar8 = *(float *)(lVar20 + 0xa8);
          fVar9 = *(float *)(lVar20 + 0x98);
          fVar10 = *(float *)(lVar20 + 0xa0);
          fVar11 = *(float *)(lVar20 + 0x9c);
          fVar12 = *(float *)(lVar20 + 0x90);
          uStack_11c = (undefined4)(local_168 >> 0x20);
          fVar13 = *(float *)(lVar20 + 0x88);
          local_160 = local_160 & 0xffffffff00000000;
          local_158 = local_158 & 0xffffffff00000000;
          fVar14 = *(float *)(lVar20 + 0x8c);
          uStack_12c = (undefined4)(local_160 >> 0x20);
          uStack_13c = (undefined4)(local_158 >> 0x20);
          uVar24 = 0;
          local_110 = CONCAT44(uStack_13c,fVar28 * fVar14 + fVar26 * fVar13 + fVar30 * fVar12);
          local_d8 = CONCAT44(fVar2 * fVar13 + fVar4 * fVar14 + fVar6 * fVar12,
                              fVar12 * *(float *)(param_1 + 0x88) +
                              fVar13 * fVar3 + fVar14 * *(float *)(param_1 + 0x78));
          local_100 = CONCAT44(uStack_12c,fVar28 * fVar11 + fVar26 * fVar9 + fVar30 * fVar10);
          lVar22 = *(long *)(lVar20 + 0x1f0);
          local_f0 = CONCAT44(uStack_11c,fVar26 * fVar8 + fVar28 * fVar7 + fVar30 * fVar5);
          local_e0 = CONCAT44((int)(local_170 >> 0x20),
                              fVar28 * fVar29 + fVar26 * fVar27 + fVar30 * fVar1 +
                              *(float *)(param_1 + 0xa0));
          local_d0 = local_110;
          local_c8 = CONCAT44(fVar2 * fVar9 + fVar4 * fVar11 + fVar6 * fVar10,
                              fVar9 * fVar3 + fVar11 * *(float *)(param_1 + 0x78) +
                              fVar10 * *(float *)(param_1 + 0x88));
          local_c0 = local_100;
          local_b8 = CONCAT44(fVar2 * fVar8 + fVar4 * fVar7 + fVar6 * fVar5,
                              fVar8 * fVar3 + fVar7 * *(float *)(param_1 + 0x78) +
                              fVar5 * *(float *)(param_1 + 0x88));
          local_b0 = local_f0;
          local_a8 = CONCAT44(fVar29 * fVar4 + fVar27 * fVar2 + fVar1 * fVar6 +
                              *(float *)(param_1 + 0x9c),
                              fVar1 * *(float *)(param_1 + 0x88) +
                              fVar29 * *(float *)(param_1 + 0x78) + fVar27 * fVar3 +
                              *(float *)(param_1 + 0x98));
          local_a0 = local_e0;
          if (*(long *)(lVar20 + 0x1f8) - lVar22 >> 3 != 0) {
            do {
              lVar19 = uVar24 * 8;
              uVar24 = uVar24 + 1;
              rglMesh::render(*(rglRender_context **)(lVar22 + lVar19),(rglMatrix_frame *)param_2);
              lVar19 = *(long *)(this + 8);
              lVar20 = lVar19 + lVar23;
              lVar22 = *(long *)(lVar20 + 0x1f0);
            } while (uVar24 < (ulong)(*(long *)(lVar20 + 0x1f8) - lVar22 >> 3));
          }
          lVar22 = *(long *)(lVar20 + 0x208);
          uVar24 = 0;
          if (*(long *)(lVar20 + 0x210) - lVar22 >> 3 != 0) {
            do {
              fVar26 = *(float *)(param_1 + 0x174);
              this_00 = *(rglMeta_mesh **)(lVar22 + uVar24 * 8);
              iVar15 = *(int *)(this_00 + 0xc0);
              if ((0.010000001 <= fVar26) || (iVar15 < 2)) {
                *(undefined4 *)(this_00 + 0xc4) = 0;
              }
              else if ((0.0025000002 <= fVar26) || (iVar15 == 2)) {
                *(undefined4 *)(this_00 + 0xc4) = 1;
              }
              else if ((iVar15 == 3) || (0.00062500004 <= fVar26)) {
                *(undefined4 *)(this_00 + 0xc4) = 2;
              }
              else if ((0.00015625001 <= fVar26) || (iVar15 == 4)) {
                *(undefined4 *)(this_00 + 0xc4) = 3;
              }
              else {
                *(undefined4 *)(this_00 + 0xc4) = 4;
              }
              uVar24 = uVar24 + 1;
              rglMeta_mesh::render
                        (this_00,(rglRender_context *)param_2,(rglMatrix_frame *)&local_d8);
              lVar19 = *(long *)(this + 8);
              lVar22 = *(long *)(lVar19 + lVar23 + 0x208);
            } while (uVar24 < (ulong)(*(long *)(lVar19 + lVar23 + 0x210) - lVar22 >> 3));
          }
          iVar25 = iVar25 + 1;
          lVar23 = lVar23 + 0x248;
        } while (iVar25 < *(int *)this);
      }
      lVar19 = *(long *)(this + 0x40);
      uVar24 = 0;
      if (*(long *)(this + 0x48) - lVar19 >> 3 != 0) {
        do {
          lVar23 = uVar24 * 8;
          if (this[0x98] == (rglSkeleton)0x0) {
            rglSkeleton::deform_mesh(this,*(rglMesh **)(lVar19 + uVar24 * 8),false);
            lVar19 = *(long *)(this + 0x40);
          }
          uVar24 = uVar24 + 1;
          rglMesh::render(*(rglRender_context **)(lVar19 + lVar23),(rglMatrix_frame *)param_2);
          lVar19 = *(long *)(this + 0x40);
        } while (uVar24 < (ulong)(*(long *)(this + 0x48) - lVar19 >> 3));
      }
      lVar19 = *(long *)(this + 0x58);
      if (*(long *)(this + 0x60) - lVar19 >> 3 != 0) {
        uVar24 = 0;
        do {
          fVar26 = *(float *)(param_1 + 0x174);
          lVar20 = *(long *)(lVar19 + uVar24 * 8);
          lVar23 = uVar24 * 8;
          iVar25 = *(int *)(lVar20 + 0xc0);
          if ((0.010000001 <= fVar26) || (iVar25 < 2)) {
            *(undefined4 *)(lVar20 + 0xc4) = 0;
          }
          else if ((iVar25 == 2) || (0.0025000002 <= fVar26)) {
            *(undefined4 *)(lVar20 + 0xc4) = 1;
          }
          else if ((iVar25 == 3) || (0.00062500004 <= fVar26)) {
            *(undefined4 *)(lVar20 + 0xc4) = 2;
          }
          else if ((0.00015625001 <= fVar26) || (iVar25 == 4)) {
            *(undefined4 *)(lVar20 + 0xc4) = 3;
          }
          else {
            *(undefined4 *)(lVar20 + 0xc4) = 4;
          }
          if (((this[0x98] == (rglSkeleton)0x0) && (*(int *)(lVar20 + 0xc4) < iVar25)) &&
             (lVar22 = lVar20 + 0x40 + (long)*(int *)(lVar20 + 0xc4) * 0x18,
             puVar21 = *(undefined8 **)(lVar22 + 8), puVar21 < *(undefined8 **)(lVar22 + 0x10))) {
            do {
              prVar18 = (rglMesh *)*puVar21;
              puVar21 = puVar21 + 1;
              rglSkeleton::deform_mesh(this,prVar18,false);
            } while (puVar21 < *(undefined8 **)
                                (lVar20 + 0x50 + (long)*(int *)(lVar20 + 0xc4) * 0x18));
            lVar19 = *(long *)(this + 0x58);
          }
          uVar24 = uVar24 + 1;
          rglMeta_mesh::render
                    (*(rglMeta_mesh **)(lVar19 + lVar23),(rglRender_context *)param_2,
                     (rglMatrix_frame *)(param_1 + 0x68));
          lVar19 = *(long *)(this + 0x58);
        } while (uVar24 < (ulong)(*(long *)(this + 0x60) - lVar19 >> 3));
      }
    }
    rglEntity::render(param_1,param_2);
    if (((((byte)param_2[0x244] & 1) != 0) && (((byte)param_1[0x178] & 3) != 0)) &&
       (rgl_config._44_4_ != 0)) {
      lVar19 = *(long *)(param_1 + 8);
      for (lVar23 = 0; lVar23 != *(long *)(lVar19 + 0x148) - *(long *)(lVar19 + 0x140) >> 3;
          lVar23 = lVar23 + 1) {
        piVar17 = *(int **)(*(long *)(lVar19 + 0x140) + lVar23 * 8);
        if ((*piVar17 == 2) && (uVar16 = piVar17[0x1b], (uVar16 & 1) == 0)) {
          if ((uVar16 & 2) == 0) {
            fVar28 = *(float *)(param_1 + 0x19c) * *(float *)(param_1 + 0x308);
            fVar26 = *(float *)(param_1 + 0x308) * *(float *)(param_1 + 0x1a0);
            if ((0.05 < fVar28) || (0.05 < fVar26)) {
              fVar29 = *(float *)(param_2 + 0x1b4) - *(float *)(param_1 + 0x9c);
              fVar30 = *(float *)(param_2 + 0x1b0) - *(float *)(param_1 + 0x98);
              fVar27 = *(float *)(param_2 + 0x1b8) - *(float *)(param_1 + 0xa0);
              if (fVar27 * fVar27 + fVar29 * fVar29 + fVar30 * fVar30 < *(float *)(lVar19 + 0xdc)) {
                fVar30 = *(float *)(param_1 + 0x9c) - *(float *)(param_1 + 0x2e4);
                fVar27 = *(float *)(param_1 + 0x98) - *(float *)(param_1 + 0x2e0);
                fVar29 = *(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0x2e8);
                fVar29 = fVar27 * fVar27 + fVar30 * fVar30 + fVar29 * fVar29;
                fVar27 = SQRT(fVar29);
                if (NAN(fVar27)) {
                  fVar27 = sqrtf(fVar29);
                }
                if (*(float *)(param_1 + 0xd0) * 0.2 < fVar27) {
                  get_shadow_quads((rglStrategic_entity *)param_1);
                  *(undefined8 *)(param_1 + 0x2e0) = *(undefined8 *)(param_1 + 0x98);
                  *(undefined8 *)(param_1 + 0x2e8) = *(undefined8 *)(param_1 + 0xa0);
                }
                if ((float)((&rgl_cur_msec)[*(int *)(param_1 + 0x1b8)] - *(long *)(param_1 + 0x1c0))
                    / 100000.0 < -0.0001) {
LAB_00dfc371:
                  if (0.05 < fVar28) {
LAB_00dfc384:
                    if ((((byte)param_1[0x178] & 2) != 0) &&
                       (-0.0001 <=
                        (float)((&rgl_cur_msec)[*(int *)(param_1 + 0x1c8)] -
                               *(long *)(param_1 + 0x1d0)) / 100000.0)) {
                      vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                      *(long *)(param_1 + 0x1d0) =
                           (&rgl_cur_msec)[*(int *)(param_1 + 0x1c8)] -
                           (long)(int)((-1.0 / (*(float *)(param_1 + 0x198) * 25.0) -
                                       ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)
                                       * 0.01) * 100000.0);
                      build_shadow_texture((rglStrategic_entity *)param_1);
                      if (*(rglMaterial **)(param_1 + 0x2f0) == (rglMaterial *)0x0) {
                        if (rgl_rm._1464_8_ == 0) {
                          rglString::rglString((rglString *)&local_d8,"shadow_default");
                    /* try { // try from 00dfc680 to 00dfc684 has its CatchHandler @ 00dfc6a2 */
                          rgl_rm._1464_8_ =
                               rglResource_manager::get_material
                                         ((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
                          rglString::~rglString((rglString *)&local_d8);
                        }
                        rglMesh::set_material
                                  (*(rglMesh **)(param_1 + 0x160),(rglMaterial *)rgl_rm._1464_8_);
                      }
                      else {
                        rglMesh::set_material
                                  (*(rglMesh **)(param_1 + 0x160),*(rglMaterial **)(param_1 + 0x2f0)
                                  );
                      }
                    }
                    local_d8 = 0x3f800000;
                    local_d0 = local_d0 & 0xffffffff00000000;
                    local_c8 = 0x3f80000000000000;
                    local_c0 = local_c0 & 0xffffffff00000000;
                    local_b8 = 0;
                    local_b0 = CONCAT44(local_b0._4_4_,0x3f800000);
                    local_a8 = 0;
                    local_a0 = local_a0 & 0xffffffff00000000;
                    rglMesh::render(*(rglRender_context **)(param_1 + 0x160),
                                    (rglMatrix_frame *)param_2);
                    *(undefined4 *)(param_1 + 0x1d8) = 1;
                  }
                  if (0.05 < fVar26) {
                    local_d8 = 0x3f800000;
                    local_d0 = local_d0 & 0xffffffff00000000;
                    local_c8 = 0x3f80000000000000;
                    local_c0 = local_c0 & 0xffffffff00000000;
                    local_b8 = 0;
                    local_b0 = CONCAT44(local_b0._4_4_,0x3f800000);
                    local_a8 = 0;
                    local_a0 = local_a0 & 0xffffffff00000000;
                    rglMesh::render(*(rglRender_context **)(param_1 + 0x168),
                                    (rglMatrix_frame *)param_2);
                  }
                }
                else {
                  if (0.05 < fVar28) {
                    build_shadow_mesh((rglStrategic_entity *)param_1,(rglMesh **)(param_1 + 0x160),
                                      true);
                    if (0.05 < fVar26) goto LAB_00dfc342;
                    goto LAB_00dfc384;
                  }
                  if (0.05 < fVar26) {
LAB_00dfc342:
                    build_shadow_mesh((rglStrategic_entity *)param_1,(rglMesh **)(param_1 + 0x168),
                                      false);
                    lVar19 = *(long *)(param_1 + 0x168);
                    if (rgl_rm._1464_8_ == 0) {
                      rglString::rglString((rglString *)&local_d8,"shadow_default");
                    /* try { // try from 00dfc64b to 00dfc64f has its CatchHandler @ 00dfc69d */
                      rgl_rm._1464_8_ =
                           rglResource_manager::get_material
                                     ((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
                      rglString::~rglString((rglString *)&local_d8);
                    }
                    *(undefined8 *)(lVar19 + 0x150) = rgl_rm._1464_8_;
                    goto LAB_00dfc371;
                  }
                }
                *(int *)(*(long *)(param_1 + 8) + 0xd8) =
                     *(int *)(*(long *)(param_1 + 8) + 0xd8) + 1;
              }
            }
          }
          break;
        }
      }
    }
    puVar21 = *(undefined8 **)(param_1 + 0x318);
    if (*(undefined8 **)(param_1 + 800) != puVar21) {
      do {
        this_01 = (rglParticle_system *)*puVar21;
        puVar21 = puVar21 + 1;
        rglParticle_system::render(this_01,(rglRender_context *)param_2);
      } while (*(undefined8 **)(param_1 + 800) != puVar21);
    }
    *(int *)(param_1 + 0x330) = *(int *)(param_1 + 0x330) + 1;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

