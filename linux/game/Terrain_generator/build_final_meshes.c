// Terrain_generator::build_final_meshes(rglMesh*&, bool)  Linux 0x1070370

/* Terrain_generator::build_final_meshes(rglMesh*&, bool) */

void __thiscall
Terrain_generator::build_final_meshes(Terrain_generator *this,rglMesh **param_1,bool param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  vector<rglCorner,std::allocator<rglCorner>> *this_00;
  vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *this_01;
  rglMesh rVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  rglMesh *prVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  long *plVar12;
  Terrain_generator *pTVar13;
  rglMesh *this_02;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  void *pvVar18;
  ulong *puVar19;
  long lVar20;
  undefined8 uVar21;
  long lVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  Terrain_generator *pTVar30;
  int iVar31;
  int iVar32;
  int *piVar33;
  int *piVar34;
  ulong *puVar35;
  vector<rglTrueVec3,std::allocator<rglTrueVec3>> *pvVar36;
  ulong uVar37;
  undefined8 *puVar38;
  int iVar39;
  undefined8 *puVar40;
  long *plVar41;
  long in_FS_OFFSET;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  Terrain_generator *local_1c0;
  int local_1a4;
  uint local_194;
  Terrain_generator *local_188;
  int local_154;
  Terrain_generator *local_118;
  rglMesh *local_100;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0 [2];
  rglString local_d8 [152];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  plVar12 = (long *)rglScene::add_entity(*(rglScene **)(this + 0xf921a8),9);
  lVar14 = *(long *)(this + 0xf921a8);
  fVar47 = *(float *)(this + 0xf9323c);
  fVar49 = *(float *)(this + 0xf93240);
  iVar32 = *(int *)(this + 0xb64);
  fVar43 = *(float *)(lVar14 + 0xa4);
  fVar50 = *(float *)(lVar14 + 0xa0);
  fVar51 = *(float *)(this + 0xf93244);
  fVar45 = *(float *)(lVar14 + 0xa8);
  if (-1 < iVar32) {
    uVar11 = *(uint *)(this + 0xb60);
    pTVar30 = this + 0xb84;
    do {
      if (-1 < (int)uVar11) {
        pTVar13 = pTVar30;
        do {
          if (-1 < *(int *)pTVar13) {
            fVar42 = (-*(float *)(this + 0xf93230) * *(float *)(pTVar13 + 0x10) -
                     *(float *)(this + 0xf9322c) * *(float *)(pTVar13 + 0xc)) -
                     *(float *)(this + 0xf93234) * *(float *)(pTVar13 + 0x14);
            fVar48 = 0.0;
            if (0.0 <= fVar42) {
              fVar48 = fVar42;
            }
            *(float *)(**(long **)(lVar14 + 0x130) + 0x20 + (long)*(int *)pTVar13 * 0x24) =
                 fVar48 * *(float *)(pTVar13 + 0x2c) * (fVar47 + fVar49 + fVar51) * 0.33;
          }
          pTVar13 = pTVar13 + 0x911c;
        } while (pTVar30 + (ulong)uVar11 * 0x911c + 0x911c != pTVar13);
      }
      pTVar30 = pTVar30 + 0x94;
    } while (pTVar30 != this + (long)iVar32 * 0x94 + 0xc18);
  }
  iVar32 = 0xf;
  if (rgl_config._48_4_ != 0) {
    iVar32 = ~-(uint)(rgl_HLSL_mode == 0) + 0x10;
  }
  local_1c0 = this + 0xb0;
  iVar25 = 0;
  do {
    if (iVar25 == 0xf) {
      rglShadowmap::setup_shadow_coords((rglShadowmap *)&rgl_shadow_map);
LAB_0107053c:
      if (0 < *(int *)(this + 0xfb72b8)) {
        iVar39 = 0;
        do {
          iVar24 = 0;
          if (0 < *(int *)(this + 0xfb72b4)) {
            do {
              if ((rgl_HLSL_mode == 0) || (*(long *)(this + 0x188) == 0)) {
LAB_0107056d:
                iVar31 = -1;
LAB_01070572:
                build_terrain_mesh_aux
                          (this,iVar25,iVar31,iVar24,iVar39,(fVar43 + fVar50 + fVar45) * 0.3,param_2
                          );
              }
              else {
                if (iVar25 == 1) {
                  iVar31 = 2;
                  goto LAB_01070572;
                }
                if (iVar25 != 2) goto LAB_0107056d;
              }
              iVar24 = iVar24 + 1;
            } while (iVar24 < *(int *)(this + 0xfb72b4));
          }
          iVar39 = iVar39 + 1;
        } while (iVar39 < *(int *)(this + 0xfb72b8));
      }
    }
    else if (-1 < *(int *)local_1c0) goto LAB_0107053c;
    lVar14 = DAT_040ff520;
    iVar25 = iVar25 + 1;
    local_1c0 = local_1c0 + 0xc0;
  } while (iVar32 != iVar25);
  uVar10 = 0xf3ff0000;
  fVar47 = *(float *)(DAT_040ff520 + 0x2d4);
  fVar49 = *(float *)(DAT_040ff520 + 0x2e4);
  fVar43 = *(float *)(DAT_040ff520 + 0x2d8);
  fVar50 = *(float *)(DAT_040ff520 + 0x2e8);
  fVar46 = (*(float *)(DAT_040ff520 + 0x2d0) + *(float *)(DAT_040ff520 + 0x2e0)) * 0.5;
  fVar44 = (fVar47 + fVar49) * 0.5;
  fVar51 = *(float *)(DAT_040ff520 + 0x328);
  fVar45 = *(float *)(DAT_040ff520 + 0x338);
  fVar48 = *(float *)(DAT_040ff520 + 0x324);
  fVar42 = (fVar43 + fVar50) * 0.5;
  *(float *)(DAT_040ff520 + 0x2f0) =
       *(float *)(DAT_040ff520 + 0x2e0) - *(float *)(DAT_040ff520 + 0x2d0);
  *(float *)(lVar14 + 0x300) = fVar46;
  *(float *)(lVar14 + 0x304) = fVar44;
  *(float *)(lVar14 + 0x2f4) = fVar49 - fVar47;
  *(float *)(lVar14 + 0x2f8) = fVar50 - fVar43;
  *(float *)(lVar14 + 0x308) = fVar42;
  *(ulong *)(lVar14 + 0x318) =
       (ulong)(uint)(*(float *)(lVar14 + 0x348) * fVar42 + fVar45 * fVar44 + fVar51 * fVar46 +
                    *(float *)(lVar14 + 0x358));
  *(ulong *)(lVar14 + 0x310) =
       CONCAT44(*(float *)(lVar14 + 0x334) * fVar44 + fVar48 * fVar46 +
                *(float *)(lVar14 + 0x344) * fVar42 + *(float *)(lVar14 + 0x354),
                fVar42 * *(float *)(lVar14 + 0x340) +
                fVar44 * *(float *)(lVar14 + 0x330) + fVar46 * *(float *)(lVar14 + 800) +
                *(float *)(lVar14 + 0x350));
  *param_1 = (rglMesh *)0x0;
  uVar11 = (uint)(long)((*(float *)(this + 0xf9326c) * 0.5 + *(float *)(this + 0xf9324c) * 1.3) *
                       256.0);
  if (uVar11 < 0xff) {
    uVar10 = uVar11 << 0x10;
  }
  uVar23 = (uint)(long)((*(float *)(this + 0xf93250) * 1.3 + *(float *)(this + 0xf93270) * 0.5) *
                       256.0);
  uVar11 = 0xff00;
  if (uVar23 < 0xff) {
    uVar11 = uVar23 << 8;
  }
  local_194 = (uint)(long)((*(float *)(this + 0xf93254) * 1.3 + *(float *)(this + 0xf93274) * 0.5) *
                          256.0);
  if (0xfe < local_194) {
    local_194 = 0xff;
  }
  local_194 = uVar11 | uVar10 | local_194;
  this_02 = ::operator_new(0x3d0);
  *(undefined ***)this_02 = &PTR__rglResource_01417340;
                    /* try { // try from 01070844 to 01070848 has its CatchHandler @ 01072205 */
  rglString::rglString((rglString *)(this_02 + 8));
  *(undefined4 *)(this_02 + 0xa0) = 0;
  *(undefined4 *)(this_02 + 0xa4) = 0xffffffff;
  *(undefined4 *)(this_02 + 0xa8) = 0;
  *(undefined ***)this_02 = &PTR__rglMesh_0141a8a8;
                    /* try { // try from 01070879 to 0107087d has its CatchHandler @ 010721e2 */
  rglString::rglString((rglString *)(this_02 + 0xb8));
  *(undefined8 *)(this_02 + 0x1b8) = 0;
  *(undefined8 *)(this_02 + 0x1c0) = 0;
  *(undefined8 *)(this_02 + 0x1c8) = 0;
  *(undefined8 *)(this_02 + 0x1d0) = 0;
  *(undefined8 *)(this_02 + 0x1d8) = 0;
  *(undefined8 *)(this_02 + 0x1e0) = 0;
  *(undefined8 *)(this_02 + 0x1e8) = 0;
  *(undefined8 *)(this_02 + 0x1f0) = 0;
  *(undefined8 *)(this_02 + 0x1f8) = 0;
  *(undefined8 *)(this_02 + 0x200) = 0;
  *(undefined8 *)(this_02 + 0x208) = 0;
  *(undefined8 *)(this_02 + 0x210) = 0;
  *(undefined8 *)(this_02 + 0x218) = 0;
  *(undefined8 *)(this_02 + 0x220) = 0;
  *(undefined8 *)(this_02 + 0x228) = 0;
  *(undefined8 *)(this_02 + 0x238) = 0;
  *(undefined8 *)(this_02 + 0x240) = 0;
  *(undefined8 *)(this_02 + 0x248) = 0;
  *(undefined4 *)(this_02 + 0x270) = 0;
  *(undefined8 *)(this_02 + 0x260) = 0;
  *(undefined8 *)(this_02 + 0x268) = 0;
  *(undefined4 *)(this_02 + 700) = 0xffffffff;
  *(undefined4 *)(this_02 + 0x2c0) = 0xffffffff;
  *(undefined4 *)(this_02 + 0x2c4) = 0;
  *(undefined4 *)(this_02 + 0x2c8) = 2;
  this_02[0x2cc] = (rglMesh)0x1;
  *(undefined4 *)(this_02 + 0x2d0) = 0;
  *(undefined4 *)(this_02 + 0x2d4) = 0;
  *(undefined4 *)(this_02 + 0x2dc) = 0xffffffff;
  *(undefined4 *)(this_02 + 0x2e0) = 0xffffffff;
  *(undefined4 *)(this_02 + 0x2e4) = 0;
  *(undefined4 *)(this_02 + 0x2e8) = 2;
  this_02[0x2ec] = (rglMesh)0x1;
  *(undefined4 *)(this_02 + 0x2f0) = 0;
  *(undefined4 *)(this_02 + 0x2f4) = 0;
  *(undefined4 *)(this_02 + 0x3c4) = 0;
  *(undefined4 *)(this_02 + 0x394) = 0;
  *(undefined4 *)(this_02 + 0x398) = 0;
  *(undefined4 *)(this_02 + 0x39c) = 0;
  *(undefined4 *)(this_02 + 0x3a4) = 0;
  *(undefined4 *)(this_02 + 0x3a8) = 0;
  *(undefined4 *)(this_02 + 0x3ac) = 0;
  *(undefined4 *)(this_02 + 0x3b4) = 0;
  *(undefined4 *)(this_02 + 0x3b8) = 0;
  *(undefined4 *)(this_02 + 0x3bc) = 0;
  *(undefined8 *)(this_02 + 0xb0) = 0;
  this_02[0x230] = (rglMesh)0x1;
  this_02[0x231] = (rglMesh)0x1;
  *(undefined4 *)(this_02 + 0x170) = 0;
  *(undefined8 *)(this_02 + 0x150) = 0;
  *(undefined4 *)(this_02 + 0x158) = 0;
  *(undefined4 *)(this_02 + 0x15c) = 0;
  this_02[0x160] = (rglMesh)0x0;
  *(undefined4 *)(this_02 + 0x164) = 0xffffffff;
  *(undefined4 *)(this_02 + 0x168) = 0xffffffff;
  *(undefined4 *)(this_02 + 600) = 0xbf800000;
  *(undefined4 *)(this_02 + 0x25c) = 0xbf800000;
  *(undefined4 *)(this_02 + 0x278) = 0x3f800000;
  *(undefined4 *)(this_02 + 0x27c) = 0;
  *(undefined4 *)(this_02 + 0x280) = 0;
  *(undefined4 *)(this_02 + 0x288) = 0;
  *(undefined4 *)(this_02 + 0x28c) = 0x3f800000;
  *(undefined4 *)(this_02 + 0x290) = 0;
  *(undefined4 *)(this_02 + 0x298) = 0;
  *(undefined4 *)(this_02 + 0x29c) = 0;
  *(undefined4 *)(this_02 + 0x2a0) = 0x3f800000;
  *(undefined4 *)(this_02 + 0x2a8) = 0;
  *(undefined4 *)(this_02 + 0x2ac) = 0;
  *(undefined4 *)(this_02 + 0x2b0) = 0;
  *(undefined4 *)(this_02 + 0x33c) = 0x3f800000;
  *(undefined4 *)(this_02 + 0x340) = 0;
  *(undefined4 *)(this_02 + 0x344) = 0;
  *(undefined4 *)(this_02 + 0x34c) = 0;
  *(undefined4 *)(this_02 + 0x350) = 0x3f800000;
  *(undefined4 *)(this_02 + 0x354) = 0;
  *(undefined4 *)(this_02 + 0x35c) = 0;
  *(undefined4 *)(this_02 + 0x360) = 0;
  *(undefined4 *)(this_02 + 0x364) = 0x3f800000;
  *(undefined4 *)(this_02 + 0x36c) = 0;
  *(undefined4 *)(this_02 + 0x370) = 0;
  *(undefined4 *)(this_02 + 0x374) = 0;
  *(undefined4 *)(this_02 + 0x2b8) = 0xffff;
  *(undefined4 *)(this_02 + 0x2fc) = 0x3f800000;
  *(undefined4 *)(this_02 + 0x300) = 0;
  *(undefined4 *)(this_02 + 0x304) = 0;
  *(undefined4 *)(this_02 + 0x30c) = 0;
  *(undefined4 *)(this_02 + 0x310) = 0x3f800000;
  *(undefined4 *)(this_02 + 0x314) = 0;
  *(undefined4 *)(this_02 + 0x31c) = 0;
  *(undefined4 *)(this_02 + 800) = 0;
  *(undefined4 *)(this_02 + 0x324) = 0x3f800000;
  *(undefined4 *)(this_02 + 0x32c) = 0;
  *(undefined4 *)(this_02 + 0x330) = 0;
  *(undefined4 *)(this_02 + 0x334) = 0;
  this_02[0x174] = (rglMesh)0x0;
  *(undefined4 *)(this_02 + 0x178) = 0x3f800000;
  *(undefined4 *)(this_02 + 0x17c) = 0;
  *(undefined4 *)(this_02 + 0x180) = 0;
  *(undefined4 *)(this_02 + 0x188) = 0;
  iVar32 = *(int *)(this + 0xb64);
  *(undefined4 *)(this_02 + 0x18c) = 0x3f800000;
  *(undefined4 *)(this_02 + 400) = 0;
  *(undefined4 *)(this_02 + 0x198) = 0;
  *(undefined4 *)(this_02 + 0x19c) = 0;
  *(undefined4 *)(this_02 + 0x1a0) = 0x3f800000;
  *(undefined4 *)(this_02 + 0x1a8) = 0;
  *(undefined4 *)(this_02 + 0x1ac) = 0;
  *(undefined4 *)(this_02 + 0x1b0) = 0;
  *(undefined4 *)(this_02 + 0x16c) = 0;
  *(undefined4 *)(this_02 + 0x37c) = 0x80;
  *(undefined8 *)(this_02 + 0x388) = 0;
  *(undefined4 *)(this_02 + 0x390) = 0;
  this_02[0x3c8] = (rglMesh)0x0;
  *(undefined8 *)(this_02 + 0x250) = 0;
  this_02[0x3c9] = (rglMesh)0x0;
  *(undefined4 *)(this_02 + 0x234) = 0xffffffff;
  if (-1 < iVar32) {
    uVar11 = *(uint *)(this + 0xb60);
    uVar27 = (ulong)uVar11;
    pTVar30 = this + 0xb80;
    do {
      if (-1 < (int)uVar11) {
        pTVar13 = pTVar30;
        do {
          *(undefined4 *)pTVar13 = 0xffffffff;
          pTVar13 = pTVar13 + 0x911c;
        } while (pTVar30 + uVar27 * 0x911c + 0x911c != pTVar13);
      }
      pTVar30 = pTVar30 + 0x94;
    } while (pTVar30 != this + (long)iVar32 * 0x94 + 0xc14);
    if (iVar32 != 0) {
      local_118 = this + 0x8e5208;
      local_154 = 1;
      do {
        iVar32 = local_154 + -1;
        if (0 < (int)uVar27) {
          local_1a4 = 1;
          local_188 = local_118;
LAB_01070e40:
          iVar25 = 0;
          iVar39 = local_1a4 + -1;
          lVar14 = (long)iVar32 * 0x94;
LAB_01070e73:
          if (*(float *)(local_188 + -0x24) == 0.0) {
            local_f8 = local_1a4;
            if (iVar25 == 0) {
              local_f0 = iVar39;
              local_ec = local_154;
              local_e8 = iVar39;
              local_e4 = iVar32;
            }
            else {
              local_f0 = local_1a4;
              local_ec = local_154;
              local_e4 = local_154;
              local_e8 = iVar39;
            }
          }
          else {
            local_f8 = iVar39;
            if (iVar25 == 0) {
              local_ec = iVar32;
              local_f0 = local_1a4;
              local_e8 = local_1a4;
              local_e4 = local_154;
            }
            else {
              local_e8 = iVar39;
              local_f0 = local_1a4;
              local_ec = local_154;
              local_e4 = local_154;
            }
          }
          lVar15 = (long)local_f8;
          local_f4 = iVar32;
          if (((*(float *)(this + lVar15 * 0x911c + lVar14 + 0xb78) <= -0.3) ||
              (*(float *)(this + (long)local_f0 * 0x911c + (long)local_ec * 0x94 + 0xb78) <= -0.3))
             || (*(float *)(this + (long)local_e8 * 0x911c + (long)local_e4 * 0x94 + 0xb78) <= -0.3)
             ) {
            piVar33 = &local_f8;
            iVar31 = local_f8;
            iVar24 = iVar32;
            do {
              lVar26 = (long)iVar24;
              lVar16 = (long)iVar31;
              if (*(int *)(this + lVar16 * 0x911c + lVar26 * 0x94 + 0xb80) == -1) {
                if ((iVar39 == 0) || (iVar32 == 0)) {
                  uVar11 = 0x1000000;
                }
                else {
                  uVar11 = 0x1000000;
                  if ((*(int *)(this + 0xb64) + -1 != iVar32) &&
                     (*(int *)(this + 0xb60) + -1 != iVar39)) {
                    if ((*(float *)(local_188 + -0x10) <= 0.65) || (*(float *)local_188 <= 0.65)) {
                      uVar11 = 0xf3000000;
                    }
                    else {
                      uVar11 = 0x80000000;
                      iVar24 = (int)(((-0.3 - *(float *)(this + lVar15 * 0x911c + lVar14 + 0xb78)) +
                                      (-0.3 - *(float *)(this + (long)local_f0 * 0x911c +
                                                                (long)local_ec * 0x94 + 0xb78)) +
                                     (-0.3 - *(float *)(this + (long)local_e8 * 0x911c +
                                                               (long)local_e4 * 0x94 + 0xb78))) *
                                     0.33 * 510.0);
                      if (0x7f < iVar24) {
                        iVar31 = 0xf3;
                        if (iVar24 < 0xf4) {
                          iVar31 = iVar24;
                        }
                        uVar11 = iVar31 << 0x18;
                      }
                    }
                  }
                }
                local_194 = local_194 & 0xffffff | uVar11;
                lVar17 = lVar16 * 0x911c + lVar26 * 0x94;
                fVar47 = *(float *)(this + lVar17 + 0xba4);
                fVar49 = *(float *)(this + lVar17 + 0xba0);
                uVar5 = *(undefined4 *)(this + lVar17 + 0xb70);
                uVar6 = *(undefined4 *)(this + lVar17 + 0xb74);
                this_00 = (vector<rglCorner,std::allocator<rglCorner>> *)(this_02 + 0x1b8);
                if (this_02[0x231] == (rglMesh)0x0) {
                  std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                            (this_00,(vector *)(*(long *)(this_02 + 0xb0) + 0x1b8));
                  std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                            ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                             (this_02 + 0x1d0),(vector *)(*(long *)(this_02 + 0xb0) + 0x1d0));
                  std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                            ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)
                             (this_02 + 0x1e8),(vector *)(*(long *)(this_02 + 0xb0) + 0x1e8));
                  std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                            ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)
                             (this_02 + 0x200),(vector *)(*(long *)(this_02 + 0xb0) + 0x200));
                  lVar17 = *(long *)(this_02 + 0xb0);
                  *(undefined4 *)(this_02 + 0x270) = *(undefined4 *)(lVar17 + 0x270);
                  if (*(void **)(this_02 + 0x268) != (void *)0x0) {
                    operator_delete__(*(void **)(this_02 + 0x268));
                    *(undefined8 *)(this_02 + 0x268) = 0;
                  }
                  puVar38 = *(undefined8 **)(this_02 + 0x260);
                  if (puVar38 != (undefined8 *)0x0) {
                    puVar40 = puVar38 + puVar38[-1] * 6;
                    if (puVar40 != puVar38) {
                      do {
                        puVar38 = puVar40 + -6;
                        if ((void *)puVar40[-3] != (void *)0x0) {
                          ::operator_delete((void *)puVar40[-3]);
                        }
                        if ((void *)*puVar38 != (void *)0x0) {
                          ::operator_delete((void *)*puVar38);
                        }
                        puVar40 = puVar38;
                      } while (*(undefined8 **)(this_02 + 0x260) != puVar38);
                    }
                    operator_delete__(puVar38 + -1);
                    *(undefined8 *)(this_02 + 0x260) = 0;
                  }
                  if (*(int *)(lVar17 + 0x270) != 0) {
                    if (0x1fc0000000000000 < (ulong)(long)*(int *)(this_02 + 0x270))
                    goto LAB_010721dd;
                    pvVar18 = operator_new__((long)*(int *)(this_02 + 0x270) * 4);
                    uVar29 = (ulong)*(int *)(this_02 + 0x270);
                    *(void **)(this_02 + 0x268) = pvVar18;
                    uVar27 = 0xffffffffffffffff;
                    if (uVar29 < 0x2a8000000000001) {
                      uVar27 = uVar29 * 0x30 + 8;
                    }
                    puVar19 = operator_new__(uVar27);
                    puVar35 = puVar19 + 1;
                    uVar27 = 0;
                    *puVar19 = uVar29;
                    puVar19 = puVar35;
                    if (uVar29 != 0) {
                      do {
                        uVar27 = uVar27 + 1;
                        *puVar19 = 0;
                        puVar19[1] = 0;
                        puVar19[2] = 0;
                        puVar19[3] = 0;
                        puVar19[4] = 0;
                        puVar19[5] = 0;
                        puVar19 = puVar19 + 6;
                      } while (uVar29 != uVar27);
                    }
                    iVar24 = *(int *)(this_02 + 0x270);
                    *(ulong **)(this_02 + 0x260) = puVar35;
                    if (0 < iVar24) {
                      lVar28 = 0;
                      iVar31 = 0;
                      while( true ) {
                        plVar41 = (long *)(lVar28 + *(long *)(lVar17 + 0x260));
                        pvVar36 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                                  ((long)puVar35 + lVar28);
                        lVar22 = *plVar41;
                        lVar20 = *(long *)(pvVar36 + 8) - *(long *)pvVar36 >> 2;
                        uVar27 = lVar20 * -0x5555555555555555;
                        uVar29 = (plVar41[1] - lVar22 >> 2) * -0x5555555555555555;
                        if (uVar27 < uVar29) {
                          std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                    (pvVar36,uVar29 + lVar20 * 0x5555555555555555);
                          lVar22 = *plVar41;
                          uVar29 = (plVar41[1] - lVar22 >> 2) * -0x5555555555555555;
                        }
                        else if (uVar29 < uVar27) {
                          *(long *)(pvVar36 + 8) = (plVar41[1] - lVar22) + *(long *)pvVar36;
                          lVar22 = *plVar41;
                          uVar29 = (plVar41[1] - lVar22 >> 2) * -0x5555555555555555;
                        }
                        if (uVar29 != 0) {
                          lVar20 = *(long *)pvVar36;
                          uVar27 = 0;
                          do {
                            *(undefined8 *)(lVar20 + uVar27 * 0xc) =
                                 *(undefined8 *)(lVar22 + uVar27 * 0xc);
                            *(undefined4 *)(lVar20 + 8 + uVar27 * 0xc) =
                                 *(undefined4 *)(lVar22 + 8 + uVar27 * 0xc);
                            uVar27 = (ulong)((int)uVar27 + 1);
                          } while (uVar27 < uVar29);
                        }
                        lVar22 = plVar41[3];
                        lVar20 = *(long *)(pvVar36 + 0x20) - *(long *)(pvVar36 + 0x18) >> 2;
                        uVar29 = (plVar41[4] - lVar22 >> 2) * -0x5555555555555555;
                        uVar27 = lVar20 * -0x5555555555555555;
                        if (uVar27 < uVar29) {
                          std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                    (pvVar36 + 0x18,uVar29 + lVar20 * 0x5555555555555555);
                          lVar22 = plVar41[3];
                          uVar29 = (plVar41[4] - lVar22 >> 2) * -0x5555555555555555;
                        }
                        else if (uVar29 < uVar27) {
                          *(long *)(pvVar36 + 0x20) =
                               (plVar41[4] - lVar22) + *(long *)(pvVar36 + 0x18);
                          lVar22 = plVar41[3];
                          uVar29 = (plVar41[4] - lVar22 >> 2) * -0x5555555555555555;
                        }
                        if (uVar29 != 0) {
                          lVar20 = *(long *)(pvVar36 + 0x18);
                          uVar27 = 0;
                          do {
                            *(undefined8 *)(lVar20 + uVar27 * 0xc) =
                                 *(undefined8 *)(lVar22 + uVar27 * 0xc);
                            *(undefined4 *)(lVar20 + 8 + uVar27 * 0xc) =
                                 *(undefined4 *)(lVar22 + 8 + uVar27 * 0xc);
                            uVar27 = (ulong)((int)uVar27 + 1);
                          } while (uVar27 < uVar29);
                        }
                        iVar24 = *(int *)(this_02 + 0x270);
                        iVar31 = iVar31 + 1;
                        lVar28 = lVar28 + 0x30;
                        if (iVar24 <= iVar31) break;
                        puVar35 = *(ulong **)(this_02 + 0x260);
                      }
                    }
                    memcpy(*(void **)(this_02 + 0x268),*(void **)(lVar17 + 0x268),(long)iVar24 * 4);
                  }
                  this_02[0x231] = (rglMesh)0x1;
                }
                this_01 = (vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this_02 + 0x1e8)
                ;
                lVar17 = *(long *)this_01;
                lVar28 = *(long *)(this_02 + 0x1f0) - lVar17 >> 3;
                uVar27 = lVar28 * -0x5555555555555555;
                uVar29 = (ulong)((int)uVar27 + 1);
                if (uVar27 < uVar29) {
                  std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                            (this_01,uVar29 + lVar28 * 0x5555555555555555);
                  lVar17 = *(long *)(this_02 + 0x1e8);
                }
                else if (uVar29 < uVar27) {
                  *(ulong *)(this_02 + 0x1f0) = lVar17 + uVar29 * 0x18;
                }
                rVar4 = this_02[0x231];
                puVar2 = (undefined4 *)(lVar17 + (long)(int)uVar27 * 0x18);
                *puVar2 = uVar5;
                puVar2[2] = 0xbe99999a;
                puVar2[5] = 0xbe99999a;
                puVar2[1] = uVar6;
                puVar2[3] = uVar5;
                puVar2[4] = uVar6;
                if (rVar4 == (rglMesh)0x0) {
                  std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                            (this_00,(vector *)(*(long *)(this_02 + 0xb0) + 0x1b8));
                  std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                            ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                             (this_02 + 0x1d0),(vector *)(*(long *)(this_02 + 0xb0) + 0x1d0));
                  std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                            (this_01,(vector *)(*(long *)(this_02 + 0xb0) + 0x1e8));
                  std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                            ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)
                             (this_02 + 0x200),(vector *)(*(long *)(this_02 + 0xb0) + 0x200));
                  lVar17 = *(long *)(this_02 + 0xb0);
                  *(undefined4 *)(this_02 + 0x270) = *(undefined4 *)(lVar17 + 0x270);
                  if (*(void **)(this_02 + 0x268) != (void *)0x0) {
                    operator_delete__(*(void **)(this_02 + 0x268));
                    *(undefined8 *)(this_02 + 0x268) = 0;
                  }
                  puVar38 = *(undefined8 **)(this_02 + 0x260);
                  if (puVar38 != (undefined8 *)0x0) {
                    puVar40 = puVar38 + puVar38[-1] * 6;
                    if (puVar40 != puVar38) {
                      do {
                        puVar38 = puVar40 + -6;
                        if ((void *)puVar40[-3] != (void *)0x0) {
                          ::operator_delete((void *)puVar40[-3]);
                        }
                        if ((void *)*puVar38 != (void *)0x0) {
                          ::operator_delete((void *)*puVar38);
                        }
                        puVar40 = puVar38;
                      } while (*(undefined8 **)(this_02 + 0x260) != puVar38);
                    }
                    operator_delete__(puVar38 + -1);
                    *(undefined8 *)(this_02 + 0x260) = 0;
                  }
                  if (*(int *)(lVar17 + 0x270) != 0) {
                    if (0x1fc0000000000000 < (ulong)(long)*(int *)(this_02 + 0x270)) {
LAB_010721dd:
                    /* WARNING: Subroutine does not return */
                      __cxa_throw_bad_array_new_length();
                    }
                    pvVar18 = operator_new__((long)*(int *)(this_02 + 0x270) * 4);
                    uVar37 = (ulong)*(int *)(this_02 + 0x270);
                    *(void **)(this_02 + 0x268) = pvVar18;
                    uVar29 = 0xffffffffffffffff;
                    if (uVar37 < 0x2a8000000000001) {
                      uVar29 = uVar37 * 0x30 + 8;
                    }
                    puVar19 = operator_new__(uVar29);
                    puVar35 = puVar19 + 1;
                    uVar29 = 0;
                    *puVar19 = uVar37;
                    puVar19 = puVar35;
                    if (uVar37 != 0) {
                      do {
                        uVar29 = uVar29 + 1;
                        *puVar19 = 0;
                        puVar19[1] = 0;
                        puVar19[2] = 0;
                        puVar19[3] = 0;
                        puVar19[4] = 0;
                        puVar19[5] = 0;
                        puVar19 = puVar19 + 6;
                      } while (uVar37 != uVar29);
                    }
                    iVar24 = *(int *)(this_02 + 0x270);
                    *(ulong **)(this_02 + 0x260) = puVar35;
                    if (0 < iVar24) {
                      lVar28 = 0;
                      iVar31 = 0;
                      while( true ) {
                        plVar41 = (long *)(lVar28 + *(long *)(lVar17 + 0x260));
                        pvVar36 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                                  ((long)puVar35 + lVar28);
                        lVar22 = *plVar41;
                        lVar20 = *(long *)(pvVar36 + 8) - *(long *)pvVar36 >> 2;
                        uVar29 = lVar20 * -0x5555555555555555;
                        uVar37 = (plVar41[1] - lVar22 >> 2) * -0x5555555555555555;
                        if (uVar29 < uVar37) {
                          std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                    (pvVar36,uVar37 + lVar20 * 0x5555555555555555);
                          lVar22 = *plVar41;
                          uVar37 = (plVar41[1] - lVar22 >> 2) * -0x5555555555555555;
                        }
                        else if (uVar37 < uVar29) {
                          *(long *)(pvVar36 + 8) = (plVar41[1] - lVar22) + *(long *)pvVar36;
                          lVar22 = *plVar41;
                          uVar37 = (plVar41[1] - lVar22 >> 2) * -0x5555555555555555;
                        }
                        if (uVar37 != 0) {
                          lVar20 = *(long *)pvVar36;
                          uVar29 = 0;
                          do {
                            *(undefined8 *)(lVar20 + uVar29 * 0xc) =
                                 *(undefined8 *)(lVar22 + uVar29 * 0xc);
                            *(undefined4 *)(lVar20 + 8 + uVar29 * 0xc) =
                                 *(undefined4 *)(lVar22 + 8 + uVar29 * 0xc);
                            uVar29 = (ulong)((int)uVar29 + 1);
                          } while (uVar29 < uVar37);
                        }
                        lVar22 = plVar41[3];
                        lVar20 = *(long *)(pvVar36 + 0x20) - *(long *)(pvVar36 + 0x18) >> 2;
                        uVar37 = (plVar41[4] - lVar22 >> 2) * -0x5555555555555555;
                        uVar29 = lVar20 * -0x5555555555555555;
                        if (uVar29 < uVar37) {
                          std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                    (pvVar36 + 0x18,uVar37 + lVar20 * 0x5555555555555555);
                          lVar22 = plVar41[3];
                          uVar37 = (plVar41[4] - lVar22 >> 2) * -0x5555555555555555;
                        }
                        else if (uVar37 < uVar29) {
                          *(long *)(pvVar36 + 0x20) =
                               (plVar41[4] - lVar22) + *(long *)(pvVar36 + 0x18);
                          lVar22 = plVar41[3];
                          uVar37 = (plVar41[4] - lVar22 >> 2) * -0x5555555555555555;
                        }
                        if (uVar37 != 0) {
                          lVar20 = *(long *)(pvVar36 + 0x18);
                          uVar29 = 0;
                          do {
                            *(undefined8 *)(lVar20 + uVar29 * 0xc) =
                                 *(undefined8 *)(lVar22 + uVar29 * 0xc);
                            *(undefined4 *)(lVar20 + 8 + uVar29 * 0xc) =
                                 *(undefined4 *)(lVar22 + 8 + uVar29 * 0xc);
                            uVar29 = (ulong)((int)uVar29 + 1);
                          } while (uVar29 < uVar37);
                        }
                        iVar24 = *(int *)(this_02 + 0x270);
                        iVar31 = iVar31 + 1;
                        lVar28 = lVar28 + 0x30;
                        if (iVar24 <= iVar31) break;
                        puVar35 = *(ulong **)(this_02 + 0x260);
                      }
                    }
                    memcpy(*(void **)(this_02 + 0x268),*(void **)(lVar17 + 0x268),(long)iVar24 * 4);
                  }
                  this_02[0x231] = (rglMesh)0x1;
                }
                lVar17 = *(long *)(this_02 + 0x1b8);
                lVar28 = *(long *)(this_02 + 0x1c0) - lVar17 >> 3;
                uVar37 = lVar28 * -0x71c71c71c71c71c7;
                iVar24 = (int)uVar37;
                uVar29 = (ulong)(iVar24 + 1);
                if (uVar37 < uVar29) {
                  std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                            (this_00,uVar29 + lVar28 * 0x71c71c71c71c71c7);
                  lVar17 = *(long *)(this_02 + 0x1b8);
                }
                else if (uVar29 < uVar37) {
                  *(ulong *)(this_02 + 0x1c0) = lVar17 + uVar29 * 0x48;
                }
                puVar2 = (undefined4 *)(lVar17 + (long)iVar24 * 0x48);
                *(short *)(puVar2 + 0xe) = (short)uVar27;
                puVar2[0xc] = fVar49 * 0.125;
                puVar2[0xf] = local_194;
                puVar2[0xd] = fVar47 * 0.125;
                puVar2[0x11] = 0;
                puVar2[9] = 0;
                puVar2[10] = 0;
                puVar2[0xb] = 0x3f800000;
                *puVar2 = 0;
                puVar2[1] = 0;
                puVar2[2] = 0x3f800000;
                *(int *)(this + lVar16 * 0x911c + lVar26 * 0x94 + 0xb80) = iVar24;
              }
              piVar34 = piVar33 + 2;
              if (local_e0 == piVar34) goto LAB_01070fc0;
              iVar31 = *piVar34;
              iVar24 = piVar33[3];
              piVar33 = piVar34;
            } while( true );
          }
          goto LAB_010710bc;
        }
