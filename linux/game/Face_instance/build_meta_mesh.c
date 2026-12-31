// Face_instance::build_meta_mesh(rglMeta_mesh*&, rglMeta_mesh*&, rglMeta_mesh*&, float*, int, int, int, int, float, float, bool)  Linux 0xf81a40

/* Face_instance::build_meta_mesh(rglMeta_mesh*&, rglMeta_mesh*&, rglMeta_mesh*&, float*, int, int,
   int, int, float, float, bool) */

void __thiscall
Face_instance::build_meta_mesh
          (Face_instance *this,rglMeta_mesh **param_1,rglMeta_mesh **param_2,rglMeta_mesh **param_3,
          float *param_4,int param_5,int param_6,int param_7,int param_8,float param_9,
          float param_10,bool param_11)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  rglMesh rVar4;
  int iVar5;
  long lVar6;
  rglMesh *prVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  rglMeta_mesh *prVar11;
  rglMesh *prVar12;
  long lVar13;
  float *pfVar14;
  undefined8 uVar15;
  float *pfVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  long lVar20;
  long *plVar21;
  ulong uVar22;
  undefined8 *puVar23;
  float *pfVar24;
  ulong uVar25;
  long lVar26;
  int iVar27;
  long lVar28;
  long lVar29;
  long in_FS_OFFSET;
  uint uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  ulong uStack_40158;
  int iStack_4014c;
  rglMeta_mesh *prStack_40148;
  undefined4 uStack_40140;
  rglMeta_mesh *prStack_40130;
  int iStack_400ec;
  float fStack_400e8;
  float fStack_400e4;
  float fStack_400e0;
  undefined4 uStack_400dc;
  int aiStack_40048 [65542];
  
  *param_1 = (rglMeta_mesh *)0x0;
  *param_2 = (rglMeta_mesh *)0x0;
  lVar6 = *(long *)(in_FS_OFFSET + 0x28);
  iVar10 = *(int *)(this + 0x1e0);
  *param_3 = (rglMeta_mesh *)0x0;
  if (iVar10 == 0) {
    param_6 = -1;
  }
  else if (-1 < param_6) {
    param_6 = param_6 % iVar10;
  }
  iVar10 = *(int *)(this + 0x3ec);
  iVar19 = -1;
  if (*(int *)(this + 0x3f4) != 0) {
    iVar19 = param_8;
  }
  iVar9 = -1;
  if (*(int *)(this + 0x3f0) != 0) {
    iVar9 = param_8;
  }
  prVar11 = (rglMeta_mesh *)rglMeta_mesh::create_copy(SUB81(*(undefined8 *)(this + 0x160),0));
  *param_1 = prVar11;
  if ((param_6 < 0) || (*(int *)(this + 0x1e0) <= param_6)) {
    param_6 = -1;
  }
  else {
    prVar11 = (rglMeta_mesh *)
              rglMeta_mesh::create_copy
                        (SUB81(*(undefined8 *)
                                ((long)param_6 * 0xb0 + *(long *)(this + 0x178) + 0xa0),0));
    *param_2 = prVar11;
    prVar11 = *param_1;
  }
  prVar7 = (rglMesh *)**(undefined8 **)(prVar11 + 0x48);
  rVar4 = prVar7[0x230];
  prVar12 = prVar7;
  while (rVar4 == (rglMesh)0x0) {
    prVar12 = *(rglMesh **)(prVar12 + 0xb0);
    rVar4 = prVar12[0x230];
  }
  std::vector<rglMesh_face,std::allocator<rglMesh_face>>::reserve
            ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(prVar7 + 0x218),
             (*(long *)(prVar12 + 0x220) - *(long *)(prVar12 + 0x218) >> 1) * 0x5555555555555556);
  prVar12 = prVar7;
  if (prVar7[0x231] == (rglMesh)0x0) {
    do {
      prVar12 = *(rglMesh **)(prVar12 + 0xb0);
    } while (prVar12[0x231] == (rglMesh)0x0);
  }
  std::vector<rglCorner,std::allocator<rglCorner>>::reserve
            ((vector<rglCorner,std::allocator<rglCorner>> *)(prVar7 + 0x1b8),
             (*(long *)(prVar12 + 0x1c0) - *(long *)(prVar12 + 0x1b8) >> 3) * 0x1c71c71c71c71c72);
  prVar12 = prVar7;
  if (prVar7[0x231] == (rglMesh)0x0) {
    do {
      prVar12 = *(rglMesh **)(prVar12 + 0xb0);
    } while (prVar12[0x231] == (rglMesh)0x0);
  }
  std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::reserve
            ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(prVar7 + 0x1e8),
             (*(long *)(prVar12 + 0x1f0) - *(long *)(prVar12 + 0x1e8) >> 3) * 0x5555555555555556);
  if (prVar7[0x230] == (rglMesh)0x0) {
    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(prVar7 + 0x218),
               (vector *)(*(long *)(prVar7 + 0xb0) + 0x218));
    prVar7[0x230] = (rglMesh)0x1;
  }
  if ((prVar7[0x231] == (rglMesh)0x0) && (FUN_00ecdf90(), prVar7[0x231] == (rglMesh)0x0)) {
    FUN_00ecdf90();
  }
  pfVar14 = *(float **)(prVar7 + 0x1e8);
  lVar28 = *(long *)(prVar7 + 0x1f0) - (long)pfVar14 >> 3;
  if (lVar28 * -0x5555555555555555 != 0) {
    iVar18 = *(int *)(this + 0x168);
    lVar26 = 0;
    do {
      fVar33 = *pfVar14;
      fVar34 = pfVar14[1];
      fVar35 = pfVar14[2];
      if (0 < iVar18) {
        plVar21 = (long *)(*(long *)(this + 0x170) + 0x140);
        pfVar24 = param_4;
        do {
          pfVar16 = (float *)(lVar26 + *plVar21);
          fVar32 = *pfVar16;
          fVar2 = pfVar16[1];
          fVar3 = pfVar16[2];
          if (1e-10 < fVar2 * fVar2 + fVar32 * fVar32 + fVar3 * fVar3) {
            fVar31 = (*(float *)(plVar21 + -1) - *(float *)((long)plVar21 + -0xc)) * *pfVar24 +
                     *(float *)((long)plVar21 + -0xc);
            fVar33 = fVar33 + fVar32 * fVar31;
            fVar34 = fVar34 + fVar2 * fVar31;
            fVar35 = fVar35 + fVar3 * fVar31;
          }
          pfVar24 = pfVar24 + 1;
          plVar21 = plVar21 + 0x29;
          *pfVar14 = fVar33;
          pfVar14[1] = fVar34;
          pfVar14[2] = fVar35;
          pfVar14[3] = fVar33;
          pfVar14[4] = fVar34;
          pfVar14[5] = fVar35;
        } while (param_4 + (ulong)(iVar18 - 1) + 1 != pfVar24);
      }
      lVar26 = lVar26 + 0xc;
      pfVar14 = pfVar14 + 6;
    } while (lVar26 != lVar28 * 4);
  }
  rglMesh::compute_corner_normals(prVar7);
  mirror_copy_mesh(this,aiStack_40048,&iStack_400ec,prVar7,true);
  rglMesh::compute_tangents(prVar7);
  prStack_40130 = *param_2;
  if (prStack_40130 != (rglMeta_mesh *)0x0) {
    lVar28 = (long)param_6 * 0xb0 + *(long *)(this + 0x180);
    if (0 < *(int *)(prStack_40130 + 0xc0)) {
      prVar11 = prStack_40130 + 0x48;
      iStack_4014c = 0;
      do {
        uStack_40158 = 0;
        if (*(long *)(prVar11 + 8) - *(long *)prVar11 >> 3 != 0) {
          do {
            uVar22 = 0;
            lVar26 = *(long *)(*(long *)prVar11 + uStack_40158 * 8);
LAB_00f81eb0:
            if (uVar22 < (ulong)(*(long *)(lVar28 + 0xa0) - *(long *)(lVar28 + 0x98) >> 3)) {
              cVar8 = rglString::same_as(*(rglString **)(*(long *)(lVar28 + 0x98) + uVar22 * 8),
                                         (rglString *)(*(long *)(lVar26 + 0xb0) + 8));
              if (cVar8 == '\0') goto LAB_00f820c0;
              lVar13 = *(long *)(*(long *)(lVar28 + 0x98) + (long)(int)uVar22 * 8);
              if (*(char *)(lVar26 + 0x231) == '\0') {
                FUN_00ecdf90(lVar26);
              }
              lVar17 = *(long *)(lVar26 + 0x1f0) - *(long *)(lVar26 + 0x1e8) >> 3;
              lVar20 = lVar17 * -0x5555555555555555;
              iVar18 = (int)lVar20;
              lVar29 = **(long **)(*(long *)(this + 0x160) + 0x48);
              cVar8 = *(char *)(lVar29 + 0x231);
              while (cVar8 == '\0') {
                lVar29 = *(long *)(lVar29 + 0xb0);
                cVar8 = *(char *)(lVar29 + 0x231);
              }
              if ((iStack_4014c < 0) || (*(int *)(lVar13 + 0x98 + (long)iStack_4014c * 4) != iVar18)
                 ) {
                iVar27 = 0;
                do {
                  if (iVar18 == *(int *)(lVar13 + 0x98 + (long)iVar27 * 4)) goto LAB_00f81f97;
                  iVar27 = iVar27 + 1;
                } while (iVar27 != 5);
                if (iVar18 == *(int *)(lVar13 + 0x98)) {
                  iVar27 = 0;
                  goto LAB_00f81f97;
                }
              }
              else {
                iVar27 = iStack_4014c;
LAB_00f81f97:
                if (lVar20 != 0) {
                  iVar18 = *(int *)(this + 0x168);
                  pfVar14 = (float *)(*(long *)(lVar26 + 0x1e8) + 8);
                  lVar29 = 0;
                  do {
                    if (0 < iVar18) {
                      iVar5 = *(int *)(*(long *)(lVar13 + 0xb0 + (long)iVar27 * 8) + lVar29);
                      plVar21 = (long *)(*(long *)(this + 0x170) + 0x140);
                      pfVar24 = param_4;
                      do {
                        pfVar16 = (float *)((long)iVar5 * 0xc + *plVar21);
                        fVar33 = *pfVar16;
                        fVar34 = pfVar16[1];
                        fVar35 = pfVar16[2];
                        if (1e-10 < fVar34 * fVar34 + fVar33 * fVar33 + fVar35 * fVar35) {
                          fVar32 = (*(float *)(plVar21 + -1) - *(float *)((long)plVar21 + -0xc)) *
                                   *pfVar24 + *(float *)((long)plVar21 + -0xc);
                          fVar33 = fVar33 * fVar32;
                          if (pfVar14[-2] < 0.0) {
                            fVar33 = -fVar33;
                          }
                          fVar35 = fVar35 * fVar32 + *pfVar14;
                          fVar34 = fVar34 * fVar32 + pfVar14[-1];
                          fVar33 = fVar33 + pfVar14[-2];
                          *pfVar14 = fVar35;
                          pfVar14[-2] = fVar33;
                          pfVar14[-1] = fVar34;
                          pfVar14[1] = fVar33;
                          pfVar14[2] = fVar34;
                          pfVar14[3] = fVar35;
                        }
                        pfVar24 = pfVar24 + 1;
                        plVar21 = plVar21 + 0x29;
                      } while (pfVar24 != param_4 + (ulong)(iVar18 - 1) + 1);
                    }
                    lVar29 = lVar29 + 4;
                    pfVar14 = pfVar14 + 6;
                  } while (lVar29 != lVar17 * -0x5555555555555554);
                }
                *(undefined1 *)(lVar26 + 0x2cc) = 1;
              }
            }
            uStack_40158 = uStack_40158 + 1;
            if ((ulong)(*(long *)(prVar11 + 8) - *(long *)prVar11 >> 3) <= uStack_40158) break;
          } while( true );
        }
        iStack_4014c = iStack_4014c + 1;
        prVar11 = prVar11 + 0x18;
      } while (iStack_4014c < *(int *)(prStack_40130 + 0xc0));
      prStack_40130 = *param_2;
    }
    uVar22 = 0;
    lVar28 = *(long *)(prStack_40130 + 0x48);
    if (*(long *)(prStack_40130 + 0x50) - lVar28 >> 3 != 0) {
      do {
        lVar26 = uVar22 * 8;
        uVar22 = uVar22 + 1;
        mirror_copy_mesh(this,aiStack_40048,&iStack_400ec,*(rglMesh **)(lVar28 + lVar26),false);
        lVar28 = *(long *)(*param_2 + 0x48);
      } while (uVar22 < (ulong)(*(long *)(*param_2 + 0x50) - lVar28 >> 3));
    }
  }
  lVar28 = *(long *)(prVar7 + 0x1c0);
  iVar18 = (int)(param_9 * param_9 * 255.0);
  lVar26 = *(long *)(prVar7 + 0x1b8);
  if ((lVar28 - *(long *)(prVar7 + 0x1b8) >> 3) * -0x71c71c71c71c71c7 != 0) {
    do {
      lVar13 = lVar26 + 0x48;
      *(char *)(lVar26 + 0x3f) = (char)iVar18;
      lVar26 = lVar13;
    } while (lVar28 != lVar13);
  }
  prStack_40130._0_4_ = iVar18 << 0x18 | 0xffffff;
  if (param_7 % iVar10 < 0) {
    uStack_40140 = 0xffffffff;
  }
  else {
    lVar28 = (long)(param_7 % iVar10) * 0x150;
    *(undefined8 *)(prVar7 + 0x150) = *(undefined8 *)(*(long *)(this + 0x428) + 0x98 + lVar28);
    prVar11 = *param_1;
    iVar10 = 1;
    if (1 < *(int *)(prVar11 + 0xc0)) {
      do {
        lVar26 = (long)iVar10;
        iVar10 = iVar10 + 1;
        *(undefined8 *)(**(long **)(prVar11 + lVar26 * 0x18 + 0x48) + 0x150) =
             *(undefined8 *)(*(long *)(this + 0x428) + 0xa0 + lVar28);
        *(undefined8 *)(*(long *)(**(long **)(*param_1 + lVar26 * 0x18 + 0x48) + 0xb0) + 0x150) =
             *(undefined8 *)(*(long *)(this + 0x428) + 0xa0 + lVar28);
        prVar11 = *param_1;
      } while (iVar10 < *(int *)(prVar11 + 0xc0));
    }
    lVar28 = lVar28 + *(long *)(this + 0x428);
    if (0.99 <= param_10) {
      param_10 = 0.99;
    }
    fVar35 = (float)(*(int *)(lVar28 + 0x148) + -1) * param_10;
    fVar33 = floorf(fVar35);
    fVar35 = fVar35 - fVar33;
    fVar34 = 1.0 - fVar35;
    lVar26 = ((long)(int)(fVar33 + 0.1) + 0xc) * 0x10 + lVar28;
    lVar28 = ((long)((int)(fVar33 + 0.1) + 1) + 0xc) * 0x10 + lVar28;
    fStack_400e0 = *(float *)(lVar26 + 0x10) * fVar34 + *(float *)(lVar28 + 0x10) * fVar35;
    fStack_400e4 = *(float *)(lVar26 + 0xc) * fVar34 + *(float *)(lVar28 + 0xc) * fVar35;
    fStack_400e8 = fVar35 * *(float *)(lVar28 + 8) + fVar34 * *(float *)(lVar26 + 8);
    if (rgl_HLSL_mode == 0) {
      fStack_400e8 = powf(fStack_400e8,0.45454544);
      fStack_400e4 = powf(fStack_400e4,0.45454544);
      fStack_400e0 = powf(fStack_400e0,0.45454544);
    }
    uStack_400dc = 0x3f800000;
    uStack_40140 = rgl_vec4_to_argb((rglVec3 *)&fStack_400e8);
  }
  if ((((param_5 < 0) || (*(int *)(this + 1000) < 1)) ||
      (*(int *)(this + 0x3f0) < 1 || *(int *)(this + 1000) <= param_5)) || (iVar9 < 0)) {
LAB_00f82716:
    prStack_40148 = *param_3;
    if (prStack_40148 == (rglMeta_mesh *)0x0) goto LAB_00f8280b;
  }
  else {
    prStack_40148 =
         (rglMeta_mesh *)
         rglMeta_mesh::create_copy(SUB81(*(undefined8 *)(this + (long)param_5 * 8 + 0x1e8),0));
    *param_3 = prStack_40148;
    if (param_11) {
      if (0 < *(int *)(prStack_40148 + 0xc0)) {
        prVar11 = prStack_40148 + 0x50;
        iVar10 = 0;
        do {
          puVar23 = *(undefined8 **)(prVar11 + -8);
          if (puVar23 < *(undefined8 **)prVar11) {
            do {
              prVar7 = (rglMesh *)*puVar23;
              rVar4 = prVar7[0x231];
              prVar12 = prVar7;
              while (rVar4 == (rglMesh)0x0) {
                prVar12 = *(rglMesh **)(prVar12 + 0xb0);
                rVar4 = prVar12[0x231];
              }
              if (0 < *(int *)(prVar12 + 0x270)) {
                fVar33 = (float)*(int *)(*(long *)(prVar12 + 0x268) + -4 +
                                        (long)*(int *)(prVar12 + 0x270) * 4);
                uVar30 = -(uint)(fVar33 < 1.0);
                *(uint *)(prVar7 + 0x25c) = ~uVar30 & 0x3f800000 | (uint)fVar33 & uVar30;
              }
              rglMesh::check_deform_to_time(prVar7);
              if (prVar7[0x231] == (rglMesh)0x0) {
                FUN_00ecdf90(prVar7);
              }
              lVar28 = *(long *)(prVar7 + 0x1e8);
              uVar22 = 0;
              uVar25 = (*(long *)(prVar7 + 0x1f0) - lVar28 >> 3) * -0x5555555555555555;
              if (uVar25 != 0) {
                do {
                  puVar1 = (undefined8 *)(lVar28 + uVar22 * 0x18);
                  *puVar1 = *(undefined8 *)((long)puVar1 + 0xc);
                  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)((long)puVar1 + 0x14);
                  uVar22 = (ulong)((int)uVar22 + 1);
                } while (uVar22 < uVar25);
              }
              lVar28 = *(long *)(prVar7 + 0x1b8);
              uVar22 = 0;
              uVar25 = (*(long *)(prVar7 + 0x1c0) - lVar28 >> 3) * -0x71c71c71c71c71c7;
              if (uVar25 != 0) {
                do {
                  puVar1 = (undefined8 *)(lVar28 + uVar22 * 0x48);
                  *puVar1 = *(undefined8 *)((long)puVar1 + 0x24);
                  *(undefined4 *)(puVar1 + 1) = *(undefined4 *)((long)puVar1 + 0x2c);
                  uVar22 = (ulong)((int)uVar22 + 1);
                } while (uVar22 < uVar25);
              }
              puVar23 = puVar23 + 1;
              rglMesh::recompute_bounding_box(prVar7);
            } while (puVar23 < *(undefined8 **)prVar11);
          }
          iVar10 = iVar10 + 1;
          prVar11 = prVar11 + 0x18;
        } while (iVar10 < *(int *)(prStack_40148 + 0xc0));
        prStack_40148 = *param_3;
        goto LAB_00f8245a;
      }
    }
    else {
LAB_00f8245a:
      lVar28 = (long)param_5 * 0xb0 + *(long *)(this + 0x198);
      if (0 < *(int *)(prStack_40148 + 0xc0)) {
        prVar11 = prStack_40148 + 0x48;
        iStack_4014c = 0;
        do {
          uStack_40158 = 0;
          if (*(long *)(prVar11 + 8) - *(long *)prVar11 >> 3 != 0) {
            do {
              uVar22 = 0;
              lVar26 = *(long *)(*(long *)prVar11 + uStack_40158 * 8);
LAB_00f824e0:
              if (uVar22 < (ulong)(*(long *)(lVar28 + 0xa0) - *(long *)(lVar28 + 0x98) >> 3)) {
                cVar8 = rglString::same_as(*(rglString **)(*(long *)(lVar28 + 0x98) + uVar22 * 8),
                                           (rglString *)(*(long *)(lVar26 + 0xb0) + 8));
                if (cVar8 == '\0') goto LAB_00f82990;
                lVar13 = *(long *)(*(long *)(lVar28 + 0x98) + (long)(int)uVar22 * 8);
                if (*(char *)(lVar26 + 0x231) == '\0') {
                  FUN_00ecdf90(lVar26);
                }
                lVar20 = *(long *)(lVar26 + 0x1f0) - *(long *)(lVar26 + 0x1e8) >> 3;
                lVar17 = lVar20 * -0x5555555555555555;
                iVar10 = (int)lVar17;
                lVar29 = **(long **)(*(long *)(this + 0x160) + 0x48);
                cVar8 = *(char *)(lVar29 + 0x231);
                while (cVar8 == '\0') {
                  lVar29 = *(long *)(lVar29 + 0xb0);
                  cVar8 = *(char *)(lVar29 + 0x231);
                }
                if ((iStack_4014c < 0) ||
                   (*(int *)(lVar13 + 0x98 + (long)iStack_4014c * 4) != iVar10)) {
                  iVar18 = 0;
                  do {
                    if (iVar10 == *(int *)(lVar13 + 0x98 + (long)iVar18 * 4)) goto LAB_00f825cd;
                    iVar18 = iVar18 + 1;
                  } while (iVar18 != 5);
                  if (iVar10 == *(int *)(lVar13 + 0x98)) {
                    iVar18 = 0;
                    goto LAB_00f825cd;
                  }
                }
                else {
                  iVar18 = iStack_4014c;
LAB_00f825cd:
                  if (lVar17 != 0) {
                    iVar10 = *(int *)(this + 0x168);
                    pfVar14 = (float *)(*(long *)(lVar26 + 0x1e8) + 8);
                    lVar29 = 0;
                    do {
                      if (0 < iVar10) {
                        iVar27 = *(int *)(*(long *)(lVar13 + 0xb0 + (long)iVar18 * 8) + lVar29);
                        plVar21 = (long *)(*(long *)(this + 0x170) + 0x140);
                        pfVar24 = param_4;
                        do {
                          pfVar16 = (float *)((long)iVar27 * 0xc + *plVar21);
                          fVar33 = *pfVar16;
                          fVar34 = pfVar16[1];
                          fVar35 = pfVar16[2];
                          if (1e-10 < fVar34 * fVar34 + fVar33 * fVar33 + fVar35 * fVar35) {
                            fVar32 = (*(float *)(plVar21 + -1) - *(float *)((long)plVar21 + -0xc)) *
                                     *pfVar24 + *(float *)((long)plVar21 + -0xc);
                            fVar33 = fVar33 * fVar32;
                            if (pfVar14[-2] < 0.0) {
                              fVar33 = -fVar33;
                            }
                            fVar35 = fVar35 * fVar32 + *pfVar14;
                            fVar34 = fVar34 * fVar32 + pfVar14[-1];
                            fVar33 = fVar33 + pfVar14[-2];
                            *pfVar14 = fVar35;
                            pfVar14[-2] = fVar33;
                            pfVar14[-1] = fVar34;
                            pfVar14[1] = fVar33;
                            pfVar14[2] = fVar34;
                            pfVar14[3] = fVar35;
                          }
                          pfVar24 = pfVar24 + 1;
                          plVar21 = plVar21 + 0x29;
                        } while (pfVar24 != param_4 + (ulong)(iVar10 - 1) + 1);
                      }
                      lVar29 = lVar29 + 4;
                      pfVar14 = pfVar14 + 6;
                    } while (lVar29 != lVar20 * -0x5555555555555554);
                  }
                  *(undefined1 *)(lVar26 + 0x2cc) = 1;
                }
              }
              uStack_40158 = uStack_40158 + 1;
              if ((ulong)(*(long *)(prVar11 + 8) - *(long *)prVar11 >> 3) <= uStack_40158) break;
            } while( true );
          }
          iStack_4014c = iStack_4014c + 1;
          prVar11 = prVar11 + 0x18;
        } while (iStack_4014c < *(int *)(prStack_40148 + 0xc0));
        goto LAB_00f82716;
      }
    }
  }
  lVar28 = 0;
  if (-1 < iVar9) {
    if (iVar9 < *(int *)(this + 0x3f0)) {
      lVar28 = (long)iVar9 * 0x98;
    }
    else {
      lVar28 = (long)(*(int *)(this + 0x3f0) + -1) * 0x98;
    }
  }
  lVar26 = **(long **)(prStack_40148 + 0x48);
  uVar15 = rglResource_manager::get_material
                     ((rglResource_manager *)rgl_rm,(rglString *)(lVar28 + *(long *)(this + 0x3f8)))
  ;
  *(undefined8 *)(lVar26 + 0x150) = uVar15;
  prVar11 = *param_3;
  iVar10 = *(int *)(prVar11 + 0xc0);
  lVar28 = **(long **)(prVar11 + 0x48);
  *(undefined4 *)(lVar28 + 0x164) = uStack_40140;
  *(uint *)(lVar28 + 0x168) = (uint)prStack_40130;
  if (1 < iVar10) {
    iVar10 = 1;
    while( true ) {
      lVar26 = (long)iVar10;
      iVar10 = iVar10 + 1;
      *(undefined8 *)(**(long **)(prVar11 + lVar26 * 0x18 + 0x48) + 0x150) =
           *(undefined8 *)(lVar28 + 0x150);
      prVar11 = *param_3;
      iVar9 = *(int *)(prVar11 + 0xc0);
      lVar28 = **(long **)(prVar11 + lVar26 * 0x18 + 0x48);
      *(undefined4 *)(lVar28 + 0x164) = uStack_40140;
      *(uint *)(lVar28 + 0x168) = (uint)prStack_40130;
      if (iVar9 <= iVar10) break;
      lVar28 = **(long **)(prVar11 + 0x48);
    }
  }
