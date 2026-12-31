// spray_color_mesh(rglMesh*, rglMatrix_frame const&, rglVec3 const&, float const&, float const&, rglVec3 const&)  Linux 0x10bea60

/* spray_color_mesh(rglMesh*, rglMatrix_frame const&, rglVec3 const&, float const&, float const&,
   rglVec3 const&) */

void spray_color_mesh(rglMesh *param_1,rglMatrix_frame *param_2,rglVec3 *param_3,float *param_4,
                     float *param_5,rglVec3 *param_6)

{
  int iVar1;
  bool bVar2;
  float *pfVar3;
  long lVar4;
  undefined8 *puVar5;
  void *pvVar6;
  ulong *puVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  undefined8 *puVar14;
  int iVar15;
  uint uVar16;
  ulong uVar17;
  rglMesh *prVar18;
  rglMesh *prVar19;
  uint uVar20;
  ulong uVar21;
  ulong *puVar22;
  vector<rglTrueVec3,std::allocator<rglTrueVec3>> *this;
  long *plVar23;
  rglMesh *prVar24;
  long lVar25;
  long lVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float local_70;
  
  prVar18 = param_1;
  prVar19 = param_1;
  prVar24 = param_1;
  if (param_1[0x231] == (rglMesh)0x0) {
    do {
      prVar19 = *(rglMesh **)(prVar19 + 0xb0);
    } while (prVar19[0x231] == (rglMesh)0x0);
    do {
      prVar24 = *(rglMesh **)(prVar24 + 0xb0);
    } while (prVar24[0x231] == (rglMesh)0x0);
    do {
      prVar18 = *(rglMesh **)(prVar18 + 0xb0);
    } while (prVar18[0x231] == (rglMesh)0x0);
  }
  uVar20 = vc_rand_seed * 0x343fd + 0x269ec3;
  vc_rand_seed = uVar20 * 0x343fd + 0x269ec3;
  lVar4 = *(long *)(prVar19 + 0x1b8);
  lVar26 = *(long *)(prVar19 + 0x1c0);
  if ((lVar26 - lVar4 >> 3) * -0x71c71c71c71c71c7 != 0) {
    bVar2 = false;
    fVar32 = (float)(int)((uVar20 >> 0x10 & 0x7fff) - (vc_rand_seed >> 0x10 & 0x7fff));
    uVar21 = 0;
    do {
      lVar25 = uVar21 * 0x48;
      pfVar3 = (float *)(*(long *)(prVar24 + 0x1e8) +
                        (ulong)*(ushort *)(lVar4 + 0x38 + lVar25) * 0x18);
      if ((*(int *)(*(long *)(*(long *)(param_1 + 0x150) + 0x168) + 0xac) < 0) &&
         (*(long *)(param_1 + 0x388) != 0)) {
        fVar27 = *pfVar3;
        fVar30 = pfVar3[1];
        fVar31 = pfVar3[2];
        pfVar3 = (float *)((long)*(char *)(uVar21 * 0x14 + *(long *)(prVar18 + 0x1d0) + 0x10) * 0x40
                          + *(long *)(param_1 + 0x388));
        fVar28 = *pfVar3 * fVar27 + pfVar3[4] * fVar30 + pfVar3[8] * fVar31 + pfVar3[0xc] + 0.0;
        fVar29 = pfVar3[1] * fVar27 + pfVar3[5] * fVar30 + pfVar3[9] * fVar31 + pfVar3[0xd] + 0.0;
        fVar27 = fVar27 * pfVar3[2] + fVar30 * pfVar3[6] + fVar31 * pfVar3[10] + pfVar3[0xe] + 0.0;
      }
      else {
        fVar28 = pfVar3[3];
        fVar29 = pfVar3[4];
        fVar27 = pfVar3[5];
      }
      fVar30 = (fVar29 + 1.234567) * (fVar28 + 1.234567) * (fVar27 + 1.234567);
      uVar12 = (ulong)((fVar30 + fVar30 * fVar32) * fVar32);
      vc_rand_seed = (int)uVar12 + (int)((uVar12 & 0xffffffff) / 0x25a2a) * -0x25a2a;
      fVar30 = (*(float *)(param_2 + 0x18) * fVar29 + *(float *)(param_2 + 8) * fVar28 +
                *(float *)(param_2 + 0x28) * fVar27 + *(float *)(param_2 + 0x38)) -
               *(float *)(param_3 + 8);
      fVar31 = (*(float *)(param_2 + 0x14) * fVar29 + *(float *)(param_2 + 4) * fVar28 +
                *(float *)(param_2 + 0x24) * fVar27 + *(float *)(param_2 + 0x34)) -
               *(float *)(param_3 + 4);
      fVar28 = (fVar27 * *(float *)(param_2 + 0x20) +
                fVar29 * *(float *)(param_2 + 0x10) + fVar28 * *(float *)param_2 +
               *(float *)(param_2 + 0x30)) - *(float *)param_3;
      fVar28 = fVar30 * fVar30 + fVar28 * fVar28 + fVar31 * fVar31;
      if ((*param_4 <= fVar28) ||
         (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
         0.6 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0)) {
        lVar4 = *(long *)(prVar19 + 0x1b8);
      }
      else {
        fVar28 = fVar28 / *param_4;
        fVar29 = SQRT(fVar28);
        if (NAN(fVar29)) {
          fVar29 = sqrtf(fVar28);
        }
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        fVar28 = (((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.6 + 0.4) *
                 (1.0 - fVar29) * 1.5 * *param_5;
        if (fVar28 < 0.0) {
LAB_010bf00d:
          lVar4 = *(long *)(prVar19 + 0x1b8);
          lVar26 = *(long *)(prVar19 + 0x1c0);
        }
        else {
          local_70 = 1.0;
          if (fVar28 < 1.0) {
            if (fVar28 <= 0.02) goto LAB_010bf00d;
            local_70 = fVar28;
          }
          if (param_1[0x231] == (rglMesh)0x0) {
            std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                      ((vector<rglCorner,std::allocator<rglCorner>> *)(param_1 + 0x1b8),
                       (vector *)(*(long *)(param_1 + 0xb0) + 0x1b8));
            std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                      ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                       (param_1 + 0x1d0),(vector *)(*(long *)(param_1 + 0xb0) + 0x1d0));
            std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                      ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(param_1 + 0x1e8),
                       (vector *)(*(long *)(param_1 + 0xb0) + 0x1e8));
            std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                      ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(param_1 + 0x200),
                       (vector *)(*(long *)(param_1 + 0xb0) + 0x200));
            lVar4 = *(long *)(param_1 + 0xb0);
            *(undefined4 *)(param_1 + 0x270) = *(undefined4 *)(lVar4 + 0x270);
            if (*(void **)(param_1 + 0x268) != (void *)0x0) {
              operator_delete__(*(void **)(param_1 + 0x268));
              *(undefined8 *)(param_1 + 0x268) = 0;
            }
            puVar14 = *(undefined8 **)(param_1 + 0x260);
            if (puVar14 != (undefined8 *)0x0) {
              puVar5 = puVar14 + puVar14[-1] * 6;
              if (puVar5 != puVar14) {
                puVar14 = puVar5;
                do {
                  puVar5 = puVar14 + -6;
                  if ((void *)puVar14[-3] != (void *)0x0) {
                    operator_delete((void *)puVar14[-3]);
                  }
                  if ((void *)*puVar5 != (void *)0x0) {
                    operator_delete((void *)*puVar5);
                  }
                  puVar14 = puVar5;
                } while (*(undefined8 **)(param_1 + 0x260) != puVar5);
              }
              operator_delete__(puVar5 + -1);
              *(undefined8 *)(param_1 + 0x260) = 0;
            }
            if (*(int *)(lVar4 + 0x270) != 0) {
              if (0x1fc0000000000000 < (ulong)(long)*(int *)(param_1 + 0x270)) {
                    /* WARNING: Subroutine does not return */
                __cxa_throw_bad_array_new_length();
              }
              pvVar6 = operator_new__((long)*(int *)(param_1 + 0x270) * 4);
              uVar12 = (ulong)*(int *)(param_1 + 0x270);
              *(void **)(param_1 + 0x268) = pvVar6;
              uVar17 = 0xffffffffffffffff;
              if (uVar12 < 0x2a8000000000001) {
                uVar17 = uVar12 * 0x30 + 8;
              }
              puVar7 = operator_new__(uVar17);
              puVar22 = puVar7 + 1;
              uVar17 = 0;
              *puVar7 = uVar12;
              puVar7 = puVar22;
              if (uVar12 != 0) {
                do {
                  uVar17 = uVar17 + 1;
                  *puVar7 = 0;
                  puVar7[1] = 0;
                  puVar7[2] = 0;
                  puVar7[3] = 0;
                  puVar7[4] = 0;
                  puVar7[5] = 0;
                  puVar7 = puVar7 + 6;
                } while (uVar12 != uVar17);
              }
              iVar1 = *(int *)(param_1 + 0x270);
              *(ulong **)(param_1 + 0x260) = puVar22;
              if (0 < iVar1) {
                lVar26 = 0;
                iVar15 = 0;
                while( true ) {
                  plVar23 = (long *)(lVar26 + *(long *)(lVar4 + 0x260));
                  this = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar22 + lVar26)
                  ;
                  lVar9 = *plVar23;
                  lVar8 = *(long *)(this + 8) - *(long *)this >> 2;
                  uVar12 = lVar8 * -0x5555555555555555;
                  uVar17 = (plVar23[1] - lVar9 >> 2) * -0x5555555555555555;
                  if (uVar12 < uVar17) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (this,uVar17 + lVar8 * 0x5555555555555555);
                    lVar9 = *plVar23;
                    uVar17 = (plVar23[1] - lVar9 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar17 < uVar12) {
                    *(long *)(this + 8) = (plVar23[1] - lVar9) + *(long *)this;
                    lVar9 = *plVar23;
                    uVar17 = (plVar23[1] - lVar9 >> 2) * -0x5555555555555555;
                  }
                  if (uVar17 != 0) {
                    lVar8 = *(long *)this;
                    uVar12 = 0;
                    do {
                      *(undefined8 *)(lVar8 + uVar12 * 0xc) = *(undefined8 *)(lVar9 + uVar12 * 0xc);
                      *(undefined4 *)(lVar8 + 8 + uVar12 * 0xc) =
                           *(undefined4 *)(lVar9 + 8 + uVar12 * 0xc);
                      uVar12 = (ulong)((int)uVar12 + 1);
                    } while (uVar12 < uVar17);
                  }
                  lVar9 = plVar23[3];
                  lVar8 = *(long *)(this + 0x20) - *(long *)(this + 0x18) >> 2;
                  uVar17 = (plVar23[4] - lVar9 >> 2) * -0x5555555555555555;
                  uVar12 = lVar8 * -0x5555555555555555;
                  if (uVar12 < uVar17) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (this + 0x18,uVar17 + lVar8 * 0x5555555555555555);
                    lVar9 = plVar23[3];
                    uVar17 = (plVar23[4] - lVar9 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar17 < uVar12) {
                    *(long *)(this + 0x20) = (plVar23[4] - lVar9) + *(long *)(this + 0x18);
                    lVar9 = plVar23[3];
                    uVar17 = (plVar23[4] - lVar9 >> 2) * -0x5555555555555555;
                  }
                  if (uVar17 != 0) {
                    lVar8 = *(long *)(this + 0x18);
                    uVar12 = 0;
                    do {
                      *(undefined8 *)(lVar8 + uVar12 * 0xc) = *(undefined8 *)(lVar9 + uVar12 * 0xc);
                      *(undefined4 *)(lVar8 + 8 + uVar12 * 0xc) =
                           *(undefined4 *)(lVar9 + 8 + uVar12 * 0xc);
                      uVar12 = (ulong)((int)uVar12 + 1);
                    } while (uVar12 < uVar17);
                  }
                  iVar1 = *(int *)(param_1 + 0x270);
                  iVar15 = iVar15 + 1;
                  lVar26 = lVar26 + 0x30;
                  if (iVar1 <= iVar15) break;
                  puVar22 = *(ulong **)(param_1 + 0x260);
                }
              }
              memcpy(*(void **)(param_1 + 0x268),*(void **)(lVar4 + 0x268),(long)iVar1 * 4);
            }
            param_1[0x231] = (rglMesh)0x1;
          }
          lVar4 = *(long *)(prVar19 + 0x1b8);
          lVar26 = *(long *)(prVar19 + 0x1c0);
          fVar28 = 1.0 - local_70;
          uVar20 = *(uint *)(lVar4 + 0x3c + lVar25);
          uVar10 = (uint)(long)(((float)(uVar20 >> 0x18) / 255.0) * 256.0);
          uVar16 = uVar10 << 0x18;
          if (0xfe < uVar10) {
            uVar16 = 0xff000000;
          }
          uVar10 = (uint)(long)((fVar28 * ((float)(uVar20 >> 0x10 & 0xff) / 255.0) +
                                *(float *)param_6 * local_70) * 256.0);
          uVar13 = uVar10 << 0x10;
          if (0xfe < uVar10) {
            uVar13 = 0xff0000;
          }
          uVar11 = (uint)(long)((((float)(uVar20 >> 8 & 0xff) / 255.0) * fVar28 +
                                *(float *)(param_6 + 4) * local_70) * 256.0);
          uVar10 = 0xff00;
          if (uVar11 < 0xff) {
            uVar10 = uVar11 << 8;
          }
          uVar11 = (uint)(long)((*(float *)(param_6 + 8) * local_70 +
                                ((float)(uVar20 & 0xff) / 255.0) * fVar28) * 256.0);
          uVar20 = 0xff;
          if (uVar11 < 0xff) {
            uVar20 = uVar11;
          }
          *(uint *)(lVar25 + *(long *)(param_1 + 0x1b8) + 0x3c) = uVar13 | uVar16 | uVar10 | uVar20;
          bVar2 = true;
        }
      }
      uVar21 = uVar21 + 1;
    } while (uVar21 < (ulong)((lVar26 - lVar4 >> 3) * -0x71c71c71c71c71c7));
    if (bVar2) {
      param_1[0x2cc] = (rglMesh)0x1;
    }
  }
  return;
}

