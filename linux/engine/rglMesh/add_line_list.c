// rglMesh::add_line_list(float const&, int, float const*, int, unsigned int const&)  Linux 0xe159c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* rglMesh::add_line_list(float const&, int, float const*, int, unsigned int const&) */

void __thiscall
rglMesh::add_line_list
          (rglMesh *this,float *param_1,int param_2,float *param_3,int param_4,uint *param_5)

{
  vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *this_00;
  vector<rglCorner,std::allocator<rglCorner>> *this_01;
  vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *this_02;
  vector<rglVertex_group,std::allocator<rglVertex_group>> *this_03;
  vector<rglMesh_face,std::allocator<rglMesh_face>> *this_04;
  float *pfVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  rglMesh rVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  void *pvVar10;
  ulong *puVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long lVar17;
  ulong *puVar18;
  long *plVar19;
  int iVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  ulong uVar24;
  undefined8 *puVar25;
  ulong uVar26;
  vector<rglTrueVec3,std::allocator<rglTrueVec3>> *pvVar27;
  ulong uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined2 local_d0;
  undefined2 local_b8;
  int local_ac;
  float local_88;
  undefined2 local_80;
  undefined2 local_70;
  undefined2 local_68;
  
  if ((DAT_020c1a18 == '\0') && (iVar8 = __cxa_guard_acquire(&DAT_020c1a18), iVar8 != 0)) {
    DAT_020c19f8 = 0.78;
    DAT_020c19fc = 0.45;
    __cxa_guard_release(&DAT_020c1a18);
  }
  if ((DAT_020c1a10 == '\0') && (iVar8 = __cxa_guard_acquire(&DAT_020c1a10), iVar8 != 0)) {
    _DAT_020c19f0 = 0.0;
    _DAT_020c19f4 = 0.0;
    __cxa_guard_release(&DAT_020c1a10);
  }
  if (0 < param_4) {
    this_00 = (vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(this + 0x1e8);
    iVar8 = param_2 + -1;
    local_ac = 0;
    this_01 = (vector<rglCorner,std::allocator<rglCorner>> *)(this + 0x1b8);
    this_02 = (vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)(this + 0x1d0);
    this_03 = (vector<rglVertex_group,std::allocator<rglVertex_group>> *)(this + 0x200);
    fVar29 = (1.0 / (float)param_4) * -2.0;
    do {
      iVar13 = param_2 % param_4;
      lVar9 = (long)(iVar13 + -1);
      if (iVar13 + -1 < 0) {
        lVar9 = 0;
      }
      lVar14 = 0;
      if ((int)lVar9 != iVar8) {
        lVar14 = lVar9 * 4;
      }
      fVar32 = 1.0 / (float)param_4 + fVar29;
      fVar31 = param_3[iVar13] + *param_1;
      fVar30 = *param_1 + *(float *)((long)param_3 + lVar14);
      local_88 = ABS(fVar31 - fVar30);
      if (this[0x231] == (rglMesh)0x0) {
        std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                  (this_01,(vector *)(*(long *)(this + 0xb0) + 0x1b8));
        std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                  (this_02,(vector *)(*(long *)(this + 0xb0) + 0x1d0));
        std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                  (this_00,(vector *)(*(long *)(this + 0xb0) + 0x1e8));
        std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                  (this_03,(vector *)(*(long *)(this + 0xb0) + 0x200));
        lVar9 = *(long *)(this + 0xb0);
        *(undefined4 *)(this + 0x270) = *(undefined4 *)(lVar9 + 0x270);
        if (*(void **)(this + 0x268) != (void *)0x0) {
          operator_delete__(*(void **)(this + 0x268));
          *(undefined8 *)(this + 0x268) = 0;
        }
        puVar22 = *(undefined8 **)(this + 0x260);
        if (puVar22 != (undefined8 *)0x0) {
          puVar25 = puVar22 + puVar22[-1] * 6;
          if (puVar25 != puVar22) {
            do {
              puVar22 = puVar25 + -6;
              if ((void *)puVar25[-3] != (void *)0x0) {
                ::operator_delete((void *)puVar25[-3]);
              }
              if ((void *)*puVar22 != (void *)0x0) {
                ::operator_delete((void *)*puVar22);
              }
              puVar25 = puVar22;
            } while (*(undefined8 **)(this + 0x260) != puVar22);
          }
          operator_delete__(puVar22 + -1);
          *(undefined8 *)(this + 0x260) = 0;
        }
        if (*(int *)(lVar9 + 0x270) != 0) {
          if (0x1fc0000000000000 < (ulong)(long)*(int *)(this + 0x270)) goto LAB_00e19561;
          pvVar10 = operator_new__((long)*(int *)(this + 0x270) * 4);
          uVar26 = (ulong)*(int *)(this + 0x270);
          *(void **)(this + 0x268) = pvVar10;
          uVar16 = 0xffffffffffffffff;
          if (uVar26 < 0x2a8000000000001) {
            uVar16 = uVar26 * 0x30 + 8;
          }
          puVar11 = operator_new__(uVar16);
          puVar18 = puVar11 + 1;
          uVar16 = 0;
          *puVar11 = uVar26;
          puVar11 = puVar18;
          if (uVar26 != 0) {
            do {
              uVar16 = uVar16 + 1;
              *puVar11 = 0;
              puVar11[1] = 0;
              puVar11[2] = 0;
              puVar11[3] = 0;
              puVar11[4] = 0;
              puVar11[5] = 0;
              puVar11 = puVar11 + 6;
            } while (uVar26 != uVar16);
          }
          iVar6 = *(int *)(this + 0x270);
          *(ulong **)(this + 0x260) = puVar18;
          if (0 < iVar6) {
            lVar14 = 0;
            iVar20 = 0;
            do {
              plVar19 = (long *)(lVar14 + *(long *)(lVar9 + 0x260));
              pvVar27 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar18 + lVar14);
              lVar17 = *plVar19;
              lVar12 = *(long *)(pvVar27 + 8) - *(long *)pvVar27 >> 2;
              uVar26 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
              uVar16 = lVar12 * -0x5555555555555555;
              if (uVar16 < uVar26) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (pvVar27,uVar26 + lVar12 * 0x5555555555555555);
LAB_00e16422:
                lVar17 = *plVar19;
                uVar26 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
              }
              else if (uVar26 < uVar16) {
                *(long *)(pvVar27 + 8) = (plVar19[1] - lVar17) + *(long *)pvVar27;
                goto LAB_00e16422;
              }
              if (uVar26 != 0) {
                lVar12 = *(long *)pvVar27;
                uVar16 = 0;
                do {
                  *(undefined8 *)(lVar12 + uVar16 * 0xc) = *(undefined8 *)(lVar17 + uVar16 * 0xc);
                  *(undefined4 *)(lVar12 + 8 + uVar16 * 0xc) =
                       *(undefined4 *)(lVar17 + 8 + uVar16 * 0xc);
                  uVar16 = (ulong)((int)uVar16 + 1);
                } while (uVar16 < uVar26);
              }
              lVar17 = plVar19[3];
              lVar12 = *(long *)(pvVar27 + 0x20) - *(long *)(pvVar27 + 0x18) >> 2;
              uVar26 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
              uVar16 = lVar12 * -0x5555555555555555;
              if (uVar16 < uVar26) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (pvVar27 + 0x18,uVar26 + lVar12 * 0x5555555555555555);
LAB_00e164ae:
                lVar17 = plVar19[3];
                uVar26 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
              }
              else if (uVar26 < uVar16) {
                *(long *)(pvVar27 + 0x20) = (plVar19[4] - lVar17) + *(long *)(pvVar27 + 0x18);
                goto LAB_00e164ae;
              }
              if (uVar26 != 0) {
                lVar12 = *(long *)(pvVar27 + 0x18);
                uVar16 = 0;
                do {
                  *(undefined8 *)(lVar12 + uVar16 * 0xc) = *(undefined8 *)(lVar17 + uVar16 * 0xc);
                  *(undefined4 *)(lVar12 + 8 + uVar16 * 0xc) =
                       *(undefined4 *)(lVar17 + 8 + uVar16 * 0xc);
                  uVar16 = (ulong)((int)uVar16 + 1);
                } while (uVar16 < uVar26);
              }
              iVar6 = *(int *)(this + 0x270);
              iVar20 = iVar20 + 1;
              lVar14 = lVar14 + 0x30;
              if (iVar6 <= iVar20) break;
              puVar18 = *(ulong **)(this + 0x260);
            } while( true );
          }
          memcpy(*(void **)(this + 0x268),*(void **)(lVar9 + 0x268),(long)iVar6 * 4);
        }
        this[0x231] = (rglMesh)0x1;
      }
      lVar9 = *(long *)(this + 0x1e8);
      lVar14 = *(long *)(this + 0x1f0) - lVar9 >> 3;
      uVar16 = lVar14 * -0x5555555555555555;
      uVar26 = (ulong)((int)uVar16 + 1);
      if (uVar16 < uVar26) {
        std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                  (this_00,uVar26 + lVar14 * 0x5555555555555555);
        lVar9 = *(long *)(this + 0x1e8);
      }
      else if (uVar26 < uVar16) {
        *(ulong *)(this + 0x1f0) = lVar9 + uVar26 * 0x18;
      }
      pfVar1 = (float *)(lVar9 + (long)(int)uVar16 * 0x18);
      *pfVar1 = fVar29;
      pfVar1[2] = 0.0;
      pfVar1[5] = 0.0;
      pfVar1[1] = fVar30;
      pfVar1[3] = fVar29;
      pfVar1[4] = fVar30;
      if (local_88 <= fVar32 - fVar29) {
        if (this[0x231] == (rglMesh)0x0) {
          std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                    (this_01,(vector *)(*(long *)(this + 0xb0) + 0x1b8));
          std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                    (this_02,(vector *)(*(long *)(this + 0xb0) + 0x1d0));
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                    (this_00,(vector *)(*(long *)(this + 0xb0) + 0x1e8));
          std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                    (this_03,(vector *)(*(long *)(this + 0xb0) + 0x200));
          lVar9 = *(long *)(this + 0xb0);
          *(undefined4 *)(this + 0x270) = *(undefined4 *)(lVar9 + 0x270);
          if (*(void **)(this + 0x268) != (void *)0x0) {
            operator_delete__(*(void **)(this + 0x268));
            *(undefined8 *)(this + 0x268) = 0;
          }
          puVar22 = *(undefined8 **)(this + 0x260);
          if (puVar22 != (undefined8 *)0x0) {
            puVar25 = puVar22 + puVar22[-1] * 6;
            if (puVar25 != puVar22) {
              do {
                puVar22 = puVar25 + -6;
                if ((void *)puVar25[-3] != (void *)0x0) {
                  ::operator_delete((void *)puVar25[-3]);
                }
                if ((void *)*puVar22 != (void *)0x0) {
                  ::operator_delete((void *)*puVar22);
                }
                puVar25 = puVar22;
              } while (*(undefined8 **)(this + 0x260) != puVar22);
            }
            operator_delete__(puVar22 + -1);
            *(undefined8 *)(this + 0x260) = 0;
          }
          if (*(int *)(lVar9 + 0x270) != 0) {
            if (0x1fc0000000000000 < (ulong)(long)*(int *)(this + 0x270)) goto LAB_00e19561;
            pvVar10 = operator_new__((long)*(int *)(this + 0x270) * 4);
            uVar21 = (ulong)*(int *)(this + 0x270);
            *(void **)(this + 0x268) = pvVar10;
            uVar26 = 0xffffffffffffffff;
            if (uVar21 < 0x2a8000000000001) {
              uVar26 = uVar21 * 0x30 + 8;
            }
            puVar11 = operator_new__(uVar26);
            puVar18 = puVar11 + 1;
            uVar26 = 0;
            *puVar11 = uVar21;
            puVar11 = puVar18;
            if (uVar21 != 0) {
              do {
                uVar26 = uVar26 + 1;
                *puVar11 = 0;
                puVar11[1] = 0;
                puVar11[2] = 0;
                puVar11[3] = 0;
                puVar11[4] = 0;
                puVar11[5] = 0;
                puVar11 = puVar11 + 6;
              } while (uVar21 != uVar26);
            }
            iVar6 = *(int *)(this + 0x270);
            *(ulong **)(this + 0x260) = puVar18;
            if (0 < iVar6) {
              lVar14 = 0;
              iVar20 = 0;
              while( true ) {
                plVar19 = (long *)(lVar14 + *(long *)(lVar9 + 0x260));
                pvVar27 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                          ((long)puVar18 + lVar14);
                lVar17 = *plVar19;
                lVar12 = *(long *)(pvVar27 + 8) - *(long *)pvVar27 >> 2;
                uVar26 = lVar12 * -0x5555555555555555;
                uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                if (uVar26 < uVar21) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar27,uVar21 + lVar12 * 0x5555555555555555);
                  lVar17 = *plVar19;
                  uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                }
                else if (uVar21 < uVar26) {
                  *(long *)(pvVar27 + 8) = (plVar19[1] - lVar17) + *(long *)pvVar27;
                  lVar17 = *plVar19;
                  uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                }
                if (uVar21 != 0) {
                  lVar12 = *(long *)pvVar27;
                  uVar26 = 0;
                  do {
                    *(undefined8 *)(lVar12 + uVar26 * 0xc) = *(undefined8 *)(lVar17 + uVar26 * 0xc);
                    *(undefined4 *)(lVar12 + 8 + uVar26 * 0xc) =
                         *(undefined4 *)(lVar17 + 8 + uVar26 * 0xc);
                    uVar26 = (ulong)((int)uVar26 + 1);
                  } while (uVar26 < uVar21);
                }
                lVar17 = plVar19[3];
                lVar12 = *(long *)(pvVar27 + 0x20) - *(long *)(pvVar27 + 0x18) >> 2;
                uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                uVar26 = lVar12 * -0x5555555555555555;
                if (uVar26 < uVar21) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar27 + 0x18,uVar21 + lVar12 * 0x5555555555555555);
                  lVar17 = plVar19[3];
                  uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                }
                else if (uVar21 < uVar26) {
                  *(long *)(pvVar27 + 0x20) = (plVar19[4] - lVar17) + *(long *)(pvVar27 + 0x18);
                  lVar17 = plVar19[3];
                  uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                }
                if (uVar21 != 0) {
                  lVar12 = *(long *)(pvVar27 + 0x18);
                  uVar26 = 0;
                  do {
                    *(undefined8 *)(lVar12 + uVar26 * 0xc) = *(undefined8 *)(lVar17 + uVar26 * 0xc);
                    *(undefined4 *)(lVar12 + 8 + uVar26 * 0xc) =
                         *(undefined4 *)(lVar17 + 8 + uVar26 * 0xc);
                    uVar26 = (ulong)((int)uVar26 + 1);
                  } while (uVar26 < uVar21);
                }
                iVar6 = *(int *)(this + 0x270);
                iVar20 = iVar20 + 1;
                lVar14 = lVar14 + 0x30;
                if (iVar6 <= iVar20) break;
                puVar18 = *(ulong **)(this + 0x260);
              }
            }
            memcpy(*(void **)(this + 0x268),*(void **)(lVar9 + 0x268),(long)iVar6 * 4);
          }
          this[0x231] = (rglMesh)0x1;
          lVar9 = *(long *)(this + 0x1e8);
        }
        lVar14 = *(long *)(this + 0x1f0) - lVar9 >> 3;
        uVar21 = lVar14 * -0x5555555555555555;
        local_68 = (undefined2)uVar21;
        uVar26 = (ulong)((int)uVar21 + 1);
        if (uVar21 < uVar26) {
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                    (this_00,uVar26 + lVar14 * 0x5555555555555555);
          lVar9 = *(long *)(this + 0x1e8);
        }
        else if (uVar26 < uVar21) {
          *(ulong *)(this + 0x1f0) = lVar9 + uVar26 * 0x18;
        }
        rVar4 = this[0x231];
        pfVar1 = (float *)(lVar9 + (long)(int)uVar21 * 0x18);
        *pfVar1 = fVar32;
        pfVar1[2] = 0.0;
        pfVar1[5] = 0.0;
        pfVar1[1] = fVar31;
        pfVar1[3] = fVar32;
        pfVar1[4] = fVar31;
        if (rVar4 == (rglMesh)0x0) {
          std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                    (this_01,(vector *)(*(long *)(this + 0xb0) + 0x1b8));
          std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                    (this_02,(vector *)(*(long *)(this + 0xb0) + 0x1d0));
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                    (this_00,(vector *)(*(long *)(this + 0xb0) + 0x1e8));
          std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                    (this_03,(vector *)(*(long *)(this + 0xb0) + 0x200));
          lVar9 = *(long *)(this + 0xb0);
          *(undefined4 *)(this + 0x270) = *(undefined4 *)(lVar9 + 0x270);
          if (*(void **)(this + 0x268) != (void *)0x0) {
            operator_delete__(*(void **)(this + 0x268));
            *(undefined8 *)(this + 0x268) = 0;
          }
          puVar22 = *(undefined8 **)(this + 0x260);
          if (puVar22 != (undefined8 *)0x0) {
            puVar25 = puVar22 + puVar22[-1] * 6;
            if (puVar25 != puVar22) {
              do {
                puVar22 = puVar25 + -6;
                if ((void *)puVar25[-3] != (void *)0x0) {
                  ::operator_delete((void *)puVar25[-3]);
                }
                if ((void *)*puVar22 != (void *)0x0) {
                  ::operator_delete((void *)*puVar22);
                }
                puVar25 = puVar22;
              } while (*(undefined8 **)(this + 0x260) != puVar22);
            }
            operator_delete__(puVar22 + -1);
            *(undefined8 *)(this + 0x260) = 0;
          }
          if (*(int *)(lVar9 + 0x270) != 0) {
            if (0x1fc0000000000000 < (ulong)(long)*(int *)(this + 0x270)) goto LAB_00e19561;
            pvVar10 = operator_new__((long)*(int *)(this + 0x270) * 4);
            uVar21 = (ulong)*(int *)(this + 0x270);
            *(void **)(this + 0x268) = pvVar10;
            uVar26 = 0xffffffffffffffff;
            if (uVar21 < 0x2a8000000000001) {
              uVar26 = uVar21 * 0x30 + 8;
            }
            puVar11 = operator_new__(uVar26);
            puVar18 = puVar11 + 1;
            uVar26 = 0;
            *puVar11 = uVar21;
            puVar11 = puVar18;
            if (uVar21 != 0) {
              do {
                uVar26 = uVar26 + 1;
                *puVar11 = 0;
                puVar11[1] = 0;
                puVar11[2] = 0;
                puVar11[3] = 0;
                puVar11[4] = 0;
                puVar11[5] = 0;
                puVar11 = puVar11 + 6;
              } while (uVar21 != uVar26);
            }
            iVar6 = *(int *)(this + 0x270);
            *(ulong **)(this + 0x260) = puVar18;
            if (0 < iVar6) {
              lVar14 = 0;
              iVar20 = 0;
              while( true ) {
                plVar19 = (long *)(lVar14 + *(long *)(lVar9 + 0x260));
                pvVar27 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                          ((long)puVar18 + lVar14);
                lVar17 = *plVar19;
                lVar12 = *(long *)(pvVar27 + 8) - *(long *)pvVar27 >> 2;
                uVar26 = lVar12 * -0x5555555555555555;
                uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                if (uVar26 < uVar21) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar27,uVar21 + lVar12 * 0x5555555555555555);
                  lVar17 = *plVar19;
                  uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                }
                else if (uVar21 < uVar26) {
                  *(long *)(pvVar27 + 8) = (plVar19[1] - lVar17) + *(long *)pvVar27;
                  lVar17 = *plVar19;
                  uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                }
                if (uVar21 != 0) {
                  lVar12 = *(long *)pvVar27;
                  uVar26 = 0;
                  do {
                    *(undefined8 *)(lVar12 + uVar26 * 0xc) = *(undefined8 *)(lVar17 + uVar26 * 0xc);
                    *(undefined4 *)(lVar12 + 8 + uVar26 * 0xc) =
                         *(undefined4 *)(lVar17 + 8 + uVar26 * 0xc);
                    uVar26 = (ulong)((int)uVar26 + 1);
                  } while (uVar26 < uVar21);
                }
                lVar17 = plVar19[3];
                lVar12 = *(long *)(pvVar27 + 0x20) - *(long *)(pvVar27 + 0x18) >> 2;
                uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                uVar26 = lVar12 * -0x5555555555555555;
                if (uVar26 < uVar21) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar27 + 0x18,uVar21 + lVar12 * 0x5555555555555555);
                  lVar17 = plVar19[3];
                  uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                }
                else if (uVar21 < uVar26) {
                  *(long *)(pvVar27 + 0x20) = (plVar19[4] - lVar17) + *(long *)(pvVar27 + 0x18);
                  lVar17 = plVar19[3];
                  uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                }
                if (uVar21 != 0) {
                  lVar12 = *(long *)(pvVar27 + 0x18);
                  uVar26 = 0;
                  do {
                    *(undefined8 *)(lVar12 + uVar26 * 0xc) = *(undefined8 *)(lVar17 + uVar26 * 0xc);
                    *(undefined4 *)(lVar12 + 8 + uVar26 * 0xc) =
                         *(undefined4 *)(lVar17 + 8 + uVar26 * 0xc);
                    uVar26 = (ulong)((int)uVar26 + 1);
                  } while (uVar26 < uVar21);
                }
                iVar6 = *(int *)(this + 0x270);
                iVar20 = iVar20 + 1;
                lVar14 = lVar14 + 0x30;
                if (iVar6 <= iVar20) break;
                puVar18 = *(ulong **)(this + 0x260);
              }
            }
            memcpy(*(void **)(this + 0x268),*(void **)(lVar9 + 0x268),(long)iVar6 * 4);
          }
          this[0x231] = (rglMesh)0x1;
          lVar9 = *(long *)(this + 0x1e8);
        }
        lVar14 = *(long *)(this + 0x1f0) - lVar9 >> 3;
        uVar21 = lVar14 * -0x5555555555555555;
        local_70 = (undefined2)uVar21;
        uVar26 = (ulong)((int)uVar21 + 1);
        if (uVar21 < uVar26) {
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                    (this_00,uVar26 + lVar14 * 0x5555555555555555);
          lVar9 = *(long *)(this + 0x1e8);
        }
        else if (uVar26 < uVar21) {
          *(ulong *)(this + 0x1f0) = lVar9 + uVar26 * 0x18;
        }
        rVar4 = this[0x231];
        pfVar1 = (float *)(lVar9 + (long)(int)uVar21 * 0x18);
        *pfVar1 = fVar32;
        pfVar1[2] = 0.0;
        pfVar1[5] = 0.0;
        pfVar1[1] = fVar31 + 0.004;
        pfVar1[3] = fVar32;
        pfVar1[4] = fVar31 + 0.004;
        if (rVar4 == (rglMesh)0x0) {
          std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                    (this_01,(vector *)(*(long *)(this + 0xb0) + 0x1b8));
          std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                    (this_02,(vector *)(*(long *)(this + 0xb0) + 0x1d0));
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                    (this_00,(vector *)(*(long *)(this + 0xb0) + 0x1e8));
          std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                    (this_03,(vector *)(*(long *)(this + 0xb0) + 0x200));
          lVar9 = *(long *)(this + 0xb0);
          *(undefined4 *)(this + 0x270) = *(undefined4 *)(lVar9 + 0x270);
          if (*(void **)(this + 0x268) != (void *)0x0) {
            operator_delete__(*(void **)(this + 0x268));
            *(undefined8 *)(this + 0x268) = 0;
          }
          puVar22 = *(undefined8 **)(this + 0x260);
          if (puVar22 != (undefined8 *)0x0) {
            puVar23 = puVar22 + puVar22[-1] * 6;
            puVar25 = puVar23;
            if (puVar22 != puVar23) {
              do {
                puVar23 = puVar25 + -6;
                if ((void *)puVar25[-3] != (void *)0x0) {
                  ::operator_delete((void *)puVar25[-3]);
                }
                if ((void *)*puVar23 != (void *)0x0) {
                  ::operator_delete((void *)*puVar23);
                }
                puVar25 = puVar23;
              } while (*(undefined8 **)(this + 0x260) != puVar23);
            }
            operator_delete__(puVar23 + -1);
            *(undefined8 *)(this + 0x260) = 0;
          }
          if (*(int *)(lVar9 + 0x270) != 0) {
            if (0x1fc0000000000000 < (ulong)(long)*(int *)(this + 0x270)) goto LAB_00e19561;
            pvVar10 = operator_new__((long)*(int *)(this + 0x270) * 4);
            uVar21 = (ulong)*(int *)(this + 0x270);
            *(void **)(this + 0x268) = pvVar10;
            uVar26 = 0xffffffffffffffff;
            if (uVar21 < 0x2a8000000000001) {
              uVar26 = uVar21 * 0x30 + 8;
            }
            puVar11 = operator_new__(uVar26);
            puVar18 = puVar11 + 1;
            uVar26 = 0;
            *puVar11 = uVar21;
            puVar11 = puVar18;
            if (uVar21 != 0) {
              do {
                uVar26 = uVar26 + 1;
                *puVar11 = 0;
                puVar11[1] = 0;
                puVar11[2] = 0;
                puVar11[3] = 0;
                puVar11[4] = 0;
                puVar11[5] = 0;
                puVar11 = puVar11 + 6;
              } while (uVar21 != uVar26);
            }
            iVar6 = *(int *)(this + 0x270);
            *(ulong **)(this + 0x260) = puVar18;
            if (0 < iVar6) {
              lVar14 = 0;
              iVar20 = 0;
              while( true ) {
                plVar19 = (long *)(lVar14 + *(long *)(lVar9 + 0x260));
                pvVar27 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                          ((long)puVar18 + lVar14);
                lVar17 = *plVar19;
                lVar12 = *(long *)(pvVar27 + 8) - *(long *)pvVar27 >> 2;
                uVar26 = lVar12 * -0x5555555555555555;
                uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                if (uVar26 < uVar21) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar27,uVar21 + lVar12 * 0x5555555555555555);
                  lVar17 = *plVar19;
                  uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                }
                else if (uVar21 < uVar26) {
                  *(long *)(pvVar27 + 8) = (plVar19[1] - lVar17) + *(long *)pvVar27;
                  lVar17 = *plVar19;
                  uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                }
                if (uVar21 != 0) {
                  lVar12 = *(long *)pvVar27;
                  uVar26 = 0;
                  do {
                    *(undefined8 *)(lVar12 + uVar26 * 0xc) = *(undefined8 *)(lVar17 + uVar26 * 0xc);
                    *(undefined4 *)(lVar12 + 8 + uVar26 * 0xc) =
                         *(undefined4 *)(lVar17 + 8 + uVar26 * 0xc);
                    uVar26 = (ulong)((int)uVar26 + 1);
                  } while (uVar26 < uVar21);
                }
                lVar17 = plVar19[3];
                lVar12 = *(long *)(pvVar27 + 0x20) - *(long *)(pvVar27 + 0x18) >> 2;
                uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                uVar26 = lVar12 * -0x5555555555555555;
                if (uVar26 < uVar21) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar27 + 0x18,uVar21 + lVar12 * 0x5555555555555555);
                  lVar17 = plVar19[3];
                  uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                }
                else if (uVar21 < uVar26) {
                  *(long *)(pvVar27 + 0x20) = (plVar19[4] - lVar17) + *(long *)(pvVar27 + 0x18);
                  lVar17 = plVar19[3];
                  uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                }
                if (uVar21 != 0) {
                  lVar12 = *(long *)(pvVar27 + 0x18);
                  uVar26 = 0;
                  do {
                    *(undefined8 *)(lVar12 + uVar26 * 0xc) = *(undefined8 *)(lVar17 + uVar26 * 0xc);
                    *(undefined4 *)(lVar12 + 8 + uVar26 * 0xc) =
                         *(undefined4 *)(lVar17 + 8 + uVar26 * 0xc);
                    uVar26 = (ulong)((int)uVar26 + 1);
                  } while (uVar26 < uVar21);
                }
                iVar6 = *(int *)(this + 0x270);
                iVar20 = iVar20 + 1;
                lVar14 = lVar14 + 0x30;
                if (iVar6 <= iVar20) break;
                puVar18 = *(ulong **)(this + 0x260);
              }
            }
            memcpy(*(void **)(this + 0x268),*(void **)(lVar9 + 0x268),(long)iVar6 * 4);
          }
          this[0x231] = (rglMesh)0x1;
          lVar9 = *(long *)(this + 0x1e8);
        }
        lVar14 = *(long *)(this + 0x1f0) - lVar9 >> 3;
        uVar21 = lVar14 * -0x5555555555555555;
        local_80 = (undefined2)uVar21;
        uVar26 = (ulong)((int)uVar21 + 1);
        if (uVar21 < uVar26) {
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                    (this_00,uVar26 + lVar14 * 0x5555555555555555);
          lVar9 = *(long *)(this + 0x1e8);
        }
        else if (uVar26 < uVar21) {
          *(ulong *)(this + 0x1f0) = lVar9 + uVar26 * 0x18;
        }
        pfVar1 = (float *)(lVar9 + (long)(int)uVar21 * 0x18);
        *pfVar1 = fVar29;
        pfVar1[2] = 0.0;
        pfVar1[5] = 0.0;
        pfVar1[1] = fVar30 + 0.004;
        pfVar1[3] = fVar29;
        pfVar1[4] = fVar30 + 0.004;
      }
      else if (fVar31 - fVar30 <= 0.0) {
        if (this[0x231] == (rglMesh)0x0) {
          FUN_00e0d230(this);
          lVar9 = *(long *)(this + 0x1e8);
        }
        lVar14 = *(long *)(this + 0x1f0) - lVar9 >> 3;
        uVar21 = lVar14 * -0x5555555555555555;
        local_68 = (undefined2)uVar21;
        uVar26 = (ulong)((int)uVar21 + 1);
        if (uVar21 < uVar26) {
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                    (this_00,uVar26 + lVar14 * 0x5555555555555555);
          lVar9 = *(long *)(this + 0x1e8);
        }
        else if (uVar26 < uVar21) {
          *(ulong *)(this + 0x1f0) = lVar9 + uVar26 * 0x18;
        }
        rVar4 = this[0x231];
        pfVar1 = (float *)(lVar9 + (long)(int)uVar21 * 0x18);
        *pfVar1 = fVar32;
        pfVar1[2] = 0.0;
        pfVar1[3] = fVar32;
        pfVar1[5] = 0.0;
        pfVar1[1] = fVar31;
        pfVar1[4] = fVar31;
        if (rVar4 == (rglMesh)0x0) {
          std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                    (this_01,(vector *)(*(long *)(this + 0xb0) + 0x1b8));
          std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                    (this_02,(vector *)(*(long *)(this + 0xb0) + 0x1d0));
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                    (this_00,(vector *)(*(long *)(this + 0xb0) + 0x1e8));
          std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                    (this_03,(vector *)(*(long *)(this + 0xb0) + 0x200));
          lVar9 = *(long *)(this + 0xb0);
          *(undefined4 *)(this + 0x270) = *(undefined4 *)(lVar9 + 0x270);
          if (*(void **)(this + 0x268) != (void *)0x0) {
            operator_delete__(*(void **)(this + 0x268));
            *(undefined8 *)(this + 0x268) = 0;
          }
          puVar22 = *(undefined8 **)(this + 0x260);
          if (puVar22 != (undefined8 *)0x0) {
            puVar23 = puVar22 + puVar22[-1] * 6;
            puVar25 = puVar23;
            if (puVar22 != puVar23) {
              do {
                puVar23 = puVar25 + -6;
                if ((void *)puVar25[-3] != (void *)0x0) {
                  ::operator_delete((void *)puVar25[-3]);
                }
                if ((void *)*puVar23 != (void *)0x0) {
                  ::operator_delete((void *)*puVar23);
                }
                puVar25 = puVar23;
              } while (*(undefined8 **)(this + 0x260) != puVar23);
            }
            operator_delete__(puVar23 + -1);
            *(undefined8 *)(this + 0x260) = 0;
          }
          if (*(int *)(lVar9 + 0x270) != 0) {
            if (0x1fc0000000000000 < (ulong)(long)*(int *)(this + 0x270)) goto LAB_00e19561;
            pvVar10 = operator_new__((long)*(int *)(this + 0x270) * 4);
            uVar21 = (ulong)*(int *)(this + 0x270);
            *(void **)(this + 0x268) = pvVar10;
            uVar26 = 0xffffffffffffffff;
            if (uVar21 < 0x2a8000000000001) {
              uVar26 = uVar21 * 0x30 + 8;
            }
            puVar11 = operator_new__(uVar26);
            puVar18 = puVar11 + 1;
            uVar26 = 0;
            *puVar11 = uVar21;
            puVar11 = puVar18;
            if (uVar21 != 0) {
              do {
                uVar26 = uVar26 + 1;
                *puVar11 = 0;
                puVar11[1] = 0;
                puVar11[2] = 0;
                puVar11[3] = 0;
                puVar11[4] = 0;
                puVar11[5] = 0;
                puVar11 = puVar11 + 6;
              } while (uVar21 != uVar26);
            }
            iVar6 = *(int *)(this + 0x270);
            *(ulong **)(this + 0x260) = puVar18;
            if (0 < iVar6) {
              lVar14 = 0;
              iVar20 = 0;
              while( true ) {
                plVar19 = (long *)(lVar14 + *(long *)(lVar9 + 0x260));
                pvVar27 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                          ((long)puVar18 + lVar14);
                lVar17 = *plVar19;
                lVar12 = *(long *)(pvVar27 + 8) - *(long *)pvVar27 >> 2;
                uVar26 = lVar12 * -0x5555555555555555;
                uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                if (uVar26 < uVar21) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar27,uVar21 + lVar12 * 0x5555555555555555);
                  lVar17 = *plVar19;
                  uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                }
                else if (uVar21 < uVar26) {
                  *(long *)(pvVar27 + 8) = (plVar19[1] - lVar17) + *(long *)pvVar27;
                  lVar17 = *plVar19;
                  uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                }
                if (uVar21 != 0) {
                  lVar12 = *(long *)pvVar27;
                  uVar26 = 0;
                  do {
                    *(undefined8 *)(lVar12 + uVar26 * 0xc) = *(undefined8 *)(lVar17 + uVar26 * 0xc);
                    *(undefined4 *)(lVar12 + 8 + uVar26 * 0xc) =
                         *(undefined4 *)(lVar17 + 8 + uVar26 * 0xc);
                    uVar26 = (ulong)((int)uVar26 + 1);
                  } while (uVar26 < uVar21);
                }
                lVar17 = plVar19[3];
                lVar12 = *(long *)(pvVar27 + 0x20) - *(long *)(pvVar27 + 0x18) >> 2;
                uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                uVar26 = lVar12 * -0x5555555555555555;
                if (uVar26 < uVar21) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar27 + 0x18,uVar21 + lVar12 * 0x5555555555555555);
                  lVar17 = plVar19[3];
                  uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                }
                else if (uVar21 < uVar26) {
                  *(long *)(pvVar27 + 0x20) = (plVar19[4] - lVar17) + *(long *)(pvVar27 + 0x18);
                  lVar17 = plVar19[3];
                  uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                }
                if (uVar21 != 0) {
                  lVar12 = *(long *)(pvVar27 + 0x18);
                  uVar26 = 0;
                  do {
                    *(undefined8 *)(lVar12 + uVar26 * 0xc) = *(undefined8 *)(lVar17 + uVar26 * 0xc);
                    *(undefined4 *)(lVar12 + 8 + uVar26 * 0xc) =
                         *(undefined4 *)(lVar17 + 8 + uVar26 * 0xc);
                    uVar26 = (ulong)((int)uVar26 + 1);
                  } while (uVar26 < uVar21);
                }
                iVar6 = *(int *)(this + 0x270);
                iVar20 = iVar20 + 1;
                lVar14 = lVar14 + 0x30;
                if (iVar6 <= iVar20) break;
                puVar18 = *(ulong **)(this + 0x260);
              }
            }
            memcpy(*(void **)(this + 0x268),*(void **)(lVar9 + 0x268),(long)iVar6 * 4);
          }
          this[0x231] = (rglMesh)0x1;
          lVar9 = *(long *)(this + 0x1e8);
        }
        lVar14 = *(long *)(this + 0x1f0) - lVar9 >> 3;
        uVar21 = lVar14 * -0x5555555555555555;
        local_70 = (undefined2)uVar21;
        uVar26 = (ulong)((int)uVar21 + 1);
        if (uVar21 < uVar26) {
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                    (this_00,uVar26 + lVar14 * 0x5555555555555555);
          lVar9 = *(long *)(this + 0x1e8);
        }
        else if (uVar26 < uVar21) {
          *(ulong *)(this + 0x1f0) = lVar9 + uVar26 * 0x18;
        }
        rVar4 = this[0x231];
        pfVar1 = (float *)(lVar9 + (long)(int)uVar21 * 0x18);
        *pfVar1 = fVar32 + 0.004;
        pfVar1[2] = 0.0;
        pfVar1[5] = 0.0;
        pfVar1[1] = fVar31;
        pfVar1[3] = fVar32 + 0.004;
        pfVar1[4] = fVar31;
        if (rVar4 == (rglMesh)0x0) {
          FUN_00e0d230(this);
          lVar9 = *(long *)(this + 0x1e8);
        }
        lVar14 = *(long *)(this + 0x1f0) - lVar9 >> 3;
        uVar21 = lVar14 * -0x5555555555555555;
        local_80 = (undefined2)uVar21;
        uVar26 = (ulong)((int)uVar21 + 1);
        if (uVar21 < uVar26) {
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                    (this_00,uVar26 + lVar14 * 0x5555555555555555);
          lVar9 = *(long *)(this + 0x1e8);
        }
        else if (uVar26 < uVar21) {
          *(ulong *)(this + 0x1f0) = lVar9 + uVar26 * 0x18;
        }
        pfVar1 = (float *)(lVar9 + (long)(int)uVar21 * 0x18);
        *pfVar1 = fVar29 + 0.004;
        pfVar1[2] = 0.0;
        pfVar1[5] = 0.0;
        pfVar1[1] = fVar30;
        pfVar1[3] = fVar29 + 0.004;
        pfVar1[4] = fVar30;
      }
      else {
        if (this[0x231] == (rglMesh)0x0) {
          std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                    (this_01,(vector *)(*(long *)(this + 0xb0) + 0x1b8));
          std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                    (this_02,(vector *)(*(long *)(this + 0xb0) + 0x1d0));
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                    (this_00,(vector *)(*(long *)(this + 0xb0) + 0x1e8));
          std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                    (this_03,(vector *)(*(long *)(this + 0xb0) + 0x200));
          lVar9 = *(long *)(this + 0xb0);
          *(undefined4 *)(this + 0x270) = *(undefined4 *)(lVar9 + 0x270);
          if (*(void **)(this + 0x268) != (void *)0x0) {
            operator_delete__(*(void **)(this + 0x268));
            *(undefined8 *)(this + 0x268) = 0;
          }
          puVar22 = *(undefined8 **)(this + 0x260);
          if (puVar22 != (undefined8 *)0x0) {
            puVar25 = puVar22 + puVar22[-1] * 6;
            if (puVar25 != puVar22) {
              do {
                puVar22 = puVar25 + -6;
                if ((void *)puVar25[-3] != (void *)0x0) {
                  ::operator_delete((void *)puVar25[-3]);
                }
                if ((void *)*puVar22 != (void *)0x0) {
                  ::operator_delete((void *)*puVar22);
                }
                puVar25 = puVar22;
              } while (*(undefined8 **)(this + 0x260) != puVar22);
            }
            operator_delete__(puVar22 + -1);
            *(undefined8 *)(this + 0x260) = 0;
          }
          if (*(int *)(lVar9 + 0x270) != 0) {
            if (0x1fc0000000000000 < (ulong)(long)*(int *)(this + 0x270)) goto LAB_00e19561;
            pvVar10 = operator_new__((long)*(int *)(this + 0x270) * 4);
            uVar21 = (ulong)*(int *)(this + 0x270);
            *(void **)(this + 0x268) = pvVar10;
            uVar26 = 0xffffffffffffffff;
            if (uVar21 < 0x2a8000000000001) {
              uVar26 = uVar21 * 0x30 + 8;
            }
            puVar11 = operator_new__(uVar26);
            puVar18 = puVar11 + 1;
            uVar26 = 0;
            *puVar11 = uVar21;
            puVar11 = puVar18;
            if (uVar21 != 0) {
              do {
                uVar26 = uVar26 + 1;
                *puVar11 = 0;
                puVar11[1] = 0;
                puVar11[2] = 0;
                puVar11[3] = 0;
                puVar11[4] = 0;
                puVar11[5] = 0;
                puVar11 = puVar11 + 6;
              } while (uVar21 != uVar26);
            }
            iVar6 = *(int *)(this + 0x270);
            *(ulong **)(this + 0x260) = puVar18;
            if (0 < iVar6) {
              lVar14 = 0;
              iVar20 = 0;
              while( true ) {
                plVar19 = (long *)(lVar14 + *(long *)(lVar9 + 0x260));
                pvVar27 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                          ((long)puVar18 + lVar14);
                lVar17 = *plVar19;
                lVar12 = *(long *)(pvVar27 + 8) - *(long *)pvVar27 >> 2;
                uVar26 = lVar12 * -0x5555555555555555;
                uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                if (uVar26 < uVar21) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar27,uVar21 + lVar12 * 0x5555555555555555);
                  lVar17 = *plVar19;
                  uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                }
                else if (uVar21 < uVar26) {
                  *(long *)(pvVar27 + 8) = (plVar19[1] - lVar17) + *(long *)pvVar27;
                  lVar17 = *plVar19;
                  uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                }
                if (uVar21 != 0) {
                  lVar12 = *(long *)pvVar27;
                  uVar26 = 0;
                  do {
                    *(undefined8 *)(lVar12 + uVar26 * 0xc) = *(undefined8 *)(lVar17 + uVar26 * 0xc);
                    *(undefined4 *)(lVar12 + 8 + uVar26 * 0xc) =
                         *(undefined4 *)(lVar17 + 8 + uVar26 * 0xc);
                    uVar26 = (ulong)((int)uVar26 + 1);
                  } while (uVar26 < uVar21);
                }
                lVar17 = plVar19[3];
                lVar12 = *(long *)(pvVar27 + 0x20) - *(long *)(pvVar27 + 0x18) >> 2;
                uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                uVar26 = lVar12 * -0x5555555555555555;
                if (uVar26 < uVar21) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar27 + 0x18,uVar21 + lVar12 * 0x5555555555555555);
                  lVar17 = plVar19[3];
                  uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                }
                else if (uVar21 < uVar26) {
                  *(long *)(pvVar27 + 0x20) = (plVar19[4] - lVar17) + *(long *)(pvVar27 + 0x18);
                  lVar17 = plVar19[3];
                  uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                }
                if (uVar21 != 0) {
                  lVar12 = *(long *)(pvVar27 + 0x18);
                  uVar26 = 0;
                  do {
                    *(undefined8 *)(lVar12 + uVar26 * 0xc) = *(undefined8 *)(lVar17 + uVar26 * 0xc);
                    *(undefined4 *)(lVar12 + 8 + uVar26 * 0xc) =
                         *(undefined4 *)(lVar17 + 8 + uVar26 * 0xc);
                    uVar26 = (ulong)((int)uVar26 + 1);
                  } while (uVar26 < uVar21);
                }
                iVar6 = *(int *)(this + 0x270);
                iVar20 = iVar20 + 1;
                lVar14 = lVar14 + 0x30;
                if (iVar6 <= iVar20) break;
                puVar18 = *(ulong **)(this + 0x260);
              }
            }
            memcpy(*(void **)(this + 0x268),*(void **)(lVar9 + 0x268),(long)iVar6 * 4);
          }
          this[0x231] = (rglMesh)0x1;
          lVar9 = *(long *)(this + 0x1e8);
        }
        lVar14 = *(long *)(this + 0x1f0) - lVar9 >> 3;
        uVar21 = lVar14 * -0x5555555555555555;
        local_68 = (undefined2)uVar21;
        uVar26 = (ulong)((int)uVar21 + 1);
        if (uVar21 < uVar26) {
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                    (this_00,uVar26 + lVar14 * 0x5555555555555555);
          lVar9 = *(long *)(this + 0x1e8);
        }
        else if (uVar26 < uVar21) {
          *(ulong *)(this + 0x1f0) = lVar9 + uVar26 * 0x18;
        }
        rVar4 = this[0x231];
        pfVar1 = (float *)(lVar9 + (long)(int)uVar21 * 0x18);
        *pfVar1 = fVar29 + 0.004;
        pfVar1[2] = 0.0;
        pfVar1[5] = 0.0;
        pfVar1[1] = fVar30;
        pfVar1[3] = fVar29 + 0.004;
        pfVar1[4] = fVar30;
        if (rVar4 == (rglMesh)0x0) {
          std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                    (this_01,(vector *)(*(long *)(this + 0xb0) + 0x1b8));
          std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                    (this_02,(vector *)(*(long *)(this + 0xb0) + 0x1d0));
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                    (this_00,(vector *)(*(long *)(this + 0xb0) + 0x1e8));
          std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                    (this_03,(vector *)(*(long *)(this + 0xb0) + 0x200));
          lVar9 = *(long *)(this + 0xb0);
          *(undefined4 *)(this + 0x270) = *(undefined4 *)(lVar9 + 0x270);
          if (*(void **)(this + 0x268) != (void *)0x0) {
            operator_delete__(*(void **)(this + 0x268));
            *(undefined8 *)(this + 0x268) = 0;
          }
          puVar22 = *(undefined8 **)(this + 0x260);
          if (puVar22 != (undefined8 *)0x0) {
            puVar25 = puVar22 + puVar22[-1] * 6;
            if (puVar25 != puVar22) {
              do {
                puVar22 = puVar25 + -6;
                if ((void *)puVar25[-3] != (void *)0x0) {
                  ::operator_delete((void *)puVar25[-3]);
                }
                if ((void *)*puVar22 != (void *)0x0) {
                  ::operator_delete((void *)*puVar22);
                }
                puVar25 = puVar22;
              } while (*(undefined8 **)(this + 0x260) != puVar22);
            }
            operator_delete__(puVar22 + -1);
            *(undefined8 *)(this + 0x260) = 0;
          }
          if (*(int *)(lVar9 + 0x270) != 0) {
            if (0x1fc0000000000000 < (ulong)(long)*(int *)(this + 0x270)) goto LAB_00e19561;
            pvVar10 = operator_new__((long)*(int *)(this + 0x270) * 4);
            uVar21 = (ulong)*(int *)(this + 0x270);
            *(void **)(this + 0x268) = pvVar10;
            uVar26 = 0xffffffffffffffff;
            if (uVar21 < 0x2a8000000000001) {
              uVar26 = uVar21 * 0x30 + 8;
            }
            puVar11 = operator_new__(uVar26);
            puVar18 = puVar11 + 1;
            uVar26 = 0;
            *puVar11 = uVar21;
            puVar11 = puVar18;
            if (uVar21 != 0) {
              do {
                uVar26 = uVar26 + 1;
                *puVar11 = 0;
                puVar11[1] = 0;
                puVar11[2] = 0;
                puVar11[3] = 0;
                puVar11[4] = 0;
                puVar11[5] = 0;
                puVar11 = puVar11 + 6;
              } while (uVar21 != uVar26);
            }
            iVar6 = *(int *)(this + 0x270);
            *(ulong **)(this + 0x260) = puVar18;
            if (0 < iVar6) {
              lVar14 = 0;
              iVar20 = 0;
              while( true ) {
                plVar19 = (long *)(lVar14 + *(long *)(lVar9 + 0x260));
                pvVar27 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                          ((long)puVar18 + lVar14);
                lVar17 = *plVar19;
                lVar12 = *(long *)(pvVar27 + 8) - *(long *)pvVar27 >> 2;
                uVar26 = lVar12 * -0x5555555555555555;
                uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                if (uVar26 < uVar21) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar27,uVar21 + lVar12 * 0x5555555555555555);
                  lVar17 = *plVar19;
                  uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                }
                else if (uVar21 < uVar26) {
                  *(long *)(pvVar27 + 8) = (plVar19[1] - lVar17) + *(long *)pvVar27;
                  lVar17 = *plVar19;
                  uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                }
                if (uVar21 != 0) {
                  lVar12 = *(long *)pvVar27;
                  uVar26 = 0;
                  do {
                    *(undefined8 *)(lVar12 + uVar26 * 0xc) = *(undefined8 *)(lVar17 + uVar26 * 0xc);
                    *(undefined4 *)(lVar12 + 8 + uVar26 * 0xc) =
                         *(undefined4 *)(lVar17 + 8 + uVar26 * 0xc);
                    uVar26 = (ulong)((int)uVar26 + 1);
                  } while (uVar26 < uVar21);
                }
                lVar17 = plVar19[3];
                lVar12 = *(long *)(pvVar27 + 0x20) - *(long *)(pvVar27 + 0x18) >> 2;
                uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                uVar26 = lVar12 * -0x5555555555555555;
                if (uVar26 < uVar21) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar27 + 0x18,uVar21 + lVar12 * 0x5555555555555555);
                  lVar17 = plVar19[3];
                  uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                }
                else if (uVar21 < uVar26) {
                  *(long *)(pvVar27 + 0x20) = (plVar19[4] - lVar17) + *(long *)(pvVar27 + 0x18);
                  lVar17 = plVar19[3];
                  uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                }
                if (uVar21 != 0) {
                  lVar12 = *(long *)(pvVar27 + 0x18);
                  uVar26 = 0;
                  do {
                    *(undefined8 *)(lVar12 + uVar26 * 0xc) = *(undefined8 *)(lVar17 + uVar26 * 0xc);
                    *(undefined4 *)(lVar12 + 8 + uVar26 * 0xc) =
                         *(undefined4 *)(lVar17 + 8 + uVar26 * 0xc);
                    uVar26 = (ulong)((int)uVar26 + 1);
                  } while (uVar26 < uVar21);
                }
                iVar6 = *(int *)(this + 0x270);
                iVar20 = iVar20 + 1;
                lVar14 = lVar14 + 0x30;
                if (iVar6 <= iVar20) break;
                puVar18 = *(ulong **)(this + 0x260);
              }
            }
            memcpy(*(void **)(this + 0x268),*(void **)(lVar9 + 0x268),(long)iVar6 * 4);
          }
          this[0x231] = (rglMesh)0x1;
          lVar9 = *(long *)(this + 0x1e8);
        }
        lVar14 = *(long *)(this + 0x1f0) - lVar9 >> 3;
        uVar21 = lVar14 * -0x5555555555555555;
        local_70 = (undefined2)uVar21;
        uVar26 = (ulong)((int)uVar21 + 1);
        if (uVar21 < uVar26) {
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                    (this_00,uVar26 + lVar14 * 0x5555555555555555);
          lVar9 = *(long *)(this + 0x1e8);
        }
        else if (uVar26 < uVar21) {
          *(ulong *)(this + 0x1f0) = lVar9 + uVar26 * 0x18;
        }
        rVar4 = this[0x231];
        pfVar1 = (float *)(lVar9 + (long)(int)uVar21 * 0x18);
        *pfVar1 = fVar32 + 0.004;
        pfVar1[2] = 0.0;
        pfVar1[5] = 0.0;
        pfVar1[1] = fVar31;
        pfVar1[3] = fVar32 + 0.004;
        pfVar1[4] = fVar31;
        if (rVar4 == (rglMesh)0x0) {
          std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                    (this_01,(vector *)(*(long *)(this + 0xb0) + 0x1b8));
          std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                    (this_02,(vector *)(*(long *)(this + 0xb0) + 0x1d0));
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                    (this_00,(vector *)(*(long *)(this + 0xb0) + 0x1e8));
          std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                    (this_03,(vector *)(*(long *)(this + 0xb0) + 0x200));
          lVar9 = *(long *)(this + 0xb0);
          *(undefined4 *)(this + 0x270) = *(undefined4 *)(lVar9 + 0x270);
          if (*(void **)(this + 0x268) != (void *)0x0) {
            operator_delete__(*(void **)(this + 0x268));
            *(undefined8 *)(this + 0x268) = 0;
          }
          puVar22 = *(undefined8 **)(this + 0x260);
          if (puVar22 != (undefined8 *)0x0) {
            puVar23 = puVar22 + puVar22[-1] * 6;
            puVar25 = puVar23;
            if (puVar22 != puVar23) {
              do {
                puVar23 = puVar25 + -6;
                if ((void *)puVar25[-3] != (void *)0x0) {
                  ::operator_delete((void *)puVar25[-3]);
                }
                if ((void *)*puVar23 != (void *)0x0) {
                  ::operator_delete((void *)*puVar23);
                }
                puVar25 = puVar23;
              } while (*(undefined8 **)(this + 0x260) != puVar23);
            }
            operator_delete__(puVar23 + -1);
            *(undefined8 *)(this + 0x260) = 0;
          }
          if (*(int *)(lVar9 + 0x270) != 0) {
            if (0x1fc0000000000000 < (ulong)(long)*(int *)(this + 0x270)) goto LAB_00e19561;
            pvVar10 = operator_new__((long)*(int *)(this + 0x270) * 4);
            uVar21 = (ulong)*(int *)(this + 0x270);
            *(void **)(this + 0x268) = pvVar10;
            uVar26 = 0xffffffffffffffff;
            if (uVar21 < 0x2a8000000000001) {
              uVar26 = uVar21 * 0x30 + 8;
            }
            puVar11 = operator_new__(uVar26);
            puVar18 = puVar11 + 1;
            uVar26 = 0;
            *puVar11 = uVar21;
            puVar11 = puVar18;
            if (uVar21 != 0) {
              do {
                uVar26 = uVar26 + 1;
                *puVar11 = 0;
                puVar11[1] = 0;
                puVar11[2] = 0;
                puVar11[3] = 0;
                puVar11[4] = 0;
                puVar11[5] = 0;
                puVar11 = puVar11 + 6;
              } while (uVar21 != uVar26);
            }
            iVar6 = *(int *)(this + 0x270);
            *(ulong **)(this + 0x260) = puVar18;
            if (0 < iVar6) {
              lVar14 = 0;
              iVar20 = 0;
              while( true ) {
                plVar19 = (long *)(lVar14 + *(long *)(lVar9 + 0x260));
                pvVar27 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                          ((long)puVar18 + lVar14);
                lVar17 = *plVar19;
                lVar12 = *(long *)(pvVar27 + 8) - *(long *)pvVar27 >> 2;
                uVar26 = lVar12 * -0x5555555555555555;
                uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                if (uVar26 < uVar21) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar27,uVar21 + lVar12 * 0x5555555555555555);
                  lVar17 = *plVar19;
                  uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                }
                else if (uVar21 < uVar26) {
                  *(long *)(pvVar27 + 8) = (plVar19[1] - lVar17) + *(long *)pvVar27;
                  lVar17 = *plVar19;
                  uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
                }
                if (uVar21 != 0) {
                  lVar12 = *(long *)pvVar27;
                  uVar26 = 0;
                  do {
                    *(undefined8 *)(lVar12 + uVar26 * 0xc) = *(undefined8 *)(lVar17 + uVar26 * 0xc);
                    *(undefined4 *)(lVar12 + 8 + uVar26 * 0xc) =
                         *(undefined4 *)(lVar17 + 8 + uVar26 * 0xc);
                    uVar26 = (ulong)((int)uVar26 + 1);
                  } while (uVar26 < uVar21);
                }
                lVar17 = plVar19[3];
                lVar12 = *(long *)(pvVar27 + 0x20) - *(long *)(pvVar27 + 0x18) >> 2;
                uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                uVar26 = lVar12 * -0x5555555555555555;
                if (uVar26 < uVar21) {
                  std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                            (pvVar27 + 0x18,uVar21 + lVar12 * 0x5555555555555555);
                  lVar17 = plVar19[3];
                  uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                }
                else if (uVar21 < uVar26) {
                  *(long *)(pvVar27 + 0x20) = (plVar19[4] - lVar17) + *(long *)(pvVar27 + 0x18);
                  lVar17 = plVar19[3];
                  uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
                }
                if (uVar21 != 0) {
                  lVar12 = *(long *)(pvVar27 + 0x18);
                  uVar26 = 0;
                  do {
                    *(undefined8 *)(lVar12 + uVar26 * 0xc) = *(undefined8 *)(lVar17 + uVar26 * 0xc);
                    *(undefined4 *)(lVar12 + 8 + uVar26 * 0xc) =
                         *(undefined4 *)(lVar17 + 8 + uVar26 * 0xc);
                    uVar26 = (ulong)((int)uVar26 + 1);
                  } while (uVar26 < uVar21);
                }
                iVar6 = *(int *)(this + 0x270);
                iVar20 = iVar20 + 1;
                lVar14 = lVar14 + 0x30;
                if (iVar6 <= iVar20) break;
                puVar18 = *(ulong **)(this + 0x260);
              }
            }
            memcpy(*(void **)(this + 0x268),*(void **)(lVar9 + 0x268),(long)iVar6 * 4);
          }
          this[0x231] = (rglMesh)0x1;
          lVar9 = *(long *)(this + 0x1e8);
        }
        lVar14 = *(long *)(this + 0x1f0) - lVar9 >> 3;
        uVar21 = lVar14 * -0x5555555555555555;
        local_80 = (undefined2)uVar21;
        uVar26 = (ulong)((int)uVar21 + 1);
        if (uVar21 < uVar26) {
          std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                    (this_00,uVar26 + lVar14 * 0x5555555555555555);
          lVar9 = *(long *)(this + 0x1e8);
        }
        else if (uVar26 < uVar21) {
          *(ulong *)(this + 0x1f0) = lVar9 + uVar26 * 0x18;
        }
        pfVar1 = (float *)(lVar9 + (long)(int)uVar21 * 0x18);
        *pfVar1 = fVar32;
        pfVar1[2] = 0.0;
        pfVar1[5] = 0.0;
        pfVar1[1] = fVar31;
        pfVar1[3] = fVar32;
        pfVar1[4] = fVar31;
      }
      fVar29 = DAT_020c19f8;
      fVar30 = DAT_020c19fc - _DAT_020c19f4;
      if (this[0x231] == (rglMesh)0x0) {
        std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                  (this_01,(vector *)(*(long *)(this + 0xb0) + 0x1b8));
        std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                  (this_02,(vector *)(*(long *)(this + 0xb0) + 0x1d0));
        std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                  (this_00,(vector *)(*(long *)(this + 0xb0) + 0x1e8));
        std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                  (this_03,(vector *)(*(long *)(this + 0xb0) + 0x200));
        lVar9 = *(long *)(this + 0xb0);
        *(undefined4 *)(this + 0x270) = *(undefined4 *)(lVar9 + 0x270);
        if (*(void **)(this + 0x268) != (void *)0x0) {
          operator_delete__(*(void **)(this + 0x268));
          *(undefined8 *)(this + 0x268) = 0;
        }
        puVar22 = *(undefined8 **)(this + 0x260);
        if (puVar22 != (undefined8 *)0x0) {
          puVar23 = puVar22 + puVar22[-1] * 6;
          puVar25 = puVar23;
          if (puVar22 != puVar23) {
            do {
              puVar23 = puVar25 + -6;
              if ((void *)puVar25[-3] != (void *)0x0) {
                ::operator_delete((void *)puVar25[-3]);
              }
              if ((void *)*puVar23 != (void *)0x0) {
                ::operator_delete((void *)*puVar23);
              }
              puVar25 = puVar23;
            } while (*(undefined8 **)(this + 0x260) != puVar23);
          }
          operator_delete__(puVar23 + -1);
          *(undefined8 *)(this + 0x260) = 0;
        }
        if (*(int *)(lVar9 + 0x270) != 0) {
          if (0x1fc0000000000000 < (ulong)(long)*(int *)(this + 0x270)) goto LAB_00e19561;
          pvVar10 = operator_new__((long)*(int *)(this + 0x270) * 4);
          uVar21 = (ulong)*(int *)(this + 0x270);
          *(void **)(this + 0x268) = pvVar10;
          uVar26 = 0xffffffffffffffff;
          if (uVar21 < 0x2a8000000000001) {
            uVar26 = uVar21 * 0x30 + 8;
          }
          puVar11 = operator_new__(uVar26);
          puVar18 = puVar11 + 1;
          uVar26 = 0;
          *puVar11 = uVar21;
          puVar11 = puVar18;
          if (uVar21 != 0) {
            do {
              uVar26 = uVar26 + 1;
              *puVar11 = 0;
              puVar11[1] = 0;
              puVar11[2] = 0;
              puVar11[3] = 0;
              puVar11[4] = 0;
              puVar11[5] = 0;
              puVar11 = puVar11 + 6;
            } while (uVar21 != uVar26);
          }
          iVar6 = *(int *)(this + 0x270);
          *(ulong **)(this + 0x260) = puVar18;
          if (0 < iVar6) {
            lVar14 = 0;
            iVar20 = 0;
            while( true ) {
              plVar19 = (long *)(lVar14 + *(long *)(lVar9 + 0x260));
              pvVar27 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar18 + lVar14);
              lVar17 = *plVar19;
              lVar12 = *(long *)(pvVar27 + 8) - *(long *)pvVar27 >> 2;
              uVar26 = lVar12 * -0x5555555555555555;
              uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
              if (uVar26 < uVar21) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (pvVar27,uVar21 + lVar12 * 0x5555555555555555);
                lVar17 = *plVar19;
                uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
              }
              else if (uVar21 < uVar26) {
                *(long *)(pvVar27 + 8) = (plVar19[1] - lVar17) + *(long *)pvVar27;
                lVar17 = *plVar19;
                uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
              }
              if (uVar21 != 0) {
                lVar12 = *(long *)pvVar27;
                uVar26 = 0;
                do {
                  *(undefined8 *)(lVar12 + uVar26 * 0xc) = *(undefined8 *)(lVar17 + uVar26 * 0xc);
                  *(undefined4 *)(lVar12 + 8 + uVar26 * 0xc) =
                       *(undefined4 *)(lVar17 + 8 + uVar26 * 0xc);
                  uVar26 = (ulong)((int)uVar26 + 1);
                } while (uVar26 < uVar21);
              }
              lVar17 = plVar19[3];
              lVar12 = *(long *)(pvVar27 + 0x20) - *(long *)(pvVar27 + 0x18) >> 2;
              uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
              uVar26 = lVar12 * -0x5555555555555555;
              if (uVar26 < uVar21) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (pvVar27 + 0x18,uVar21 + lVar12 * 0x5555555555555555);
                lVar17 = plVar19[3];
                uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
              }
              else if (uVar21 < uVar26) {
                *(long *)(pvVar27 + 0x20) = (plVar19[4] - lVar17) + *(long *)(pvVar27 + 0x18);
                lVar17 = plVar19[3];
                uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
              }
              if (uVar21 != 0) {
                lVar12 = *(long *)(pvVar27 + 0x18);
                uVar26 = 0;
                do {
                  *(undefined8 *)(lVar12 + uVar26 * 0xc) = *(undefined8 *)(lVar17 + uVar26 * 0xc);
                  *(undefined4 *)(lVar12 + 8 + uVar26 * 0xc) =
                       *(undefined4 *)(lVar17 + 8 + uVar26 * 0xc);
                  uVar26 = (ulong)((int)uVar26 + 1);
                } while (uVar26 < uVar21);
              }
              iVar6 = *(int *)(this + 0x270);
              iVar20 = iVar20 + 1;
              lVar14 = lVar14 + 0x30;
              if (iVar6 <= iVar20) break;
              puVar18 = *(ulong **)(this + 0x260);
            }
          }
          memcpy(*(void **)(this + 0x268),*(void **)(lVar9 + 0x268),(long)iVar6 * 4);
        }
        this[0x231] = (rglMesh)0x1;
      }
      lVar9 = *(long *)(this + 0x1b8);
      lVar14 = *(long *)(this + 0x1c0) - lVar9 >> 3;
      uVar26 = lVar14 * -0x71c71c71c71c71c7;
      uVar21 = (ulong)((int)uVar26 + 1);
      if (uVar26 < uVar21) {
        std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                  (this_01,uVar21 + lVar14 * 0x71c71c71c71c71c7);
        lVar9 = *(long *)(this + 0x1b8);
      }
      else if (uVar21 < uVar26) {
        *(ulong *)(this + 0x1c0) = lVar9 + uVar21 * 0x48;
      }
      rVar4 = this[0x231];
      puVar2 = (undefined4 *)(lVar9 + (long)(int)uVar26 * 0x48);
      puVar2[0xc] = fVar29;
      *(short *)(puVar2 + 0xe) = (short)uVar16;
      puVar2[0xd] = fVar30;
      uVar5 = *param_5;
      *puVar2 = 0;
      puVar2[1] = 0;
      fVar29 = DAT_020c19fc - _DAT_020c19f4;
      puVar2[0xf] = uVar5;
      puVar2[0x11] = 0;
      puVar2[9] = 0;
      puVar2[10] = 0;
      puVar2[0xb] = 0x3f800000;
      puVar2[2] = 0x3f800000;
      fVar30 = DAT_020c19f8 + _DAT_020c19f0;
      if (rVar4 == (rglMesh)0x0) {
        std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                  (this_01,(vector *)(*(long *)(this + 0xb0) + 0x1b8));
        std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                  (this_02,(vector *)(*(long *)(this + 0xb0) + 0x1d0));
        std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                  (this_00,(vector *)(*(long *)(this + 0xb0) + 0x1e8));
        std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                  (this_03,(vector *)(*(long *)(this + 0xb0) + 0x200));
        lVar9 = *(long *)(this + 0xb0);
        *(undefined4 *)(this + 0x270) = *(undefined4 *)(lVar9 + 0x270);
        if (*(void **)(this + 0x268) != (void *)0x0) {
          operator_delete__(*(void **)(this + 0x268));
          *(undefined8 *)(this + 0x268) = 0;
        }
        puVar22 = *(undefined8 **)(this + 0x260);
        if (puVar22 != (undefined8 *)0x0) {
          puVar25 = puVar22 + puVar22[-1] * 6;
          if (puVar25 != puVar22) {
            do {
              puVar22 = puVar25 + -6;
              if ((void *)puVar25[-3] != (void *)0x0) {
                ::operator_delete((void *)puVar25[-3]);
              }
              if ((void *)*puVar22 != (void *)0x0) {
                ::operator_delete((void *)*puVar22);
              }
              puVar25 = puVar22;
            } while (*(undefined8 **)(this + 0x260) != puVar22);
          }
          operator_delete__(puVar22 + -1);
          *(undefined8 *)(this + 0x260) = 0;
        }
        if (*(int *)(lVar9 + 0x270) != 0) {
          if (0x1fc0000000000000 < (ulong)(long)*(int *)(this + 0x270)) goto LAB_00e19561;
          pvVar10 = operator_new__((long)*(int *)(this + 0x270) * 4);
          uVar21 = (ulong)*(int *)(this + 0x270);
          *(void **)(this + 0x268) = pvVar10;
          uVar16 = 0xffffffffffffffff;
          if (uVar21 < 0x2a8000000000001) {
            uVar16 = uVar21 * 0x30 + 8;
          }
          puVar11 = operator_new__(uVar16);
          puVar18 = puVar11 + 1;
          uVar16 = 0;
          *puVar11 = uVar21;
          puVar11 = puVar18;
          if (uVar21 != 0) {
            do {
              uVar16 = uVar16 + 1;
              *puVar11 = 0;
              puVar11[1] = 0;
              puVar11[2] = 0;
              puVar11[3] = 0;
              puVar11[4] = 0;
              puVar11[5] = 0;
              puVar11 = puVar11 + 6;
            } while (uVar21 != uVar16);
          }
          iVar6 = *(int *)(this + 0x270);
          *(ulong **)(this + 0x260) = puVar18;
          if (0 < iVar6) {
            lVar14 = 0;
            iVar20 = 0;
            do {
              plVar19 = (long *)(lVar14 + *(long *)(lVar9 + 0x260));
              pvVar27 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar18 + lVar14);
              lVar17 = *plVar19;
              lVar12 = *(long *)(pvVar27 + 8) - *(long *)pvVar27 >> 2;
              uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
              uVar16 = lVar12 * -0x5555555555555555;
              if (uVar16 < uVar21) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (pvVar27,uVar21 + lVar12 * 0x5555555555555555);
LAB_00e16f3a:
                lVar17 = *plVar19;
                uVar21 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
              }
              else if (uVar21 < uVar16) {
                *(long *)(pvVar27 + 8) = (plVar19[1] - lVar17) + *(long *)pvVar27;
                goto LAB_00e16f3a;
              }
              if (uVar21 != 0) {
                lVar12 = *(long *)pvVar27;
                uVar16 = 0;
                do {
                  *(undefined8 *)(lVar12 + uVar16 * 0xc) = *(undefined8 *)(lVar17 + uVar16 * 0xc);
                  *(undefined4 *)(lVar12 + 8 + uVar16 * 0xc) =
                       *(undefined4 *)(lVar17 + 8 + uVar16 * 0xc);
                  uVar16 = (ulong)((int)uVar16 + 1);
                } while (uVar16 < uVar21);
              }
              lVar17 = plVar19[3];
              lVar12 = *(long *)(pvVar27 + 0x20) - *(long *)(pvVar27 + 0x18) >> 2;
              uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
              uVar16 = lVar12 * -0x5555555555555555;
              if (uVar16 < uVar21) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (pvVar27 + 0x18,uVar21 + lVar12 * 0x5555555555555555);
LAB_00e16fc2:
                lVar17 = plVar19[3];
                uVar21 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
              }
              else if (uVar21 < uVar16) {
                *(long *)(pvVar27 + 0x20) = (plVar19[4] - lVar17) + *(long *)(pvVar27 + 0x18);
                goto LAB_00e16fc2;
              }
              if (uVar21 != 0) {
                lVar12 = *(long *)(pvVar27 + 0x18);
                uVar16 = 0;
                do {
                  *(undefined8 *)(lVar12 + uVar16 * 0xc) = *(undefined8 *)(lVar17 + uVar16 * 0xc);
                  *(undefined4 *)(lVar12 + 8 + uVar16 * 0xc) =
                       *(undefined4 *)(lVar17 + 8 + uVar16 * 0xc);
                  uVar16 = (ulong)((int)uVar16 + 1);
                } while (uVar16 < uVar21);
              }
              iVar6 = *(int *)(this + 0x270);
              iVar20 = iVar20 + 1;
              lVar14 = lVar14 + 0x30;
              if (iVar6 <= iVar20) break;
              puVar18 = *(ulong **)(this + 0x260);
            } while( true );
          }
          memcpy(*(void **)(this + 0x268),*(void **)(lVar9 + 0x268),(long)iVar6 * 4);
        }
        this[0x231] = (rglMesh)0x1;
        lVar9 = *(long *)(this + 0x1b8);
      }
      lVar14 = *(long *)(this + 0x1c0) - lVar9 >> 3;
      uVar16 = lVar14 * -0x71c71c71c71c71c7;
      uVar21 = (ulong)((int)uVar16 + 1);
      if (uVar16 < uVar21) {
        std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                  (this_01,uVar21 + lVar14 * 0x71c71c71c71c71c7);
        lVar9 = *(long *)(this + 0x1b8);
      }
      else if (uVar21 < uVar16) {
        *(ulong *)(this + 0x1c0) = lVar9 + uVar21 * 0x48;
      }
      rVar4 = this[0x231];
      puVar2 = (undefined4 *)(lVar9 + (long)(int)uVar16 * 0x48);
      puVar2[0xc] = fVar30;
      *(undefined2 *)(puVar2 + 0xe) = local_68;
      puVar2[0xd] = fVar29;
      uVar5 = *param_5;
      *puVar2 = 0;
      fVar29 = DAT_020c19fc;
      fVar30 = DAT_020c19f8 + _DAT_020c19f0;
      puVar2[0xf] = uVar5;
      puVar2[0x11] = 0;
      puVar2[9] = 0;
      puVar2[10] = 0;
      puVar2[0xb] = 0x3f800000;
      puVar2[1] = 0;
      puVar2[2] = 0x3f800000;
      if (rVar4 == (rglMesh)0x0) {
        std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                  (this_01,(vector *)(*(long *)(this + 0xb0) + 0x1b8));
        std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                  (this_02,(vector *)(*(long *)(this + 0xb0) + 0x1d0));
        std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                  (this_00,(vector *)(*(long *)(this + 0xb0) + 0x1e8));
        std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                  (this_03,(vector *)(*(long *)(this + 0xb0) + 0x200));
        lVar9 = *(long *)(this + 0xb0);
        *(undefined4 *)(this + 0x270) = *(undefined4 *)(lVar9 + 0x270);
        if (*(void **)(this + 0x268) != (void *)0x0) {
          operator_delete__(*(void **)(this + 0x268));
          *(undefined8 *)(this + 0x268) = 0;
        }
        puVar22 = *(undefined8 **)(this + 0x260);
        if (puVar22 != (undefined8 *)0x0) {
          puVar25 = puVar22 + puVar22[-1] * 6;
          if (puVar25 != puVar22) {
            do {
              puVar22 = puVar25 + -6;
              if ((void *)puVar25[-3] != (void *)0x0) {
                ::operator_delete((void *)puVar25[-3]);
              }
              if ((void *)*puVar22 != (void *)0x0) {
                ::operator_delete((void *)*puVar22);
              }
              puVar25 = puVar22;
            } while (*(undefined8 **)(this + 0x260) != puVar22);
          }
          operator_delete__(puVar22 + -1);
          *(undefined8 *)(this + 0x260) = 0;
        }
        if (*(int *)(lVar9 + 0x270) != 0) {
          if (0x1fc0000000000000 < (ulong)(long)*(int *)(this + 0x270)) goto LAB_00e19561;
          pvVar10 = operator_new__((long)*(int *)(this + 0x270) * 4);
          uVar15 = (ulong)*(int *)(this + 0x270);
          *(void **)(this + 0x268) = pvVar10;
          uVar21 = 0xffffffffffffffff;
          if (uVar15 < 0x2a8000000000001) {
            uVar21 = uVar15 * 0x30 + 8;
          }
          puVar11 = operator_new__(uVar21);
          puVar18 = puVar11 + 1;
          uVar21 = 0;
          *puVar11 = uVar15;
          puVar11 = puVar18;
          if (uVar15 != 0) {
            do {
              uVar21 = uVar21 + 1;
              *puVar11 = 0;
              puVar11[1] = 0;
              puVar11[2] = 0;
              puVar11[3] = 0;
              puVar11[4] = 0;
              puVar11[5] = 0;
              puVar11 = puVar11 + 6;
            } while (uVar15 != uVar21);
          }
          iVar6 = *(int *)(this + 0x270);
          *(ulong **)(this + 0x260) = puVar18;
          if (0 < iVar6) {
            lVar14 = 0;
            iVar20 = 0;
            do {
              plVar19 = (long *)(lVar14 + *(long *)(lVar9 + 0x260));
              pvVar27 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar18 + lVar14);
              lVar17 = *plVar19;
              lVar12 = *(long *)(pvVar27 + 8) - *(long *)pvVar27 >> 2;
              uVar15 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
              uVar21 = lVar12 * -0x5555555555555555;
              if (uVar21 < uVar15) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (pvVar27,uVar15 + lVar12 * 0x5555555555555555);
LAB_00e16b9a:
                lVar17 = *plVar19;
                uVar15 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
              }
              else if (uVar15 < uVar21) {
                *(long *)(pvVar27 + 8) = (plVar19[1] - lVar17) + *(long *)pvVar27;
                goto LAB_00e16b9a;
              }
              if (uVar15 != 0) {
                lVar12 = *(long *)pvVar27;
                uVar21 = 0;
                do {
                  *(undefined8 *)(lVar12 + uVar21 * 0xc) = *(undefined8 *)(lVar17 + uVar21 * 0xc);
                  *(undefined4 *)(lVar12 + 8 + uVar21 * 0xc) =
                       *(undefined4 *)(lVar17 + 8 + uVar21 * 0xc);
                  uVar21 = (ulong)((int)uVar21 + 1);
                } while (uVar21 < uVar15);
              }
              lVar17 = plVar19[3];
              lVar12 = *(long *)(pvVar27 + 0x20) - *(long *)(pvVar27 + 0x18) >> 2;
              uVar15 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
              uVar21 = lVar12 * -0x5555555555555555;
              if (uVar21 < uVar15) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (pvVar27 + 0x18,uVar15 + lVar12 * 0x5555555555555555);
LAB_00e16c22:
                lVar17 = plVar19[3];
                uVar15 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
              }
              else if (uVar15 < uVar21) {
                *(long *)(pvVar27 + 0x20) = (plVar19[4] - lVar17) + *(long *)(pvVar27 + 0x18);
                goto LAB_00e16c22;
              }
              if (uVar15 != 0) {
                lVar12 = *(long *)(pvVar27 + 0x18);
                uVar21 = 0;
                do {
                  *(undefined8 *)(lVar12 + uVar21 * 0xc) = *(undefined8 *)(lVar17 + uVar21 * 0xc);
                  *(undefined4 *)(lVar12 + 8 + uVar21 * 0xc) =
                       *(undefined4 *)(lVar17 + 8 + uVar21 * 0xc);
                  uVar21 = (ulong)((int)uVar21 + 1);
                } while (uVar21 < uVar15);
              }
              iVar6 = *(int *)(this + 0x270);
              iVar20 = iVar20 + 1;
              lVar14 = lVar14 + 0x30;
              if (iVar6 <= iVar20) break;
              puVar18 = *(ulong **)(this + 0x260);
            } while( true );
          }
          memcpy(*(void **)(this + 0x268),*(void **)(lVar9 + 0x268),(long)iVar6 * 4);
        }
        this[0x231] = (rglMesh)0x1;
        lVar9 = *(long *)(this + 0x1b8);
      }
      lVar14 = *(long *)(this + 0x1c0) - lVar9 >> 3;
      uVar21 = lVar14 * -0x71c71c71c71c71c7;
      uVar15 = (ulong)((int)uVar21 + 1);
      if (uVar21 < uVar15) {
        std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                  (this_01,uVar15 + lVar14 * 0x71c71c71c71c71c7);
        lVar9 = *(long *)(this + 0x1b8);
      }
      else if (uVar15 < uVar21) {
        *(ulong *)(this + 0x1c0) = lVar9 + uVar15 * 0x48;
      }
      rVar4 = this[0x231];
      puVar2 = (undefined4 *)(lVar9 + (long)(int)uVar21 * 0x48);
      puVar2[0xc] = fVar30;
      *(undefined2 *)(puVar2 + 0xe) = local_70;
      puVar2[0xd] = fVar29;
      uVar5 = *param_5;
      puVar2[0x11] = 0;
      puVar2[9] = 0;
      puVar2[10] = 0;
      puVar2[0xf] = uVar5;
      puVar2[0xb] = 0x3f800000;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0x3f800000;
      if (rVar4 == (rglMesh)0x0) {
        std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                  (this_01,(vector *)(*(long *)(this + 0xb0) + 0x1b8));
        std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                  (this_02,(vector *)(*(long *)(this + 0xb0) + 0x1d0));
        std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                  (this_00,(vector *)(*(long *)(this + 0xb0) + 0x1e8));
        std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                  (this_03,(vector *)(*(long *)(this + 0xb0) + 0x200));
        lVar9 = *(long *)(this + 0xb0);
        *(undefined4 *)(this + 0x270) = *(undefined4 *)(lVar9 + 0x270);
        if (*(void **)(this + 0x268) != (void *)0x0) {
          operator_delete__(*(void **)(this + 0x268));
          *(undefined8 *)(this + 0x268) = 0;
        }
        puVar22 = *(undefined8 **)(this + 0x260);
        if (puVar22 != (undefined8 *)0x0) {
          puVar25 = puVar22 + puVar22[-1] * 6;
          if (puVar25 != puVar22) {
            do {
              puVar22 = puVar25 + -6;
              if ((void *)puVar25[-3] != (void *)0x0) {
                ::operator_delete((void *)puVar25[-3]);
              }
              if ((void *)*puVar22 != (void *)0x0) {
                ::operator_delete((void *)*puVar22);
              }
              puVar25 = puVar22;
            } while (*(undefined8 **)(this + 0x260) != puVar22);
          }
          operator_delete__(puVar22 + -1);
          *(undefined8 *)(this + 0x260) = 0;
        }
        if (*(int *)(lVar9 + 0x270) != 0) {
          if (0x1fc0000000000000 < (ulong)(long)*(int *)(this + 0x270)) {
LAB_00e19561:
                    /* WARNING: Subroutine does not return */
            __cxa_throw_bad_array_new_length();
          }
          pvVar10 = operator_new__((long)*(int *)(this + 0x270) * 4);
          uVar28 = (ulong)*(int *)(this + 0x270);
          *(void **)(this + 0x268) = pvVar10;
          uVar15 = 0xffffffffffffffff;
          if (uVar28 < 0x2a8000000000001) {
            uVar15 = uVar28 * 0x30 + 8;
          }
          puVar11 = operator_new__(uVar15);
          puVar18 = puVar11 + 1;
          uVar15 = 0;
          *puVar11 = uVar28;
          puVar11 = puVar18;
          if (uVar28 != 0) {
            do {
              uVar15 = uVar15 + 1;
              *puVar11 = 0;
              puVar11[1] = 0;
              puVar11[2] = 0;
              puVar11[3] = 0;
              puVar11[4] = 0;
              puVar11[5] = 0;
              puVar11 = puVar11 + 6;
            } while (uVar28 != uVar15);
          }
          iVar6 = *(int *)(this + 0x270);
          *(ulong **)(this + 0x260) = puVar18;
          if (0 < iVar6) {
            lVar14 = 0;
            iVar20 = 0;
            while( true ) {
              plVar19 = (long *)(lVar14 + *(long *)(lVar9 + 0x260));
              pvVar27 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar18 + lVar14);
              lVar17 = *plVar19;
              lVar12 = *(long *)(pvVar27 + 8) - *(long *)pvVar27 >> 2;
              uVar15 = lVar12 * -0x5555555555555555;
              uVar28 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
              if (uVar15 < uVar28) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (pvVar27,uVar28 + lVar12 * 0x5555555555555555);
                lVar17 = *plVar19;
                uVar28 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
              }
              else if (uVar28 < uVar15) {
                *(long *)(pvVar27 + 8) = (plVar19[1] - lVar17) + *(long *)pvVar27;
                lVar17 = *plVar19;
                uVar28 = (plVar19[1] - lVar17 >> 2) * -0x5555555555555555;
              }
              if (uVar28 != 0) {
                lVar12 = *(long *)pvVar27;
                uVar15 = 0;
                do {
                  *(undefined8 *)(lVar12 + uVar15 * 0xc) = *(undefined8 *)(lVar17 + uVar15 * 0xc);
                  *(undefined4 *)(lVar12 + 8 + uVar15 * 0xc) =
                       *(undefined4 *)(lVar17 + 8 + uVar15 * 0xc);
                  uVar15 = (ulong)((int)uVar15 + 1);
                } while (uVar15 < uVar28);
              }
              lVar17 = plVar19[3];
              lVar12 = *(long *)(pvVar27 + 0x20) - *(long *)(pvVar27 + 0x18) >> 2;
              uVar28 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
              uVar15 = lVar12 * -0x5555555555555555;
              if (uVar15 < uVar28) {
                std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                          (pvVar27 + 0x18,uVar28 + lVar12 * 0x5555555555555555);
                lVar17 = plVar19[3];
                uVar28 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
              }
              else if (uVar28 < uVar15) {
                *(long *)(pvVar27 + 0x20) = (plVar19[4] - lVar17) + *(long *)(pvVar27 + 0x18);
                lVar17 = plVar19[3];
                uVar28 = (plVar19[4] - lVar17 >> 2) * -0x5555555555555555;
              }
              if (uVar28 != 0) {
                lVar12 = *(long *)(pvVar27 + 0x18);
                uVar15 = 0;
                do {
                  *(undefined8 *)(lVar12 + uVar15 * 0xc) = *(undefined8 *)(lVar17 + uVar15 * 0xc);
                  *(undefined4 *)(lVar12 + 8 + uVar15 * 0xc) =
                       *(undefined4 *)(lVar17 + 8 + uVar15 * 0xc);
                  uVar15 = (ulong)((int)uVar15 + 1);
                } while (uVar15 < uVar28);
              }
              iVar6 = *(int *)(this + 0x270);
              iVar20 = iVar20 + 1;
              lVar14 = lVar14 + 0x30;
              if (iVar6 <= iVar20) break;
              puVar18 = *(ulong **)(this + 0x260);
            }
          }
          memcpy(*(void **)(this + 0x268),*(void **)(lVar9 + 0x268),(long)iVar6 * 4);
        }
        this[0x231] = (rglMesh)0x1;
        lVar9 = *(long *)(this + 0x1b8);
      }
      lVar14 = *(long *)(this + 0x1c0) - lVar9 >> 3;
      uVar28 = lVar14 * -0x71c71c71c71c71c7;
      uVar15 = (ulong)((int)uVar28 + 1);
      if (uVar28 < uVar15) {
        std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                  (this_01,uVar15 + lVar14 * 0x71c71c71c71c71c7);
        lVar9 = *(long *)(this + 0x1b8);
      }
      else if (uVar15 < uVar28) {
        *(ulong *)(this + 0x1c0) = lVar9 + uVar15 * 0x48;
      }
      rVar4 = this[0x230];
      this_04 = (vector<rglMesh_face,std::allocator<rglMesh_face>> *)(this + 0x218);
      puVar2 = (undefined4 *)(lVar9 + (long)(int)uVar28 * 0x48);
      uVar7 = CONCAT44(DAT_020c19fc,DAT_020c19f8);
      *(undefined2 *)(puVar2 + 0xe) = local_80;
      *(undefined8 *)(puVar2 + 0xc) = uVar7;
      uVar5 = *param_5;
      puVar2[0x11] = 0;
      puVar2[9] = 0;
      puVar2[10] = 0;
      puVar2[0xb] = 0x3f800000;
      puVar2[0xf] = uVar5;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0x3f800000;
      if (rVar4 == (rglMesh)0x0) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                  (this_04,(vector *)(*(long *)(this + 0xb0) + 0x218));
        this[0x230] = (rglMesh)0x1;
      }
      lVar9 = *(long *)(this + 0x218);
      lVar14 = *(long *)(this + 0x220) - lVar9 >> 1;
      uVar24 = lVar14 * -0x5555555555555555;
      uVar15 = (ulong)((int)uVar24 + 1);
      if (uVar24 < uVar15) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                  (this_04,uVar15 + lVar14 * 0x5555555555555555);
        lVar9 = *(long *)(this + 0x218);
      }
      else if (uVar15 < uVar24) {
        *(ulong *)(this + 0x220) = lVar9 + uVar15 * 6;
      }
      local_d0 = (undefined2)uVar26;
      rVar4 = this[0x230];
      puVar3 = (undefined2 *)(lVar9 + (long)(int)uVar24 * 6);
      *puVar3 = local_d0;
      local_b8 = (undefined2)uVar16;
      puVar3[2] = (short)uVar21;
      puVar3[1] = local_b8;
      if (rVar4 == (rglMesh)0x0) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                  (this_04,(vector *)(*(long *)(this + 0xb0) + 0x218));
        lVar9 = *(long *)(this + 0x218);
        this[0x230] = (rglMesh)0x1;
      }
      lVar14 = *(long *)(this + 0x220) - lVar9 >> 1;
      uVar26 = lVar14 * -0x5555555555555555;
      uVar16 = (ulong)((int)uVar26 + 1);
      if (uVar26 < uVar16) {
        std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                  (this_04,uVar16 + lVar14 * 0x5555555555555555);
        lVar9 = *(long *)(this + 0x218);
      }
      else if (uVar16 < uVar26) {
        *(ulong *)(this + 0x220) = lVar9 + uVar16 * 6;
      }
      local_ac = local_ac + 1;
      puVar3 = (undefined2 *)(lVar9 + (long)(int)uVar26 * 6);
      *puVar3 = local_d0;
      puVar3[1] = (short)uVar21;
      puVar3[2] = (short)uVar28;
      param_2 = iVar13 + 1;
      fVar29 = fVar32;
    } while (param_4 != local_ac);
  }
  this[0x2cc] = (rglMesh)0x1;
  this[0x2ec] = (rglMesh)0x1;
  return;
}