LAB_00f8280b:
  if (((*param_2 != (rglMeta_mesh *)0x0) && (-1 < param_6)) &&
     ((-1 < iVar19 && (*(char *)((long)param_6 * 0xb0 + *(long *)(this + 0x178) + 0xa8) == '\0'))))
  {
    rglString::rglString
              ((rglString *)&fStack_400e8,
               (rglString *)(*(long *)(this + 0x410) + (long)iVar19 * 0x98));
    lVar28 = **(long **)(*param_2 + 0x48);
                    /* try { // try from 00f82896 to 00f8289a has its CatchHandler @ 00f82a63 */
    uVar15 = rglResource_manager::get_material
                       ((rglResource_manager *)rgl_rm,(rglString *)&fStack_400e8);
    *(undefined8 *)(lVar28 + 0x150) = uVar15;
    prVar11 = *param_2;
    iVar10 = *(int *)(prVar11 + 0xc0);
    lVar28 = **(long **)(prVar11 + 0x48);
    iVar19 = 1;
    *(undefined4 *)(lVar28 + 0x164) = uStack_40140;
    *(uint *)(lVar28 + 0x168) = (uint)prStack_40130;
    if (1 < iVar10) {
      while( true ) {
        lVar26 = (long)iVar19;
        iVar19 = iVar19 + 1;
        *(undefined8 *)(**(long **)(prVar11 + lVar26 * 0x18 + 0x48) + 0x150) =
             *(undefined8 *)(lVar28 + 0x150);
        prVar11 = *param_2;
        iVar10 = *(int *)(prVar11 + 0xc0);
        lVar28 = **(long **)(prVar11 + lVar26 * 0x18 + 0x48);
        *(undefined4 *)(lVar28 + 0x164) = uStack_40140;
        *(uint *)(lVar28 + 0x168) = (uint)prStack_40130;
        if (iVar10 <= iVar19) break;
        lVar28 = **(long **)(prVar11 + 0x48);
      }
    }
    rglString::~rglString((rglString *)&fStack_400e8);
  }
  if (lVar6 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00f820c0:
  uVar22 = uVar22 + 1;
  goto LAB_00f81eb0;
LAB_00f82990:
  uVar22 = uVar22 + 1;
  goto LAB_00f824e0;
}

