// FUN_00e14470  Linux 0xe14470

void FUN_00e14470(rglMesh *param_1,rglRender_context *param_2,rglMatrix_frame *param_3)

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
  rglMesh rVar12;
  rglParticle_system *this;
  long *plVar13;
  undefined8 *puVar14;
  uint uVar15;
  rglMesh *prVar16;
  rglMesh *prVar17;
  long lVar18;
  rglMesh *prVar19;
  long lVar20;
  long lVar21;
  uint uVar22;
  rglMaterial *prVar23;
  ulong uVar24;
  uint uVar25;
  undefined8 *puVar26;
  long in_FS_OFFSET;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  rglMesh *local_110;
  float local_108;
  float local_104;
  ulong local_100;
  float local_f8;
  float local_f4;
  ulong local_f0;
  float local_e8;
  float local_e4;
  ulong local_e0;
  float local_d8;
  float fStack_d4;
  ulong local_d0;
  float local_c8;
  float fStack_c4;
  ulong local_c0;
  float local_b8;
  float fStack_b4;
  ulong local_b0;
  float local_a8;
  float fStack_a4;
  ulong local_a0;
  long local_40;
  
  prVar23 = *(rglMaterial **)(param_1 + 0x150);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (prVar23 == (rglMaterial *)0x0) {
    if (rgl_rm._1424_8_ == 0) {
      rglString::rglString((rglString *)&local_d8,"default");
                    /* try { // try from 00e15545 to 00e15549 has its CatchHandler @ 00e155da */
      rgl_rm._1424_8_ =
           rglResource_manager::get_material((rglResource_manager *)rgl_rm,(rglString *)&local_d8);
      rglString::~rglString((rglString *)&local_d8);
    }
    prVar23 = (rglMaterial *)rgl_rm._1424_8_;
    *(undefined8 *)(param_1 + 0x150) = rgl_rm._1424_8_;
  }
  lVar20 = *(long *)(prVar23 + 0x168);
  uVar15 = 0;
  uVar22 = *(uint *)(lVar20 + 0xac);
  if (((uVar22 & 0x20000000) != 0) && (uVar15 = uVar22 >> 0x1e & 1, (int)uVar22 < 0)) {
    uVar15 = 3 - ((uVar22 & 0x40000000) == 0);
  }
  *(uint *)(param_1 + 700) = uVar15;
  if (param_1[0x231] == (rglMesh)0x0) {
    prVar19 = *(rglMesh **)(param_1 + 0xb0);
    uVar22 = *(uint *)(*(long *)(*(long *)(prVar19 + 0x150) + 0x168) + 0xac);
    if ((uVar22 & 0x20000000) == 0) {
      uVar24 = (ulong)*(uint *)(lVar20 + 0xac);
      if ((*(uint *)(lVar20 + 0xac) & 0x20000000) != 0) {
        uVar22 = 0;
        goto LAB_00e14bea;
      }
LAB_00e14522:
      *(uint *)(prVar19 + 700) = uVar15;
      if (*(int *)(lVar20 + 0xac) < 0) {
LAB_00e14c41:
        for (prVar16 = prVar19; prVar16[0x231] == (rglMesh)0x0;
            prVar16 = *(rglMesh **)(prVar16 + 0xb0)) {
        }
        for (prVar17 = prVar19; prVar17[0x231] == (rglMesh)0x0;
            prVar17 = *(rglMesh **)(prVar17 + 0xb0)) {
        }
        if ((ulong)((*(long *)(prVar16 + 0x1d8) - *(long *)(prVar16 + 0x1d0) >> 2) *
                   -0x3333333333333333) <
            (ulong)((*(long *)(prVar17 + 0x1c0) - *(long *)(prVar17 + 0x1b8) >> 3) *
                   -0x71c71c71c71c71c7)) {
          for (; prVar19[0x231] == (rglMesh)0x0; prVar19 = *(rglMesh **)(prVar19 + 0xb0)) {
          }
          if ((ulong)((*(long *)(prVar19 + 0x1d8) - *(long *)(prVar19 + 0x1d0) >> 2) *
                     -0x3333333333333333) <
              (ulong)((*(long *)(prVar19 + 0x1c0) - *(long *)(prVar19 + 0x1b8) >> 3) *
                     -0x71c71c71c71c71c7)) {
            goto LAB_00e14d30;
          }
        }
LAB_00e14cc8:
        prVar23 = *(rglMaterial **)(param_1 + 0x150);
      }
    }
    else {
      if ((int)uVar22 < 0) {
        uVar24 = (ulong)*(uint *)(lVar20 + 0xac);
        uVar22 = 3 - ((uVar22 & 0x40000000) == 0);
        if ((*(uint *)(lVar20 + 0xac) & 0x20000000) != 0) goto LAB_00e14bea;
      }
      else {
        uVar24 = (ulong)*(uint *)(lVar20 + 0xac);
        uVar22 = uVar22 >> 0x1e & 1;
        if ((*(uint *)(lVar20 + 0xac) & 0x20000000) == 0) {
          uVar25 = 0;
        }
        else {
LAB_00e14bea:
          uVar25 = (uint)(uVar24 >> 0x1e) & 1;
          if ((int)uVar24 < 0) {
            uVar25 = 3 - ((uVar24 & 0x40000000) == 0);
          }
        }
        if (uVar25 == uVar22) goto LAB_00e14522;
      }
      FUN_00e0d230(param_1);
      prVar23 = *(rglMaterial **)(param_1 + 0x150);
      if (*(int *)(*(long *)(prVar23 + 0x168) + 0xac) < 0) {
        if (param_1[0x231] != (rglMesh)0x0) goto LAB_00e147ce;
        prVar19 = *(rglMesh **)(param_1 + 0xb0);
        goto LAB_00e14c41;
      }
    }
  }
  else if (*(int *)(lVar20 + 0xac) < 0) {
LAB_00e147ce:
    if ((ulong)((*(long *)(param_1 + 0x1d8) - *(long *)(param_1 + 0x1d0) >> 2) * -0x3333333333333333
               ) <
        (ulong)((*(long *)(param_1 + 0x1c0) - *(long *)(param_1 + 0x1b8) >> 3) * -0x71c71c71c71c71c7
               )) {
      prVar19 = param_1;
LAB_00e14d30:
      rglMesh::generate_skin_data(prVar19);
      goto LAB_00e14cc8;
    }
  }
  if ((-1 < *(int *)(prVar23 + 0x198)) && (*(int *)(*(long *)(prVar23 + 0x170) + 0x10c) == 0)) {
    tableau_manager_callback(prVar23);
  }
  lVar20 = *(long *)(param_1 + 0xb0);
  if (((lVar20 != 0) && (param_1[0x231] == (rglMesh)0x0)) &&
     (*(float *)(lVar20 + 0x25c) != *(float *)(lVar20 + 600))) {
    FUN_00e0d5f0();
  }
  if (*(float *)(param_1 + 0x25c) != *(float *)(param_1 + 600)) {
    FUN_00e0d5f0(param_1);
  }
  if (param_2[0x1ea] != (rglRender_context)0x0) {
    lVar20 = *(long *)(param_1 + 0x150);
    uVar22 = *(uint *)(*(long *)(lVar20 + 0x168) + 0xac);
    if ((uVar22 & 0x2000) == 0) {
      prVar19 = param_1;
      if ((*(uint *)(lVar20 + 0xb0) & 0x40000) == 0) {
        if ((*(uint *)(lVar20 + 0xb0) & 0x80000) != 0) {
          rVar12 = param_1[0x231];
          if (rVar12 == (rglMesh)0x0) {
            prVar16 = param_1;
            do {
              prVar16 = *(rglMesh **)(prVar16 + 0xb0);
            } while (prVar16[0x231] == (rglMesh)0x0);
            prVar17 = param_1;
            if ((*(long *)(prVar16 + 0x1f0) - *(long *)(prVar16 + 0x1e8) >> 3) * -0x5555555555555555
                != 0) {
              do {
                prVar17 = *(rglMesh **)(prVar17 + 0xb0);
              } while (prVar17[0x231] == (rglMesh)0x0);
              lVar18 = (*(long *)(prVar17 + 0x1f0) - *(long *)(prVar17 + 0x1e8) >> 3) *
                       -0x5555555555555555;
LAB_00e14e03:
              if ((int)lVar18 <
                  (int)(((int)uVar22 >> 0x1f & 0x46U) + rgl_render_as_single_mesh_limit))
              goto joined_r0x00e14e87;
            }
          }
          else {
            lVar18 = (*(long *)(param_1 + 0x1f0) - *(long *)(param_1 + 0x1e8) >> 3) *
                     -0x5555555555555555;
            if (lVar18 != 0) goto LAB_00e14e03;
          }
        }
      }
      else {
        rVar12 = param_1[0x231];
joined_r0x00e14e87:
        while (rVar12 == (rglMesh)0x0) {
          rVar12 = (*(rglMesh **)(prVar19 + 0xb0))[0x231];
          prVar19 = *(rglMesh **)(prVar19 + 0xb0);
        }
        if ((*(long *)(prVar19 + 0x1f0) - *(long *)(prVar19 + 0x1e8) >> 3) * -0x5555555555555555 !=
            0) {
          lVar18 = *(long *)(param_2 + 0x278);
          for (lVar21 = 0; lVar21 != *(long *)(param_2 + 0x280) - lVar18 >> 3; lVar21 = lVar21 + 1)
          {
            if (lVar20 == *(long *)(*(long *)(lVar18 + lVar21 * 8) + 0x150)) goto LAB_00e15460;
          }
          prVar19 = operator_new(0x3d0);
          *(undefined ***)prVar19 = &PTR__rglResource_01417340;
                    /* try { // try from 00e14f14 to 00e14f18 has its CatchHandler @ 00e155d5 */
          rglString::rglString((rglString *)(prVar19 + 8));
          *(undefined4 *)(prVar19 + 0xa0) = 0;
          *(undefined4 *)(prVar19 + 0xa4) = 0xffffffff;
          *(undefined4 *)(prVar19 + 0xa8) = 0;
          *(undefined ***)prVar19 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 00e14f49 to 00e14f4d has its CatchHandler @ 00e155b0 */
          rglString::rglString((rglString *)(prVar19 + 0xb8));
          *(undefined8 *)(prVar19 + 0x1b8) = 0;
          *(undefined8 *)(prVar19 + 0x1c0) = 0;
          *(undefined8 *)(prVar19 + 0x1c8) = 0;
          *(undefined8 *)(prVar19 + 0x1d0) = 0;
          *(undefined8 *)(prVar19 + 0x1d8) = 0;
          *(undefined8 *)(prVar19 + 0x1e0) = 0;
          *(undefined8 *)(prVar19 + 0x1e8) = 0;
          *(undefined8 *)(prVar19 + 0x1f0) = 0;
          *(undefined8 *)(prVar19 + 0x1f8) = 0;
          *(undefined8 *)(prVar19 + 0x200) = 0;
          *(undefined8 *)(prVar19 + 0x208) = 0;
          *(undefined8 *)(prVar19 + 0x210) = 0;
          *(undefined8 *)(prVar19 + 0x218) = 0;
          *(undefined8 *)(prVar19 + 0x220) = 0;
          *(undefined8 *)(prVar19 + 0x228) = 0;
          *(undefined8 *)(prVar19 + 0x238) = 0;
          *(undefined8 *)(prVar19 + 0x240) = 0;
          *(undefined8 *)(prVar19 + 0x248) = 0;
          *(undefined4 *)(prVar19 + 0x270) = 0;
          *(undefined8 *)(prVar19 + 0x260) = 0;
          *(undefined8 *)(prVar19 + 0x268) = 0;
          *(undefined4 *)(prVar19 + 700) = 0xffffffff;
          *(undefined4 *)(prVar19 + 0x2c0) = 0xffffffff;
          *(undefined4 *)(prVar19 + 0x2c8) = 2;
          prVar19[0x2cc] = (rglMesh)0x1;
          *(undefined4 *)(prVar19 + 0x2d0) = 0;
          *(undefined4 *)(prVar19 + 0x2d4) = 0;
          *(undefined4 *)(prVar19 + 0x2dc) = 0xffffffff;
          *(undefined4 *)(prVar19 + 0x2e0) = 0xffffffff;
          *(undefined4 *)(prVar19 + 0x2e8) = 2;
          prVar19[0x2ec] = (rglMesh)0x1;
          *(undefined4 *)(prVar19 + 0x2f0) = 0;
          *(undefined4 *)(prVar19 + 0x2f4) = 0;
          *(undefined4 *)(prVar19 + 0x3c4) = 0;
          *(undefined4 *)(prVar19 + 0x394) = 0;
          *(undefined4 *)(prVar19 + 0x398) = 0;
          *(undefined4 *)(prVar19 + 0x39c) = 0;
          *(undefined4 *)(prVar19 + 0x3a4) = 0;
          *(undefined4 *)(prVar19 + 0x3a8) = 0;
          *(undefined4 *)(prVar19 + 0x3ac) = 0;
          *(undefined4 *)(prVar19 + 0x3b4) = 0;
          *(undefined4 *)(prVar19 + 0x3b8) = 0;
          *(undefined4 *)(prVar19 + 0x3bc) = 0;
          *(undefined8 *)(prVar19 + 0xb0) = 0;
          prVar19[0x230] = (rglMesh)0x1;
          prVar19[0x231] = (rglMesh)0x1;
          *(undefined4 *)(prVar19 + 0x170) = 0;
          *(undefined4 *)(prVar19 + 0x158) = 0;
          *(undefined4 *)(prVar19 + 0x15c) = 0;
          *(undefined4 *)(prVar19 + 0x164) = 0xffffffff;
          *(undefined4 *)(prVar19 + 0x168) = 0xffffffff;
          *(undefined4 *)(prVar19 + 600) = 0xbf800000;
          *(undefined4 *)(prVar19 + 0x25c) = 0xbf800000;
          *(undefined4 *)(prVar19 + 0x278) = 0x3f800000;
          *(undefined4 *)(prVar19 + 0x27c) = 0;
          *(undefined4 *)(prVar19 + 0x280) = 0;
          *(undefined4 *)(prVar19 + 0x288) = 0;
          *(undefined4 *)(prVar19 + 0x28c) = 0x3f800000;
          *(undefined4 *)(prVar19 + 0x290) = 0;
          *(undefined4 *)(prVar19 + 0x298) = 0;
          *(undefined4 *)(prVar19 + 0x29c) = 0;
          *(undefined4 *)(prVar19 + 0x2a0) = 0x3f800000;
          *(undefined4 *)(prVar19 + 0x2a8) = 0;
          *(undefined4 *)(prVar19 + 0x2ac) = 0;
          *(undefined4 *)(prVar19 + 0x2b0) = 0;
          *(undefined4 *)(prVar19 + 0x33c) = 0x3f800000;
          *(undefined4 *)(prVar19 + 0x340) = 0;
          *(undefined4 *)(prVar19 + 0x344) = 0;
          *(undefined4 *)(prVar19 + 0x34c) = 0;
          *(undefined4 *)(prVar19 + 0x350) = 0x3f800000;
          *(undefined4 *)(prVar19 + 0x354) = 0;
          *(undefined4 *)(prVar19 + 0x35c) = 0;
          *(undefined4 *)(prVar19 + 0x360) = 0;
          *(undefined4 *)(prVar19 + 0x364) = 0x3f800000;
          *(undefined4 *)(prVar19 + 0x36c) = 0;
          *(undefined4 *)(prVar19 + 0x370) = 0;
          *(undefined4 *)(prVar19 + 0x374) = 0;
          *(undefined4 *)(prVar19 + 0x2b8) = 0xffff;
          *(undefined4 *)(prVar19 + 0x2fc) = 0x3f800000;
          *(undefined4 *)(prVar19 + 0x300) = 0;
          *(undefined4 *)(prVar19 + 0x304) = 0;
          *(undefined4 *)(prVar19 + 0x30c) = 0;
          *(undefined4 *)(prVar19 + 0x310) = 0x3f800000;
          *(undefined4 *)(prVar19 + 0x314) = 0;
          *(undefined4 *)(prVar19 + 0x31c) = 0;
          *(undefined4 *)(prVar19 + 800) = 0;
          *(undefined4 *)(prVar19 + 0x324) = 0x3f800000;
          *(undefined4 *)(prVar19 + 0x32c) = 0;
          *(undefined4 *)(prVar19 + 0x330) = 0;
          *(undefined4 *)(prVar19 + 0x334) = 0;
          prVar19[0x174] = (rglMesh)0x0;
          *(undefined4 *)(prVar19 + 0x178) = 0x3f800000;
          *(undefined4 *)(prVar19 + 0x17c) = 0;
          *(undefined4 *)(prVar19 + 0x180) = 0;
          *(undefined4 *)(prVar19 + 0x188) = 0;
          *(undefined4 *)(prVar19 + 0x18c) = 0x3f800000;
          *(undefined4 *)(prVar19 + 400) = 0;
          *(undefined4 *)(prVar19 + 0x198) = 0;
          *(undefined4 *)(prVar19 + 0x19c) = 0;
          puVar26 = *(undefined8 **)(param_2 + 0x280);
          puVar14 = *(undefined8 **)(param_2 + 0x288);
          *(undefined4 *)(prVar19 + 0x1a0) = 0x3f800000;
          *(undefined4 *)(prVar19 + 0x1a8) = 0;
          *(undefined4 *)(prVar19 + 0x1ac) = 0;
          *(undefined4 *)(prVar19 + 0x1b0) = 0;
          *(undefined4 *)(prVar19 + 0x16c) = 0;
          *(undefined4 *)(prVar19 + 0x37c) = 0x80;
          *(undefined8 *)(prVar19 + 0x388) = 0;
          *(undefined4 *)(prVar19 + 0x390) = 0;
          prVar19[0x3c8] = (rglMesh)0x0;
          *(undefined8 *)(prVar19 + 0x250) = 0;
          prVar19[0x3c9] = (rglMesh)0x0;
          *(undefined4 *)(prVar19 + 0x234) = 0xffffffff;
          *(long *)(prVar19 + 0x150) = lVar20;
          *(undefined4 *)(prVar19 + 0x2e4) = 1;
          *(undefined4 *)(prVar19 + 0x2c4) = 1;
          prVar19[0x160] = (rglMesh)0x1;
          local_110 = prVar19;
          if (puVar26 == puVar14) {
            std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*>
                      ((vector<rglMesh*,std::allocator<rglMesh*>> *)(param_2 + 0x278),&local_110);
          }
          else {
            lVar20 = 0;
            if (puVar26 != (undefined8 *)0x0) {
              *puVar26 = prVar19;
              lVar20 = *(long *)(param_2 + 0x280);
            }
            *(long *)(param_2 + 0x280) = lVar20 + 8;
          }
          lVar18 = *(long *)(param_2 + 0x278);
LAB_00e15460:
          prVar19 = *(rglMesh **)(lVar18 + (long)(int)lVar21 * 8);
          rVar12 = prVar19[0x231];
          prVar16 = prVar19;
          while (rVar12 == (rglMesh)0x0) {
            prVar16 = *(rglMesh **)(prVar16 + 0xb0);
            rVar12 = prVar16[0x231];
          }
          if ((ulong)((*(long *)(prVar16 + 0x1f0) - *(long *)(prVar16 + 0x1e8) >> 3) *
                     -0x5555555555555555) < 0x3e9) {
            rglMesh::render_mesh_to_mesh(prVar19,param_1,param_3);
            goto LAB_00e145eb;
          }
        }
      }
    }
  }
  rVar12 = param_1[0x230];
  prVar19 = param_1;
  while (rVar12 == (rglMesh)0x0) {
    prVar19 = *(rglMesh **)(prVar19 + 0xb0);
    rVar12 = prVar19[0x230];
  }
  if ((*(long *)(prVar19 + 0x220) - *(long *)(prVar19 + 0x218) >> 1) * -0x5555555555555555 != 0) {
    fVar1 = *(float *)(param_3 + 8);
    fVar2 = *(float *)(param_3 + 0x18);
    fVar28 = *(float *)(param_1 + 0x2a8);
    fVar3 = *(float *)(param_1 + 0x2ac);
    fVar4 = *(float *)(param_3 + 0x28);
    fVar27 = *(float *)(param_1 + 0x2b0);
    fVar29 = *(float *)(param_3 + 4);
    fVar5 = *(float *)param_3;
    fVar6 = *(float *)(param_3 + 0x14);
    fVar7 = *(float *)(param_1 + 0x2a0);
    fVar8 = *(float *)(param_3 + 0x24);
    fVar9 = *(float *)(param_1 + 0x29c);
    local_a8 = fVar27 * *(float *)(param_3 + 0x20) +
               fVar3 * *(float *)(param_3 + 0x10) + fVar28 * fVar5 + *(float *)(param_3 + 0x30);
    fStack_a4 = fVar3 * fVar6 + fVar28 * fVar29 + fVar27 * fVar8 + *(float *)(param_3 + 0x34);
    fVar10 = *(float *)(param_1 + 0x298);
    fVar31 = fVar1 * fVar10 + fVar2 * fVar9 + fVar4 * fVar7;
    fVar30 = *(float *)(param_1 + 0x288);
    local_e4 = fVar29 * fVar10 + fVar6 * fVar9 + fVar8 * fVar7;
    fVar11 = *(float *)(param_1 + 0x290);
    local_e8 = fVar10 * fVar5 + fVar9 * *(float *)(param_3 + 0x10) +
               fVar7 * *(float *)(param_3 + 0x20);
    fVar7 = *(float *)(param_1 + 0x28c);
    fVar32 = fVar2 * fVar7 + fVar1 * fVar30 + fVar4 * fVar11;
    fVar9 = *(float *)(param_1 + 0x280);
    local_f4 = fVar29 * fVar30 + fVar6 * fVar7 + fVar8 * fVar11;
    fVar10 = *(float *)(param_1 + 0x278);
    local_f8 = fVar30 * fVar5 + fVar7 * *(float *)(param_3 + 0x10) +
               fVar11 * *(float *)(param_3 + 0x20);
    fVar7 = *(float *)(param_1 + 0x27c);
    local_e0 = (ulong)(uint)fVar31;
    fVar30 = fVar2 * fVar7 + fVar1 * fVar10 + fVar4 * fVar9;
    local_104 = fVar29 * fVar10 + fVar6 * fVar7 + fVar8 * fVar9;
    local_a0 = (ulong)(uint)(fVar2 * fVar3 + fVar1 * fVar28 + fVar4 * fVar27 +
                            *(float *)(param_3 + 0x38));
    local_108 = fVar9 * *(float *)(param_3 + 0x20) +
                fVar7 * *(float *)(param_3 + 0x10) + fVar10 * fVar5;
    local_100 = (ulong)(uint)fVar30;
    local_f0 = (ulong)(uint)fVar32;
    local_d0 = (ulong)(uint)fVar30;
    local_c0 = (ulong)(uint)fVar32;
    local_b0 = (ulong)(uint)fVar31;
    *(ulong *)(param_1 + 0x2fc) = CONCAT44(local_104,local_108);
    *(ulong *)(param_1 + 0x304) = local_d0;
    *(ulong *)(param_1 + 0x30c) = CONCAT44(local_f4,local_f8);
    *(ulong *)(param_1 + 0x314) = local_c0;
    *(ulong *)(param_1 + 0x31c) = CONCAT44(local_e4,local_e8);
    *(ulong *)(param_1 + 0x324) = local_b0;
    *(ulong *)(param_1 + 0x32c) = CONCAT44(fStack_a4,local_a8);
    *(ulong *)(param_1 + 0x334) = local_a0;
    local_d8 = local_108;
    fStack_d4 = local_104;
    local_c8 = local_f8;
    fStack_c4 = local_f4;
    local_b8 = local_e8;
    fStack_b4 = local_e4;
    rglRenderer::add_mesh_to_render((rglRenderer *)rgl_renderer,param_2,param_1);
  }