LAB_010710f7:
        local_118 = local_118 + 0x70;
        if (*(int *)(this + 0xb64) <= local_154) goto LAB_01071d93;
        uVar27 = (ulong)*(uint *)(this + 0xb60);
        local_154 = local_154 + 1;
      } while( true );
    }
  }
LAB_01071db7:
  (**(code **)(*(long *)this_02 + 8))(this_02);
LAB_01071dc1:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_01070fc0:
  uVar5 = *(undefined4 *)(this + (long)local_e8 * 0x911c + (long)local_e4 * 0x94 + 0xb80);
  uVar6 = *(undefined4 *)(this + (long)local_f0 * 0x911c + (long)local_ec * 0x94 + 0xb80);
  uVar7 = *(undefined4 *)(this + lVar15 * 0x911c + lVar14 + 0xb80);
  if (this_02[0x230] == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this_02 + 0x218),
               (vector *)(*(long *)(this_02 + 0xb0) + 0x218));
    this_02[0x230] = (rglMesh)0x1;
  }
  lVar15 = *(long *)(this_02 + 0x218);
  lVar16 = *(long *)(this_02 + 0x220) - lVar15 >> 1;
  uVar27 = lVar16 * -0x5555555555555555;
  uVar29 = (ulong)((int)uVar27 + 1);
  if (uVar27 < uVar29) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this_02 + 0x218),
               uVar29 + lVar16 * 0x5555555555555555);
    lVar15 = *(long *)(this_02 + 0x218);
  }
  else if (uVar29 < uVar27) {
    *(ulong *)(this_02 + 0x220) = lVar15 + uVar29 * 6;
  }
  puVar1 = (undefined2 *)(lVar15 + (long)(int)uVar27 * 6);
  *puVar1 = (short)uVar7;
  puVar1[1] = (short)uVar6;
  puVar1[2] = (short)uVar5;
