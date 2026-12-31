// Terrain_generator::setup_grass_entity_for_sector(int, int)  Linux 0xfad630

/* Terrain_generator::setup_grass_entity_for_sector(int, int) */

void __thiscall
Terrain_generator::setup_grass_entity_for_sector(Terrain_generator *this,int param_1,int param_2)

{
  char cVar1;
  long *plVar2;
  rglMesh *prVar3;
  long lVar4;
  rglMesh *prVar5;
  undefined8 *puVar6;
  uint uVar7;
  void *pvVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  long in_FS_OFFSET;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [12];
  float fVar28;
  float fVar29;
  float fVar30;
  rglMat3 *local_110;
  ulong local_108;
  ulong local_100;
  ulong local_f8;
  ulong local_f0;
  undefined8 local_d8;
  ulong local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float fStack_b4;
  undefined8 local_b0;
  float local_a8;
  float fStack_a4;
  undefined8 local_a0;
  float local_98;
  float fStack_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined4 *)(this + ((long)param_1 * 0x30 + 0x3e5ea8 + (long)param_2) * 4 + 8) = 1;
  if (*(int *)(this + 0xf929e8) < 1) {
    iVar22 = 0;
    iVar21 = 0;
    iVar20 = 0;
  }
  else {
    iVar22 = 0;
    pvVar8 = *(void **)(this + 0xf929f0);
    iVar21 = 0;
    lVar16 = 0;
    iVar14 = 0;
    iVar20 = 0;
    do {
      if (pvVar8 == (void *)0x0) {
        if (0xb2000000000000 < (ulong)(long)*(int *)(this + 0xf929f8)) goto LAB_00fae46f;
        pvVar8 = operator_new__((long)*(int *)(this + 0xf929f8) * 0xb8);
        *(void **)(this + 0xf929f0) = pvVar8;
      }
      piVar15 = (int *)((long)pvVar8 + lVar16);
      iVar12 = (int)((float)piVar15[0x11] / 20.0);
      iVar9 = 0;
      if ((-1 < iVar12) &&
         (iVar9 = *(int *)(this + 0xfb72ac) + -1, iVar12 < *(int *)(this + 0xfb72ac))) {
        iVar9 = iVar12;
      }
      iVar13 = (int)((float)piVar15[0x12] / 20.0);
      iVar12 = 0;
      if ((-1 < iVar13) &&
         (iVar12 = *(int *)(this + 0xfb72b0) + -1, iVar13 < *(int *)(this + 0xfb72b0))) {
        iVar12 = iVar13;
      }
      if ((param_1 == iVar9) && (param_2 == iVar12)) {
        lVar23 = **(long **)(*(long *)((long)piVar15[0x19] * 0xd0 +
                                       *(long *)((long)*piVar15 * 0xb8 + flora_kinds + 0xb0) + 0x98)
                            + 0x48);
        lVar11 = lVar23;
        if (*(char *)(lVar23 + 0x231) == '\0') {
          lVar10 = lVar23;
          do {
            lVar10 = *(long *)(lVar10 + 0xb0);
          } while (*(char *)(lVar10 + 0x231) == '\0');
          iVar9 = (int)(*(long *)(lVar10 + 0x1c0) - *(long *)(lVar10 + 0x1b8) >> 3);
          do {
            lVar11 = *(long *)(lVar11 + 0xb0);
          } while (*(char *)(lVar11 + 0x231) == '\0');
        }
        else {
          iVar9 = (int)(*(long *)(lVar23 + 0x1c0) - *(long *)(lVar23 + 0x1b8) >> 3);
        }
        iVar20 = iVar20 + iVar9 * 0x38e38e39;
        iVar21 = iVar21 + (int)(*(long *)(lVar11 + 0x1f0) - *(long *)(lVar11 + 0x1e8) >> 3) *
                          -0x55555555;
        cVar1 = *(char *)(lVar23 + 0x230);
        while (cVar1 == '\0') {
          lVar23 = *(long *)(lVar23 + 0xb0);
          cVar1 = *(char *)(lVar23 + 0x230);
        }
        iVar22 = iVar22 + (int)(*(long *)(lVar23 + 0x220) - *(long *)(lVar23 + 0x218) >> 1) *
                          -0x55555555;
      }
      iVar14 = iVar14 + 1;
      lVar16 = lVar16 + 0xb8;
    } while (iVar14 < *(int *)(this + 0xf929e8));
  }
  lVar16 = (long)param_1 * 0x30 + (long)param_2;
  plVar2 = *(long **)(*(long *)(this + lVar16 * 8 + 0xf932a8) + 0x120);
  if (*(long *)(*(long *)(this + lVar16 * 8 + 0xf932a8) + 0x128) - (long)plVar2 >> 3 == 0) {
    if (*(int *)(this + 0xf929e8) < 1) goto LAB_00fadecc;
LAB_00fad923:
    iVar21 = 0;
    lVar23 = 0;
    do {
      pvVar8 = *(void **)(this + 0xf929f0);
      if (pvVar8 == (void *)0x0) {
        if (0xb2000000000000 < (ulong)(long)*(int *)(this + 0xf929f8)) goto LAB_00fae46f;
        pvVar8 = operator_new__((long)*(int *)(this + 0xf929f8) * 0xb8);
        *(void **)(this + 0xf929f0) = pvVar8;
      }
      piVar15 = (int *)((long)pvVar8 + lVar23);
      iVar22 = (int)((float)piVar15[0x11] / 20.0);
      iVar20 = 0;
      if ((-1 < iVar22) &&
         (iVar20 = *(int *)(this + 0xfb72ac) + -1, iVar22 < *(int *)(this + 0xfb72ac))) {
        iVar20 = iVar22;
      }
      iVar22 = 0;
      iVar14 = (int)((float)piVar15[0x12] / 20.0);
      if (-1 < iVar14) {
        iVar22 = iVar14;
        if (*(int *)(this + 0xfb72b0) <= iVar14) {
          iVar22 = *(int *)(this + 0xfb72b0) + -1;
        }
      }
      if (((param_1 == iVar20) && (param_2 == iVar22)) &&
         (*(long *)(*(long *)(this + lVar16 * 8 + 0xf932a8) + 0x128) -
          *(long *)(*(long *)(this + lVar16 * 8 + 0xf932a8) + 0x120) >> 3 != 0)) {
        uVar7 = ((DAT_019dc760 - 1U) * 0x10000000 & *(uint *)(this + 0x10)) >> 0x1c &
                DAT_019dc760 - 1U & 0xfffffff7;
        if (uVar7 == 4) {
          fVar24 = 1.0;
          fVar25 = 1.0;
          fVar26 = 1.0;
        }
        else {
          local_80 = CONCAT44(local_80._4_4_,*(float *)(this + 0xf93298) + (float)piVar15[0x13]);
          local_88 = CONCAT44((float)piVar15[0x12] + *(float *)(this + 0xf93294),
                              (float)piVar15[0x11] + *(float *)(this + 0xf93290));
          rgl_recursive_turbulance(15.0,0.6,3,0,(rglVec3 *)&local_88,(rglVec3 *)&local_c8);
          fVar26 = local_c8 * 1.2 + 0.97;
          if (fVar26 <= 1.0) {
            fVar24 = local_c4 + 0.975;
            fVar25 = fVar26 - 0.022;
            if (1.0 < fVar24) {
              fVar24 = 1.0;
            }
LAB_00fadac9:
            if (fVar25 < fVar24) {
              fVar25 = fVar24;
            }
            if (fVar26 <= fVar25 - 0.2) {
              fVar26 = fVar25 - 0.2;
            }
          }
          else {
            fVar24 = local_c4 + 0.975;
            if (fVar24 <= 1.0) {
              fVar26 = 1.0;
              fVar25 = 0.978;
              goto LAB_00fadac9;
            }
            fVar25 = 1.0;
            fVar26 = 1.0;
          }
          auVar27 = ZEXT812(0x3f800000);
          if (local_c0 + 0.97 <= auVar27._0_4_) {
            auVar27._4_8_ = auVar27._4_8_;
            auVar27._0_4_ = local_c0 + 0.97;
          }
          fVar28 = fVar26;
          if (auVar27._0_4_ <= fVar26) {
            fVar28 = auVar27._0_4_;
          }
          fVar24 = fVar25;
          if (fVar28 <= fVar25) {
            fVar24 = fVar28;
          }
          if (uVar7 == 5) {
            if (fVar26 + 0.02 <= fVar25) {
              fVar25 = fVar26 + 0.02;
            }
          }
          if (rgl_HLSL_mode != 0) {
            fVar26 = fVar26 * fVar26;
            fVar25 = fVar25 * fVar25;
            fVar24 = fVar24 * fVar24;
          }
        }
        local_110 = (rglMat3 *)&local_88;
        local_d8 = CONCAT44(fVar25,fVar26);
        local_108 = local_108 & 0xffffffff00000000 | (ulong)(uint)fVar24;
        local_d0 = local_108;
        uVar7 = rgl_vec4_to_argb((rglVec3 *)&local_d8);
        fVar30 = (float)piVar15[10] * 0.0;
        fVar24 = (float)piVar15[0x17];
        local_100 = local_100 & 0xffffffff00000000;
        fVar25 = (float)piVar15[0x16];
        fVar28 = (float)piVar15[0xb] * 0.0;
        fStack_94 = (float)piVar15[6] * 0.0 + fVar30 + (float)piVar15[0xe] * fVar24;
        fVar26 = (float)piVar15[0x15];
        fVar29 = (float)piVar15[0xf] * 0.0;
        local_98 = fVar24 * (float)piVar15[0xd] + (float)piVar15[5] * 0.0 + (float)piVar15[9] * 0.0;
        fStack_a4 = (float)piVar15[10] * fVar25 + (float)piVar15[6] * 0.0 +
                    (float)piVar15[0xe] * 0.0;
        local_f8 = local_f8 & 0xffffffff00000000;
        local_f0 = local_f0 & 0xffffffff00000000;
        fStack_b4 = (float)piVar15[0xe] * 0.0 + fVar30 + (float)piVar15[6] * fVar26;
        local_a8 = fVar25 * (float)piVar15[9] + (float)piVar15[5] * 0.0 + (float)piVar15[0xd] * 0.0;
        local_b8 = (float)piVar15[0xd] * 0.0 + (float)piVar15[9] * 0.0 + fVar26 * (float)piVar15[5];
        local_b0 = CONCAT44((int)(local_f0 >> 0x20),fVar29 + fVar28 + (float)piVar15[7] * fVar26);
        local_88 = CONCAT44(fStack_b4,local_b8);
        local_50 = *(undefined8 *)(piVar15 + 0x13);
        local_a0 = CONCAT44((int)(local_f8 >> 0x20),
                            (float)piVar15[0xb] * fVar25 + (float)piVar15[7] * 0.0 + fVar29);
        lVar11 = (long)*piVar15 * 0xb8 + flora_kinds;
        local_90 = CONCAT44((int)(local_100 >> 0x20),
                            (float)piVar15[7] * 0.0 + fVar28 + fVar24 * (float)piVar15[0xf]);
        local_80 = local_b0;
        local_78 = CONCAT44(fStack_a4,local_a8);
        uVar19 = *(ulong *)(lVar11 + 0x98);
        local_70 = local_a0;
        local_68 = CONCAT44(fStack_94,local_98);
        local_60 = local_90;
        local_58 = *(undefined8 *)(piVar15 + 0x11);
        if ((uVar19 & 0x200000) != 0) {
          uVar17 = vc_rand_seed * 0x343fd + 0x269ec3;
          uVar18 = uVar17 * 0x343fd + 0x269ec3;
          vc_rand_seed = uVar18 * 0x343fd + 0x269ec3;
          local_c8 = ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 1.5 + 0.5;
          local_c4 = ((float)((uVar18 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 1.5 + 0.5;
          local_c0 = (float)((uVar17 >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 + 0.5;
          rglMat3::apply_scale_local(local_110,(rglVec3 *)&local_c8);
          lVar11 = (long)*piVar15 * 0xb8 + flora_kinds;
          uVar19 = *(ulong *)(lVar11 + 0x98);
        }
        piVar15[0x2c] = 1;
        prVar3 = (rglMesh *)
                 **(undefined8 **)
                   (*(long *)(this + ((long)iVar22 + 0x1f2654 + (long)iVar20 * 0x30) * 8 + 8) +
                   0x120);
        lVar10 = *(long *)(prVar3 + 0x1c0);
        lVar4 = *(long *)(prVar3 + 0x1b8);
        *(rglMesh **)(piVar15 + 0x1c) = prVar3;
        piVar15[0x24] = (int)(lVar10 - lVar4 >> 3) * 0x38e38e39;
        iVar20 = piVar15[0x19] % *(int *)(lVar11 + 0xa0);
        piVar15[0x19] = iVar20;
        prVar5 = (rglMesh *)
                 **(undefined8 **)
                   (*(long *)((long)iVar20 * 0xd0 + *(long *)(lVar11 + 0xb0) + 0x98) + 0x48);
        if ((uVar19 & 0x20000) == 0) {
          rglMesh::add_mesh_aux
                    (prVar3,prVar5,(rglMatrix_frame *)local_110,-1,uVar7 | 0xff000000,false);
        }
        else {
          rglMesh::add_point_up_mesh(prVar3,prVar5,(rglMatrix_frame *)local_110,uVar7 | 0xff000000);
        }
        piVar15[0x28] =
             (int)(*(long *)(prVar3 + 0x1c0) - *(long *)(prVar3 + 0x1b8) >> 3) * 0x38e38e39;
      }
      iVar21 = iVar21 + 1;
      lVar23 = lVar23 + 0xb8;
    } while (iVar21 < *(int *)(this + 0xf929e8));
  }
  else {
    lVar23 = *plVar2;
    if ((ulong)((*(long *)(lVar23 + 0x1f8) - *(long *)(lVar23 + 0x1e8) >> 3) * -0x5555555555555555)
        < (ulong)(long)iVar21) {
      std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::reserve
                ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(lVar23 + 0x1e8),
                 (long)iVar21);
      lVar23 = **(long **)(*(long *)(this + lVar16 * 8 + 0xf932a8) + 0x120);
    }
    if ((ulong)((*(long *)(lVar23 + 0x1c8) - *(long *)(lVar23 + 0x1b8) >> 3) * -0x71c71c71c71c71c7)
        < (ulong)(long)iVar20) {
      std::vector<rglCorner,std::allocator<rglCorner>>::reserve
                ((vector<rglCorner,std::allocator<rglCorner>> *)(lVar23 + 0x1b8),(long)iVar20);
      lVar23 = **(long **)(*(long *)(this + lVar16 * 8 + 0xf932a8) + 0x120);
    }
    if ((ulong)((*(long *)(lVar23 + 0x228) - *(long *)(lVar23 + 0x218) >> 1) * -0x5555555555555555)
        < (ulong)(long)iVar22) {
      std::vector<rglMesh_face,std::allocator<rglMesh_face>>::reserve
                ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(lVar23 + 0x218),(long)iVar22)
      ;
      iVar21 = *(int *)(this + 0xf929e8);
    }
    else {
      iVar21 = *(int *)(this + 0xf929e8);
    }
    if (0 < iVar21) goto LAB_00fad923;
  }
  puVar6 = *(undefined8 **)(*(long *)(this + lVar16 * 8 + 0xf932a8) + 0x120);
  if (*(long *)(*(long *)(this + lVar16 * 8 + 0xf932a8) + 0x128) - (long)puVar6 >> 3 != 0) {
    prVar3 = (rglMesh *)*puVar6;
    rglMesh::recompute_bounding_box(prVar3);
    (**(code **)(**(long **)(this + lVar16 * 8 + 0xf932a8) + 0x28))();
    *(undefined4 *)(prVar3 + 0x33c) = 0x3f800000;
    *(undefined4 *)(prVar3 + 0x340) = 0;
    *(undefined4 *)(prVar3 + 0x344) = 0;
    *(undefined4 *)(prVar3 + 0x34c) = 0;
    *(undefined4 *)(prVar3 + 0x350) = 0x3f800000;
    *(undefined4 *)(prVar3 + 0x354) = 0;
    *(undefined4 *)(prVar3 + 0x35c) = 0;
    *(undefined4 *)(prVar3 + 0x360) = 0;
    *(undefined4 *)(prVar3 + 0x364) = 0x3f800000;
    *(undefined4 *)(prVar3 + 0x36c) = 0;
    *(undefined4 *)(prVar3 + 0x370) = 0;
    *(undefined4 *)(prVar3 + 0x374) = 0;
    *(undefined4 *)(prVar3 + 0x348) = 0;
    *(undefined4 *)(prVar3 + 0x358) = 0;
    *(undefined4 *)(prVar3 + 0x368) = 0;
    *(undefined4 *)(prVar3 + 0x378) = 0x3f800000;
    if (*(int *)(prVar3 + 0x2e4) != 0) {
      *(undefined4 *)(prVar3 + 0x2e4) = 0;
      prVar3[0x3c9] = (rglMesh)0x0;
    }
    if (*(int *)(prVar3 + 0x2c4) != 0) {
      *(undefined4 *)(prVar3 + 0x2c4) = 0;
      prVar3[0x3c9] = (rglMesh)0x0;
    }
  }
LAB_00fadecc:
  if ((rgl_HLSL_mode == 0) || (rgl_config._140_4_ != 2)) {
    iVar21 = 0;
    if (0 < *(int *)(this + 0xf929e8)) {
      lVar16 = 0;
      do {
        pvVar8 = *(void **)(this + 0xf929f0);
        if (pvVar8 == (void *)0x0) {
          if (0xb2000000000000 < (ulong)(long)*(int *)(this + 0xf929f8)) {
LAB_00fae46f:
                    /* WARNING: Subroutine does not return */
            __cxa_throw_bad_array_new_length();
          }
          pvVar8 = operator_new__((long)*(int *)(this + 0xf929f8) * 0xb8);
          *(void **)(this + 0xf929f0) = pvVar8;
        }
        iVar22 = (int)(*(float *)((long)pvVar8 + lVar16 + 0x44) / 20.0);
        iVar20 = 0;
        if ((-1 < iVar22) &&
           (iVar20 = *(int *)(this + 0xfb72ac) + -1, iVar22 < *(int *)(this + 0xfb72ac))) {
          iVar20 = iVar22;
        }
        iVar14 = (int)(*(float *)((long)pvVar8 + lVar16 + 0x48) / 20.0);
        iVar22 = 0;
        if ((-1 < iVar14) &&
           (iVar22 = *(int *)(this + 0xfb72b0) + -1, iVar14 < *(int *)(this + 0xfb72b0))) {
          iVar22 = iVar14;
        }
        if ((param_1 == iVar20) && (param_2 == iVar22)) {
          shade_placed_flora(this,(Placed_flora_set *)(this + 0xf929e8),iVar21,false);
        }
        iVar21 = iVar21 + 1;
        lVar16 = lVar16 + 0xb8;
      } while (iVar21 < *(int *)(this + 0xf929e8));
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

