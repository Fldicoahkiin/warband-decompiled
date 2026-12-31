// rglMesh::generate_grid(rglInt_vec2 const&, rglVec2 const&, float (*)(int const&, int const&))  Linux 0xe126b0

/* rglMesh::generate_grid(rglInt_vec2 const&, rglVec2 const&, float (*)(int const&, int const&)) */

void __thiscall
rglMesh::generate_grid
          (rglMesh *this,rglInt_vec2 *param_1,rglVec2 *param_2,_func_float_int_ptr_int_ptr *param_3)

{
  vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *this_00;
  vector<rglCorner,std::allocator<rglCorner>> *this_01;
  vector<rglMesh_face,std::allocator<rglMesh_face>> *this_02;
  float *pfVar1;
  undefined4 *puVar2;
  short *psVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  rglMesh rVar7;
  rglMesh *prVar8;
  int iVar9;
  long lVar10;
  void *pvVar11;
  ulong *puVar12;
  long lVar13;
  int iVar14;
  short sVar15;
  int iVar16;
  int iVar17;
  ulong uVar18;
  long lVar19;
  ulong *puVar20;
  long *plVar21;
  int iVar22;
  ulong uVar23;
  undefined8 *puVar24;
  short sVar25;
  short sVar26;
  ulong uVar27;
  long lVar28;
  undefined8 *puVar29;
  vector<rglTrueVec3,std::allocator<rglTrueVec3>> *pvVar30;
  short sVar31;
  undefined8 *puVar32;
  long in_FS_OFFSET;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  int local_4c;
  int local_48;
  int local_44;
  long local_40;
  
  this[0x231] = (rglMesh)0x1;
  this[0x230] = (rglMesh)0x1;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(long *)(this + 0x1d8) - *(long *)(this + 0x1d0) >> 2) * -0x3333333333333333 != 0) {
    *(long *)(this + 0x1d8) = *(long *)(this + 0x1d0);
  }
  if ((*(long *)(this + 0x1f0) - *(long *)(this + 0x1e8) >> 3) * -0x5555555555555555 != 0) {
    *(long *)(this + 0x1f0) = *(long *)(this + 0x1e8);
  }
  if ((*(long *)(this + 0x220) - *(long *)(this + 0x218) >> 1) * -0x5555555555555555 != 0) {
    *(long *)(this + 0x220) = *(long *)(this + 0x218);
  }
  if ((*(long *)(this + 0x1c0) - *(long *)(this + 0x1b8) >> 3) * -0x71c71c71c71c71c7 != 0) {
    *(long *)(this + 0x1c0) = *(long *)(this + 0x1b8);
  }
  lVar10 = *(long *)(this + 0x208);
  lVar28 = *(long *)(this + 0x200);
  lVar19 = lVar28;
  if (lVar10 - lVar28 >> 5 != 0) {
    for (; lVar19 != lVar10; lVar19 = lVar19 + 0x20) {
      if (*(void **)(lVar19 + 8) != (void *)0x0) {
        ::operator_delete(*(void **)(lVar19 + 8));
      }
    }
    *(long *)(this + 0x208) = lVar28;
  }
  fVar36 = *(float *)param_2;
  if (*(int *)(param_1 + 4) < 0) {
    iVar9 = *(int *)param_1;
  }
  else {
    this_00 = (vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this + 0x1e8);
    local_4c = 0;
    iVar9 = *(int *)param_1;
    do {
      if (-1 < iVar9) {
        iVar16 = 0;
        this_01 = (vector<rglCorner,std::allocator<rglCorner>> *)(this + 0x1b8);
        do {
          fVar38 = (float)local_4c * *(float *)(param_2 + 4);
          fVar33 = (float)iVar16 * *(float *)param_2;
          if (local_4c % 2 == 1) {
            fVar33 = fVar36 * 0.5 + fVar33;
          }
          local_44 = (int)(fVar38 * 10.0);
          local_48 = (int)(fVar33 * 10.0);
          fVar34 = (*param_3)(&local_48,&local_44);
          if (this[0x231] == (rglMesh)0x0) {
            std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                      (this_01,(vector *)(*(long *)(this + 0xb0) + 0x1b8));
            std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                      ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                       (this + 0x1d0),(vector *)(*(long *)(this + 0xb0) + 0x1d0));
            std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                      (this_00,(vector *)(*(long *)(this + 0xb0) + 0x1e8));
            std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                      ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(this + 0x200),
                       (vector *)(*(long *)(this + 0xb0) + 0x200));
            lVar10 = *(long *)(this + 0xb0);
            *(undefined4 *)(this + 0x270) = *(undefined4 *)(lVar10 + 0x270);
            if (*(void **)(this + 0x268) != (void *)0x0) {
              operator_delete__(*(void **)(this + 0x268));
              *(undefined8 *)(this + 0x268) = 0;
            }
            puVar29 = *(undefined8 **)(this + 0x260);
            if (puVar29 != (undefined8 *)0x0) {
              puVar24 = puVar29 + puVar29[-1] * 6;
              puVar32 = puVar24;
              if (puVar29 != puVar24) {
                do {
                  puVar24 = puVar32 + -6;
                  if ((void *)puVar32[-3] != (void *)0x0) {
                    ::operator_delete((void *)puVar32[-3]);
                  }
                  if ((void *)*puVar24 != (void *)0x0) {
                    ::operator_delete((void *)*puVar24);
                  }
                  puVar32 = puVar24;
                } while (*(undefined8 **)(this + 0x260) != puVar24);
              }
              operator_delete__(puVar24 + -1);
              *(undefined8 *)(this + 0x260) = 0;
            }
            if (*(int *)(lVar10 + 0x270) != 0) {
              if (0x1fc0000000000000 < (ulong)(long)*(int *)(this + 0x270)) goto LAB_00e13227;
              pvVar11 = operator_new__((long)*(int *)(this + 0x270) * 4);
              uVar27 = (ulong)*(int *)(this + 0x270);
              *(void **)(this + 0x268) = pvVar11;
              uVar18 = 0xffffffffffffffff;
              if (uVar27 < 0x2a8000000000001) {
                uVar18 = uVar27 * 0x30 + 8;
              }
              puVar12 = operator_new__(uVar18);
              puVar20 = puVar12 + 1;
              uVar18 = 0;
              *puVar12 = uVar27;
              puVar12 = puVar20;
              if (uVar27 != 0) {
                do {
                  uVar18 = uVar18 + 1;
                  *puVar12 = 0;
                  puVar12[1] = 0;
                  puVar12[2] = 0;
                  puVar12[3] = 0;
                  puVar12[4] = 0;
                  puVar12[5] = 0;
                  puVar12 = puVar12 + 6;
                } while (uVar27 != uVar18);
              }
              iVar9 = *(int *)(this + 0x270);
              *(ulong **)(this + 0x260) = puVar20;
              if (0 < iVar9) {
                lVar28 = 0;
                iVar22 = 0;
                do {
                  plVar21 = (long *)(lVar28 + *(long *)(lVar10 + 0x260));
                  pvVar30 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                            ((long)puVar20 + lVar28);
                  lVar19 = *plVar21;
                  lVar13 = *(long *)(pvVar30 + 8) - *(long *)pvVar30 >> 2;
                  uVar27 = (plVar21[1] - lVar19 >> 2) * -0x5555555555555555;
                  uVar18 = lVar13 * -0x5555555555555555;
                  if (uVar18 < uVar27) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (pvVar30,uVar27 + lVar13 * 0x5555555555555555);
LAB_00e12c88:
                    lVar19 = *plVar21;
                    uVar27 = (plVar21[1] - lVar19 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar27 < uVar18) {
                    *(long *)(pvVar30 + 8) = (plVar21[1] - lVar19) + *(long *)pvVar30;
                    goto LAB_00e12c88;
                  }
                  if (uVar27 != 0) {
                    lVar13 = *(long *)pvVar30;
                    uVar18 = 0;
                    do {
                      *(undefined8 *)(lVar13 + uVar18 * 0xc) =
                           *(undefined8 *)(lVar19 + uVar18 * 0xc);
                      *(undefined4 *)(lVar13 + 8 + uVar18 * 0xc) =
                           *(undefined4 *)(lVar19 + 8 + uVar18 * 0xc);
                      uVar18 = (ulong)((int)uVar18 + 1);
                    } while (uVar18 < uVar27);
                  }
                  lVar19 = plVar21[3];
                  lVar13 = *(long *)(pvVar30 + 0x20) - *(long *)(pvVar30 + 0x18) >> 2;
                  uVar27 = (plVar21[4] - lVar19 >> 2) * -0x5555555555555555;
                  uVar18 = lVar13 * -0x5555555555555555;
                  if (uVar18 < uVar27) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (pvVar30 + 0x18,uVar27 + lVar13 * 0x5555555555555555);
LAB_00e12d0f:
                    lVar19 = plVar21[3];
                    uVar27 = (plVar21[4] - lVar19 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar27 < uVar18) {
                    *(long *)(pvVar30 + 0x20) = (plVar21[4] - lVar19) + *(long *)(pvVar30 + 0x18);
                    goto LAB_00e12d0f;
                  }
                  if (uVar27 != 0) {
                    lVar13 = *(long *)(pvVar30 + 0x18);
                    uVar18 = 0;
                    do {
                      *(undefined8 *)(lVar13 + uVar18 * 0xc) =
                           *(undefined8 *)(lVar19 + uVar18 * 0xc);
                      *(undefined4 *)(lVar13 + 8 + uVar18 * 0xc) =
                           *(undefined4 *)(lVar19 + 8 + uVar18 * 0xc);
                      uVar18 = (ulong)((int)uVar18 + 1);
                    } while (uVar18 < uVar27);
                  }
                  iVar9 = *(int *)(this + 0x270);
                  iVar22 = iVar22 + 1;
                  lVar28 = lVar28 + 0x30;
                  if (iVar9 <= iVar22) break;
                  puVar20 = *(ulong **)(this + 0x260);
                } while( true );
              }
              memcpy(*(void **)(this + 0x268),*(void **)(lVar10 + 0x268),(long)iVar9 * 4);
            }
            this[0x231] = (rglMesh)0x1;
          }
          lVar10 = *(long *)(this + 0x1e8);
          lVar28 = *(long *)(this + 0x1f0) - lVar10 >> 3;
          uVar18 = lVar28 * -0x5555555555555555;
          uVar27 = (ulong)((int)uVar18 + 1);
          if (uVar18 < uVar27) {
            std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                      (this_00,uVar27 + lVar28 * 0x5555555555555555);
            lVar10 = *(long *)(this + 0x1e8);
          }
          else if (uVar27 < uVar18) {
            *(ulong *)(this + 0x1f0) = lVar10 + uVar27 * 0x18;
          }
          rVar7 = this[0x231];
          pfVar1 = (float *)(lVar10 + (long)(int)uVar18 * 0x18);
          *pfVar1 = fVar33;
          pfVar1[1] = fVar38;
          pfVar1[2] = fVar34;
          pfVar1[3] = fVar33;
          pfVar1[4] = fVar38;
          pfVar1[5] = fVar34;
          if (rVar7 == (rglMesh)0x0) {
            std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                      (this_01,(vector *)(*(long *)(this + 0xb0) + 0x1b8));
            std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                      ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                       (this + 0x1d0),(vector *)(*(long *)(this + 0xb0) + 0x1d0));
            std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                      (this_00,(vector *)(*(long *)(this + 0xb0) + 0x1e8));
            std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                      ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(this + 0x200),
                       (vector *)(*(long *)(this + 0xb0) + 0x200));
            lVar10 = *(long *)(this + 0xb0);
            *(undefined4 *)(this + 0x270) = *(undefined4 *)(lVar10 + 0x270);
            if (*(void **)(this + 0x268) != (void *)0x0) {
              operator_delete__(*(void **)(this + 0x268));
              *(undefined8 *)(this + 0x268) = 0;
            }
            puVar29 = *(undefined8 **)(this + 0x260);
            if (puVar29 != (undefined8 *)0x0) {
              puVar32 = puVar29 + puVar29[-1] * 6;
              if (puVar32 != puVar29) {
                do {
                  puVar29 = puVar32 + -6;
                  if ((void *)puVar32[-3] != (void *)0x0) {
                    ::operator_delete((void *)puVar32[-3]);
                  }
                  if ((void *)*puVar29 != (void *)0x0) {
                    ::operator_delete((void *)*puVar29);
                  }
                  puVar32 = puVar29;
                } while (*(undefined8 **)(this + 0x260) != puVar29);
              }
              operator_delete__(puVar29 + -1);
              *(undefined8 *)(this + 0x260) = 0;
            }
            if (*(int *)(lVar10 + 0x270) != 0) {
              if (0x1fc0000000000000 < (ulong)(long)*(int *)(this + 0x270)) {
LAB_00e13227:
                    /* WARNING: Subroutine does not return */
                __cxa_throw_bad_array_new_length();
              }
              pvVar11 = operator_new__((long)*(int *)(this + 0x270) * 4);
              uVar23 = (ulong)*(int *)(this + 0x270);
              *(void **)(this + 0x268) = pvVar11;
              uVar27 = 0xffffffffffffffff;
              if (uVar23 < 0x2a8000000000001) {
                uVar27 = uVar23 * 0x30 + 8;
              }
              puVar12 = operator_new__(uVar27);
              puVar20 = puVar12 + 1;
              uVar27 = 0;
              *puVar12 = uVar23;
              puVar12 = puVar20;
              if (uVar23 != 0) {
                do {
                  uVar27 = uVar27 + 1;
                  *puVar12 = 0;
                  puVar12[1] = 0;
                  puVar12[2] = 0;
                  puVar12[3] = 0;
                  puVar12[4] = 0;
                  puVar12[5] = 0;
                  puVar12 = puVar12 + 6;
                } while (uVar23 != uVar27);
              }
              iVar9 = *(int *)(this + 0x270);
              *(ulong **)(this + 0x260) = puVar20;
              if (0 < iVar9) {
                iVar22 = 0;
                lVar28 = 0;
                while( true ) {
                  plVar21 = (long *)(lVar28 + *(long *)(lVar10 + 0x260));
                  pvVar30 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                            ((long)puVar20 + lVar28);
                  lVar19 = *plVar21;
                  lVar13 = *(long *)(pvVar30 + 8) - *(long *)pvVar30 >> 2;
                  uVar27 = lVar13 * -0x5555555555555555;
                  uVar23 = (plVar21[1] - lVar19 >> 2) * -0x5555555555555555;
                  if (uVar27 < uVar23) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (pvVar30,uVar23 + lVar13 * 0x5555555555555555);
                    lVar19 = *plVar21;
                    uVar23 = (plVar21[1] - lVar19 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar23 < uVar27) {
                    *(long *)(pvVar30 + 8) = (plVar21[1] - lVar19) + *(long *)pvVar30;
                    lVar19 = *plVar21;
                    uVar23 = (plVar21[1] - lVar19 >> 2) * -0x5555555555555555;
                  }
                  if (uVar23 != 0) {
                    lVar13 = *(long *)pvVar30;
                    uVar27 = 0;
                    do {
                      *(undefined8 *)(lVar13 + uVar27 * 0xc) =
                           *(undefined8 *)(lVar19 + uVar27 * 0xc);
                      *(undefined4 *)(lVar13 + 8 + uVar27 * 0xc) =
                           *(undefined4 *)(lVar19 + 8 + uVar27 * 0xc);
                      uVar27 = (ulong)((int)uVar27 + 1);
                    } while (uVar27 < uVar23);
                  }
                  lVar19 = plVar21[3];
                  lVar13 = *(long *)(pvVar30 + 0x20) - *(long *)(pvVar30 + 0x18) >> 2;
                  uVar23 = (plVar21[4] - lVar19 >> 2) * -0x5555555555555555;
                  uVar27 = lVar13 * -0x5555555555555555;
                  if (uVar27 < uVar23) {
                    std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                              (pvVar30 + 0x18,uVar23 + lVar13 * 0x5555555555555555);
                    lVar19 = plVar21[3];
                    uVar23 = (plVar21[4] - lVar19 >> 2) * -0x5555555555555555;
                  }
                  else if (uVar23 < uVar27) {
                    *(long *)(pvVar30 + 0x20) = (plVar21[4] - lVar19) + *(long *)(pvVar30 + 0x18);
                    lVar19 = plVar21[3];
                    uVar23 = (plVar21[4] - lVar19 >> 2) * -0x5555555555555555;
                  }
                  if (uVar23 != 0) {
                    lVar13 = *(long *)(pvVar30 + 0x18);
                    uVar27 = 0;
                    do {
                      *(undefined8 *)(lVar13 + uVar27 * 0xc) =
                           *(undefined8 *)(lVar19 + uVar27 * 0xc);
                      *(undefined4 *)(lVar13 + 8 + uVar27 * 0xc) =
                           *(undefined4 *)(lVar19 + 8 + uVar27 * 0xc);
                      uVar27 = (ulong)((int)uVar27 + 1);
                    } while (uVar27 < uVar23);
                  }
                  iVar9 = *(int *)(this + 0x270);
                  iVar22 = iVar22 + 1;
                  lVar28 = lVar28 + 0x30;
                  if (iVar9 <= iVar22) break;
                  puVar20 = *(ulong **)(this + 0x260);
                }
              }
              memcpy(*(void **)(this + 0x268),*(void **)(lVar10 + 0x268),(long)iVar9 * 4);
            }
            this[0x231] = (rglMesh)0x1;
          }
          lVar10 = *(long *)(this + 0x1b8);
          lVar28 = *(long *)(this + 0x1c0) - lVar10 >> 3;
          uVar23 = lVar28 * -0x71c71c71c71c71c7;
          uVar27 = (ulong)((int)uVar23 + 1);
          if (uVar23 < uVar27) {
            std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                      (this_01,uVar27 + lVar28 * 0x71c71c71c71c71c7);
            lVar10 = *(long *)(this + 0x1b8);
          }
          else if (uVar27 < uVar23) {
            *(ulong *)(this + 0x1c0) = lVar10 + uVar27 * 0x48;
          }
          iVar16 = iVar16 + 1;
          puVar2 = (undefined4 *)(lVar10 + (long)(int)uVar23 * 0x48);
          *puVar2 = 0;
          *(short *)(puVar2 + 0xe) = (short)uVar18;
          puVar2[0xc] = fVar33;
          puVar2[0xd] = fVar38;
          puVar2[0xf] = 0xffffffff;
          puVar2[0x11] = 0;
          puVar2[9] = 0;
          puVar2[10] = 0;
          puVar2[0xb] = 0x3f800000;
          puVar2[1] = 0;
          puVar2[2] = 0x3f800000;
          iVar9 = *(int *)param_1;
        } while (iVar16 <= iVar9);
      }
      local_4c = local_4c + 1;
    } while (local_4c <= *(int *)(param_1 + 4));
  }
  *(undefined8 *)(this + 0x220) = *(undefined8 *)(this + 0x218);
  if (0 < iVar9) {
    this_02 = (vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218);
    iVar16 = *(int *)(param_1 + 4);
    iVar22 = 0;
    do {
      iVar17 = iVar22 + 1;
      iVar14 = 0;
      while (iVar14 < iVar16) {
        sVar31 = (short)iVar9 + 1;
        sVar15 = (short)iVar14 * sVar31;
        sVar25 = sVar15 + (short)iVar22;
        sVar26 = sVar15 + (short)iVar17;
        sVar15 = sVar15 + sVar31;
        sVar31 = sVar15 + (short)iVar22;
        sVar15 = sVar15 + (short)iVar17;
        if (iVar14 % 2 == 1) {
          if (this[0x230] == (rglMesh)0x0) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                      (this_02,(vector *)(*(long *)(this + 0xb0) + 0x218));
            this[0x230] = (rglMesh)0x1;
          }
          lVar10 = *(long *)(this + 0x218);
          lVar28 = *(long *)(this + 0x220) - lVar10 >> 1;
          uVar18 = lVar28 * -0x5555555555555555;
          uVar27 = (ulong)((int)uVar18 + 1);
          if (uVar18 < uVar27) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                      (this_02,uVar27 + lVar28 * 0x5555555555555555);
            lVar10 = *(long *)(this + 0x218);
          }
          else if (uVar27 < uVar18) {
            *(ulong *)(this + 0x220) = lVar10 + uVar27 * 6;
          }
          rVar7 = this[0x230];
          psVar3 = (short *)(lVar10 + (long)(int)uVar18 * 6);
          *psVar3 = sVar25;
          psVar3[1] = sVar26;
          psVar3[2] = sVar15;
          if (rVar7 == (rglMesh)0x0) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                      (this_02,(vector *)(*(long *)(this + 0xb0) + 0x218));
            lVar10 = *(long *)(this + 0x218);
            this[0x230] = (rglMesh)0x1;
          }
          lVar28 = *(long *)(this + 0x220) - lVar10 >> 1;
          uVar27 = lVar28 * -0x5555555555555555;
          uVar18 = (ulong)((int)uVar27 + 1);
          if (uVar27 < uVar18) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                      (this_02,uVar18 + lVar28 * 0x5555555555555555);
            lVar10 = *(long *)(this + 0x218);
          }
          else if (uVar18 < uVar27) {
            *(ulong *)(this + 0x220) = lVar10 + uVar18 * 6;
          }
          psVar3 = (short *)(lVar10 + (long)(int)uVar27 * 6);
          *psVar3 = sVar25;
          psVar3[1] = sVar15;
          psVar3[2] = sVar31;
        }
        else {
          if (this[0x230] == (rglMesh)0x0) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                      (this_02,(vector *)(*(long *)(this + 0xb0) + 0x218));
            this[0x230] = (rglMesh)0x1;
          }
          lVar10 = *(long *)(this + 0x218);
          lVar28 = *(long *)(this + 0x220) - lVar10 >> 1;
          uVar18 = lVar28 * -0x5555555555555555;
          uVar27 = (ulong)((int)uVar18 + 1);
          if (uVar18 < uVar27) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                      (this_02,uVar27 + lVar28 * 0x5555555555555555);
            lVar10 = *(long *)(this + 0x218);
          }
          else if (uVar27 < uVar18) {
            *(ulong *)(this + 0x220) = lVar10 + uVar27 * 6;
          }
          rVar7 = this[0x230];
          psVar3 = (short *)(lVar10 + (long)(int)uVar18 * 6);
          *psVar3 = sVar25;
          psVar3[1] = sVar26;
          psVar3[2] = sVar31;
          if (rVar7 == (rglMesh)0x0) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                      (this_02,(vector *)(*(long *)(this + 0xb0) + 0x218));
            lVar10 = *(long *)(this + 0x218);
            this[0x230] = (rglMesh)0x1;
          }
          lVar28 = *(long *)(this + 0x220) - lVar10 >> 1;
          uVar27 = lVar28 * -0x5555555555555555;
          uVar18 = (ulong)((int)uVar27 + 1);
          if (uVar27 < uVar18) {
            std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                      (this_02,uVar18 + lVar28 * 0x5555555555555555);
            lVar10 = *(long *)(this + 0x218);
          }
          else if (uVar18 < uVar27) {
            *(ulong *)(this + 0x220) = lVar10 + uVar18 * 6;
          }
          psVar3 = (short *)(lVar10 + (long)(int)uVar27 * 6);
          *psVar3 = sVar31;
          psVar3[1] = sVar26;
          psVar3[2] = sVar15;
        }
        iVar9 = *(int *)param_1;
        iVar14 = iVar14 + 1;
        iVar16 = *(int *)(param_1 + 4);
      }
      iVar22 = iVar17;
    } while (iVar17 < iVar9);
  }
  rVar7 = this[0x231];
  this[0x2cc] = (rglMesh)0x1;
  this[0x2ec] = (rglMesh)0x1;
  *(undefined4 *)(this + 0x394) = 0x4cbebc20;
  *(undefined4 *)(this + 0x398) = 0x4cbebc20;
  *(undefined4 *)(this + 0x39c) = 0x4cbebc20;
  *(undefined4 *)(this + 0x3a4) = 0xccbebc20;
  *(undefined4 *)(this + 0x3a8) = 0xccbebc20;
  *(undefined4 *)(this + 0x3ac) = 0xccbebc20;
  *(undefined4 *)(this + 0x3c4) = 0;
  *(undefined4 *)(this + 0x3b4) = 0;
  *(undefined4 *)(this + 0x3b8) = 0;
  *(undefined4 *)(this + 0x3bc) = 0;
  prVar8 = this;
  while (rVar7 == (rglMesh)0x0) {
    prVar8 = *(rglMesh **)(prVar8 + 0xb0);
    rVar7 = prVar8[0x231];
  }
  lVar10 = *(long *)(prVar8 + 0x1e8);
  uVar18 = (*(long *)(prVar8 + 0x1f0) - lVar10 >> 3) * -0x5555555555555555;
  if (uVar18 != 0) {
    fVar34 = -1e+08;
    uVar27 = 0;
    fVar36 = 1e+08;
    fVar33 = fVar36;
    fVar37 = fVar34;
    fVar35 = fVar34;
    fVar38 = fVar36;
    while( true ) {
      pfVar1 = (float *)(lVar10 + uVar27 * 0x18);
      fVar4 = *pfVar1;
      fVar5 = pfVar1[1];
      fVar6 = pfVar1[2];
      if (fVar4 < fVar36) {
        *(float *)(this + 0x394) = fVar4;
      }
      if (fVar5 < fVar33) {
        *(float *)(this + 0x398) = fVar5;
      }
      if (fVar6 < fVar38) {
        *(float *)(this + 0x39c) = fVar6;
      }
      if (fVar34 < fVar4) {
        *(float *)(this + 0x3a4) = fVar4;
      }
      if (fVar37 < fVar5) {
        *(float *)(this + 0x3a8) = fVar5;
      }
      if (fVar35 < fVar6) {
        *(float *)(this + 0x3ac) = fVar6;
      }
      uVar27 = (ulong)((int)uVar27 + 1);
      if (uVar18 <= uVar27) break;
      fVar36 = *(float *)(this + 0x394);
      fVar33 = *(float *)(this + 0x398);
      fVar38 = *(float *)(this + 0x39c);
      fVar34 = *(float *)(this + 0x3a4);
      fVar37 = *(float *)(this + 0x3a8);
      fVar35 = *(float *)(this + 0x3ac);
    }
    fVar36 = *(float *)(this + 0x3a4);
    if (*(float *)(this + 0x394) <= fVar36) {
      fVar33 = (*(float *)(this + 0x394) + fVar36) * 0.5;
      fVar34 = (*(float *)(this + 0x398) + *(float *)(this + 0x3a8)) * 0.5;
      fVar37 = (*(float *)(this + 0x39c) + *(float *)(this + 0x3ac)) * 0.5;
      fVar36 = fVar36 - fVar33;
      *(float *)(this + 0x3b4) = fVar33;
      fVar38 = *(float *)(this + 0x3a8) - fVar34;
      *(float *)(this + 0x3b8) = fVar34;
      fVar33 = *(float *)(this + 0x3ac) - fVar37;
      *(float *)(this + 0x3bc) = fVar37;
      fVar33 = fVar38 * fVar38 + fVar36 * fVar36 + fVar33 * fVar33;
      fVar36 = SQRT(fVar33);
      if (NAN(fVar36)) {
        fVar36 = sqrtf(fVar33);
      }
      *(float *)(this + 0x3c4) = fVar36;
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