LAB_00e145eb:
  puVar26 = *(undefined8 **)(param_1 + 0x238);
  if (puVar26 != *(undefined8 **)(param_1 + 0x240)) {
    do {
      this = (rglParticle_system *)*puVar26;
      puVar26 = puVar26 + 1;
      rglParticle_system::render(this,param_2);
    } while (*(undefined8 **)(param_1 + 0x240) != puVar26);
  }
  lVar20 = *(long *)(param_1 + 0x250);
  if (lVar20 != 0) {
    fVar1 = *(float *)(lVar20 + 0x34);
    fVar2 = *(float *)(lVar20 + 0x38);
    fVar28 = *(float *)(lVar20 + 0x3c);
    fVar27 = *(float *)(param_1 + 0x290) * fVar2 + *(float *)(param_1 + 0x280) * fVar1 +
             *(float *)(param_1 + 0x2a0) * fVar28 + *(float *)(param_1 + 0x2b0);
    fVar3 = *(float *)(param_3 + 8);
    fVar4 = *(float *)(param_3 + 0x18);
    fVar29 = *(float *)(param_1 + 0x28c) * fVar2 + *(float *)(param_1 + 0x27c) * fVar1 +
             *(float *)(param_1 + 0x29c) * fVar28 + *(float *)(param_1 + 0x2ac);
    fVar28 = fVar1 * *(float *)(param_1 + 0x278) + fVar2 * *(float *)(param_1 + 0x288) +
             fVar28 * *(float *)(param_1 + 0x298) + *(float *)(param_1 + 0x2a8);
    fVar1 = *(float *)(param_3 + 0x28);
    fVar2 = *(float *)(param_3 + 0x38);
    *(ulong *)(lVar20 + 0x24) =
         CONCAT44(*(float *)(param_3 + 0x14) * fVar29 + *(float *)(param_3 + 4) * fVar28 +
                  *(float *)(param_3 + 0x24) * fVar27 + *(float *)(param_3 + 0x34),
                  fVar28 * *(float *)param_3 + fVar29 * *(float *)(param_3 + 0x10) +
                  fVar27 * *(float *)(param_3 + 0x20) + *(float *)(param_3 + 0x30));
    *(ulong *)(lVar20 + 0x2c) =
         (ulong)(uint)(fVar3 * fVar28 + fVar4 * fVar29 + fVar1 * fVar27 + fVar2);
    plVar13 = *(long **)(param_2 + 0x230);
    if (plVar13 == *(long **)(param_2 + 0x238)) {
      std::vector<rglLight*,std::allocator<rglLight*>>::_M_emplace_back_aux<rglLight*const&>
                ((vector<rglLight*,std::allocator<rglLight*>> *)(param_2 + 0x228),
                 (rglLight **)(param_1 + 0x250));
    }
    else {
      lVar18 = 0;
      if (plVar13 != (long *)0x0) {
        *plVar13 = lVar20;
        lVar18 = *(long *)(param_2 + 0x230);
      }
      *(long *)(param_2 + 0x230) = lVar18 + 8;
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