LAB_010710bc:
  iVar25 = iVar25 + 1;
  if (iVar25 == 2) goto code_r0x010710ce;
  goto LAB_01070e73;
code_r0x010710ce:
  local_188 = local_188 + 28000;
  bVar9 = *(int *)(this + 0xb60) <= local_1a4;
  local_1a4 = local_1a4 + 1;
  if (bVar9) goto LAB_010710f7;
  goto LAB_01070e40;
LAB_01071d93:
  if ((*(long *)(this_02 + 0x220) - *(long *)(this_02 + 0x218) >> 1) * -0x5555555555555555 != 0) {
    rglString::rglString(local_d8,"river");
                    /* try { // try from 01071e09 to 01071e0d has its CatchHandler @ 010721c0 */
    uVar21 = rglResource_manager::get_material((rglResource_manager *)rgl_rm,local_d8);
    *(undefined8 *)(this_02 + 0x150) = uVar21;
    rglString::~rglString(local_d8);
    *(undefined4 *)(this_02 + 0x170) = 2;
    *(undefined4 *)(this_02 + 0x33c) = 0x3f800000;
    *(undefined4 *)(this_02 + 0x340) = 0;
    *(undefined4 *)(this_02 + 0x344) = 0;
    *(undefined4 *)(this_02 + 0x34c) = 0;
    *(undefined4 *)(this_02 + 0x350) = 0x3f800000;
    *(undefined4 *)(this_02 + 0x354) = 0;
    *(undefined4 *)(this_02 + 0x35c) = 0;
    *(undefined4 *)(this_02 + 0x360) = 0;
    *(undefined4 *)(this_02 + 0x364) = 0x3f800000;
    *(undefined4 *)(this_02 + 0x36c) = 0;
    *(undefined4 *)(this_02 + 0x370) = 0;
    *(undefined4 *)(this_02 + 0x374) = 0;
    *(undefined4 *)(this_02 + 0x348) = 0;
    *(undefined4 *)(this_02 + 0x358) = 0;
    *(undefined4 *)(this_02 + 0x368) = 0;
    *(undefined4 *)(this_02 + 0x378) = 0x3f800000;
    rglMesh::compute_tangents(this_02);
    rVar4 = this_02[0x231];
    *(undefined4 *)(this_02 + 0x394) = 0x4cbebc20;
    *(undefined4 *)(this_02 + 0x398) = 0x4cbebc20;
    *(undefined4 *)(this_02 + 0x39c) = 0x4cbebc20;
    *(undefined4 *)(this_02 + 0x3a4) = 0xccbebc20;
    *(undefined4 *)(this_02 + 0x3a8) = 0xccbebc20;
    *(undefined4 *)(this_02 + 0x3ac) = 0xccbebc20;
    *(undefined4 *)(this_02 + 0x3c4) = 0;
    *(undefined4 *)(this_02 + 0x3b4) = 0;
    *(undefined4 *)(this_02 + 0x3b8) = 0;
    *(undefined4 *)(this_02 + 0x3bc) = 0;
    prVar8 = this_02;
    while (rVar4 == (rglMesh)0x0) {
      prVar8 = *(rglMesh **)(prVar8 + 0xb0);
      rVar4 = prVar8[0x231];
    }
    lVar14 = *(long *)(prVar8 + 0x1e8);
    uVar27 = (*(long *)(prVar8 + 0x1f0) - lVar14 >> 3) * -0x5555555555555555;
    if (uVar27 != 0) {
      fVar45 = -1e+08;
      uVar29 = 0;
      fVar43 = 1e+08;
      fVar51 = -1e+08;
      fVar50 = -1e+08;
      fVar49 = 1e+08;
      fVar47 = 1e+08;
      while( true ) {
        pfVar3 = (float *)(lVar14 + uVar29 * 0x18);
        fVar48 = *pfVar3;
        fVar42 = pfVar3[1];
        fVar44 = pfVar3[2];
        if (fVar48 < fVar47) {
          *(float *)(this_02 + 0x394) = fVar48;
        }
        if (fVar42 < fVar49) {
          *(float *)(this_02 + 0x398) = fVar42;
        }
        if (fVar44 < fVar43) {
          *(float *)(this_02 + 0x39c) = fVar44;
        }
        if (fVar50 < fVar48) {
          *(float *)(this_02 + 0x3a4) = fVar48;
        }
        if (fVar51 < fVar42) {
          *(float *)(this_02 + 0x3a8) = fVar42;
        }
        if (fVar45 < fVar44) {
          *(float *)(this_02 + 0x3ac) = fVar44;
        }
        uVar29 = (ulong)((int)uVar29 + 1);
        if (uVar27 <= uVar29) break;
        fVar47 = *(float *)(this_02 + 0x394);
        fVar49 = *(float *)(this_02 + 0x398);
        fVar43 = *(float *)(this_02 + 0x39c);
        fVar50 = *(float *)(this_02 + 0x3a4);
        fVar51 = *(float *)(this_02 + 0x3a8);
        fVar45 = *(float *)(this_02 + 0x3ac);
      }
      fVar47 = *(float *)(this_02 + 0x3a4);
      if (*(float *)(this_02 + 0x394) <= fVar47) {
        fVar49 = (*(float *)(this_02 + 0x394) + fVar47) * 0.5;
        fVar43 = (*(float *)(this_02 + 0x398) + *(float *)(this_02 + 0x3a8)) * 0.5;
        fVar50 = (*(float *)(this_02 + 0x39c) + *(float *)(this_02 + 0x3ac)) * 0.5;
        fVar47 = fVar47 - fVar49;
        *(float *)(this_02 + 0x3b4) = fVar49;
        fVar49 = *(float *)(this_02 + 0x3a8) - fVar43;
        *(float *)(this_02 + 0x3b8) = fVar43;
        fVar43 = *(float *)(this_02 + 0x3ac) - fVar50;
        *(float *)(this_02 + 0x3bc) = fVar50;
        fVar49 = fVar49 * fVar49 + fVar47 * fVar47 + fVar43 * fVar43;
        fVar47 = SQRT(fVar49);
        if (NAN(fVar47)) {
          fVar47 = sqrtf(fVar49);
        }
        *(float *)(this_02 + 0x3c4) = fVar47;
      }
    }
    puVar38 = (undefined8 *)plVar12[0x25];
    local_100 = this_02;
    if (puVar38 == (undefined8 *)plVar12[0x26]) {
      std::vector<rglMesh*,std::allocator<rglMesh*>>::_M_emplace_back_aux<rglMesh*const&>
                ((vector<rglMesh*,std::allocator<rglMesh*>> *)(plVar12 + 0x24),&local_100);
    }
    else {
      lVar14 = 0;
      if (puVar38 != (undefined8 *)0x0) {
        *puVar38 = this_02;
        lVar14 = plVar12[0x25];
      }
      plVar12[0x25] = lVar14 + 8;
    }
    (**(code **)(*plVar12 + 0x28))();
    *param_1 = this_02;
    goto LAB_01071dc1;
  }
  goto LAB_01071db7;
}

