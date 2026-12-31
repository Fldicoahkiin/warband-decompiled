// rglSkeleton::deform_mesh_Imp(rglSkeleton*, rglMesh*)  Linux 0xe20ab0

/* rglSkeleton::deform_mesh_Imp(rglSkeleton*, rglMesh*) */

void rglSkeleton::deform_mesh_Imp(rglSkeleton *param_1,rglMesh *param_2)

{
  uint *puVar1;
  vector<rglTrueVec3,std::allocator<rglTrueVec3>> *this;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  rglMesh rVar11;
  undefined4 uVar12;
  rglMesh *prVar13;
  undefined8 uVar14;
  bool bVar15;
  int iVar16;
  long lVar17;
  float *pfVar18;
  void *__s;
  void *__s_00;
  void *__s_01;
  void *__s_02;
  int *piVar19;
  ulong uVar20;
  float *pfVar21;
  void *pvVar22;
  ulong *puVar23;
  undefined8 *puVar24;
  ulong uVar25;
  undefined8 *puVar26;
  float *pfVar27;
  undefined8 *puVar28;
  long lVar29;
  ulong unaff_RBP;
  ulong uVar30;
  ulong uVar31;
  undefined8 *puVar32;
  int iVar33;
  long lVar34;
  ulong uVar35;
  long lVar36;
  void *pvVar37;
  ulong *puVar38;
  undefined8 *puVar39;
  ulong uVar40;
  long *plVar41;
  ulong unaff_R12;
  ulong unaff_R13;
  ulong unaff_R14;
  long in_FS_OFFSET;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  void *local_f8 [4];
  float local_d8;
  float fStack_d4;
  undefined8 local_d0;
  float local_c8;
  float fStack_c4;
  undefined8 local_c0;
  float local_b8;
  float fStack_b4;
  undefined8 local_b0;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  rVar11 = param_2[0x231];
  prVar13 = param_2;
  while (rVar11 == (rglMesh)0x0) {
    prVar13 = *(rglMesh **)(prVar13 + 0xb0);
    rVar11 = prVar13[0x231];
  }
  if ((ulong)((*(long *)(prVar13 + 0x1c0) - *(long *)(prVar13 + 0x1b8) >> 3) * -0x71c71c71c71c71c7)
      <= (ulong)((*(long *)(prVar13 + 0x1d8) - *(long *)(prVar13 + 0x1d0) >> 2) *
                -0x3333333333333333)) goto LAB_00e20b49;
  uVar30 = (ulong)(uint)((int)(*(long *)(prVar13 + 0x1f0) - *(long *)(prVar13 + 0x1e8) >> 3) *
                        -0x55555555);
  uVar35 = uVar30 << 4;
  pvVar22 = operator_new__(uVar35);
  uVar30 = uVar30 * 4;
  __s = operator_new__(uVar30);
  local_f8[0] = __s;
  __s_00 = operator_new__(uVar30);
  local_f8[1] = __s_00;
  __s_01 = operator_new__(uVar30);
  local_f8[2] = __s_01;
  __s_02 = operator_new__(uVar30);
  local_f8[3] = __s_02;
  memset(pvVar22,0,uVar35);
  memset(__s,0,uVar30);
  memset(__s_00,0,uVar30);
  memset(__s_01,0,uVar30);
  memset(__s_02,0,uVar30);
  rglString::rglString((rglString *)&local_d8,"_fem");
                    /* try { // try from 00e212aa to 00e212ae has its CatchHandler @ 00e21b0e */
  iVar16 = rglString::search_string((rglString *)(prVar13 + 8),(rglString *)&local_d8,0);
  rglString::~rglString((rglString *)&local_d8);
  bVar15 = false;
  if ((-1 < iVar16) && (bVar15 = true, 0x14 < *(int *)(prVar13 + 0x390))) {
    *(undefined4 *)(prVar13 + 0x390) = 0x14;
  }
  lVar17 = *(long *)(prVar13 + 0x200);
  uVar30 = *(long *)(prVar13 + 0x208) - lVar17 >> 5;
  if (uVar30 != 0) {
    uVar35 = 0;
    do {
      piVar19 = (int *)(uVar35 * 0x20 + lVar17);
      iVar16 = *piVar19;
      if ((iVar16 < 0x14) || (!bVar15)) {
        lVar34 = *(long *)(piVar19 + 2);
        uVar40 = *(long *)(piVar19 + 4) - lVar34 >> 3;
        if (uVar40 != 0) {
          uVar25 = 0;
          do {
            puVar1 = (uint *)(lVar34 + uVar25 * 8);
            uVar20 = 0;
            uVar31 = (ulong)*puVar1;
            do {
              if (*(float *)((long)pvVar22 + uVar20 * 4 + uVar31 * 0x10) <= 1e-05) {
                pvVar37 = local_f8[uVar20 & 0xffffffff];
                *(uint *)((long)pvVar22 + (uVar20 & 0xffffffff) * 4 + uVar31 * 0x10) = puVar1[1];
                *(int *)((long)pvVar37 + uVar31 * 4) = iVar16;
                break;
              }
              uVar20 = uVar20 + 1;
            } while (uVar20 != 4);
            uVar25 = (ulong)((int)uVar25 + 1);
          } while (uVar25 < uVar40);
        }
      }
      uVar35 = (ulong)((int)uVar35 + 1);
    } while (uVar35 < uVar30);
  }
  lVar17 = *(long *)(prVar13 + 0x1b8);
  puVar28 = *(undefined8 **)(prVar13 + 0x1d8);
  puVar24 = *(undefined8 **)(prVar13 + 0x1d0);
  lVar34 = *(long *)(prVar13 + 0x1c0) - lVar17 >> 3;
  uVar35 = lVar34 * -0x71c71c71c71c71c7;
  lVar36 = (long)puVar28 - (long)puVar24 >> 2;
  uVar30 = lVar36 * -0x3333333333333333;
  if (uVar30 < uVar35) {
    uVar40 = uVar35 + lVar36 * 0x3333333333333333;
    if ((ulong)((*(long *)(prVar13 + 0x1e0) - (long)puVar28 >> 2) * -0x3333333333333333) < uVar40) {
      if (lVar36 * 0x3333333333333333 + 0xcccccccccccccccU < uVar40) {
                    /* WARNING: Subroutine does not return */
        std::__throw_length_error("vector::_M_default_append");
      }
      uVar35 = uVar40;
      if (uVar40 <= uVar30) {
        uVar35 = uVar30;
      }
      uVar25 = uVar30 + uVar35;
      if ((CARRY8(uVar30,uVar35)) || (0xccccccccccccccc < uVar25)) {
        uVar25 = 0xfffffffffffffff0;
LAB_00e21ab1:
        puVar26 = ::operator_new(uVar25);
        puVar28 = *(undefined8 **)(prVar13 + 0x1d8);
        lVar34 = (long)puVar26 + uVar25;
        puVar24 = *(undefined8 **)(prVar13 + 0x1d0);
      }
      else {
        if (uVar25 != 0) {
          uVar25 = uVar25 * 0x14;
          goto LAB_00e21ab1;
        }
        lVar34 = 0;
        puVar26 = (undefined8 *)0x0;
      }
      if (puVar28 == puVar24) {
        puVar24 = puVar26;
      }
      else {
        puVar32 = puVar24;
        puVar39 = puVar26;
        do {
          if (puVar39 != (undefined8 *)0x0) {
            *puVar39 = *puVar32;
            puVar39[1] = puVar32[1];
            *(undefined4 *)(puVar39 + 2) = *(undefined4 *)(puVar32 + 2);
          }
          puVar32 = (undefined8 *)((long)puVar32 + 0x14);
          puVar39 = (undefined8 *)((long)puVar39 + 0x14);
        } while (puVar32 != puVar28);
        uVar30 = (long)puVar28 - ((long)puVar24 + 0x14);
        puVar28 = *(undefined8 **)(prVar13 + 0x1d0);
        puVar24 = (undefined8 *)((long)puVar26 + (uVar30 & 0xfffffffffffffffc) + 0x14);
      }
      if (puVar28 != (undefined8 *)0x0) {
        ::operator_delete(puVar28);
      }
      *(undefined8 **)(prVar13 + 0x1d0) = puVar26;
      lVar17 = *(long *)(prVar13 + 0x1b8);
      *(long *)(prVar13 + 0x1e0) = lVar34;
      *(ulong *)(prVar13 + 0x1d8) = (long)puVar24 + uVar40 * 0x14;
      uVar35 = (*(long *)(prVar13 + 0x1c0) - lVar17 >> 3) * -0x71c71c71c71c71c7;
    }
    else {
      *(ulong *)(prVar13 + 0x1d8) = (long)puVar28 + uVar40 * 0x14;
    }
  }
  else if (uVar35 < uVar30) {
    *(long *)(prVar13 + 0x1d8) = (long)puVar24 + lVar34 * 0x1c71c71c71c71c74;
  }
  if (uVar35 != 0) {
    lVar34 = *(long *)(prVar13 + 0x1d0);
    uVar30 = 0;
    do {
      fVar43 = 0.0;
      uVar35 = 0;
      pfVar27 = (float *)(lVar34 + uVar30 * 0x14);
      pvVar37 = __s;
      while( true ) {
        uVar40 = (ulong)*(ushort *)(lVar17 + 0x38 + uVar30 * 0x48);
        uVar25 = uVar35 & 0xffffffff;
        uVar12 = *(undefined4 *)((long)pvVar37 + uVar40 * 4);
        lVar17 = (long)(int)uVar35;
        uVar35 = uVar35 + 1;
        pfVar27[lVar17] = *(float *)((long)pvVar22 + uVar25 * 4 + uVar40 * 0x10);
        *(char *)((long)pfVar27 + lVar17 + 0x10) = (char)uVar12;
        lVar34 = *(long *)(prVar13 + 0x1d0);
        pfVar27 = (float *)(lVar34 + uVar30 * 0x14);
        fVar43 = fVar43 + pfVar27[lVar17];
        if (uVar35 == 4) break;
        lVar17 = *(long *)(prVar13 + 0x1b8);
        pvVar37 = local_f8[uVar35];
      }
      if (fVar43 < 1.0) {
        *pfVar27 = *pfVar27 + (1.0 - fVar43);
      }
      else if (1.0005 < fVar43) {
        pfVar21 = pfVar27;
        do {
          pfVar18 = pfVar21 + 1;
          *pfVar21 = *pfVar21 * (1.0 / fVar43);
          pfVar21 = pfVar18;
        } while (pfVar18 != pfVar27 + 4);
      }
      lVar17 = *(long *)(prVar13 + 0x1b8);
      uVar30 = (ulong)((int)uVar30 + 1);
    } while (uVar30 < (ulong)((*(long *)(prVar13 + 0x1c0) - lVar17 >> 3) * -0x71c71c71c71c71c7));
  }
  operator_delete__(pvVar22);
  operator_delete__(__s);
  operator_delete__(__s_00);
  operator_delete__(__s_01);
  operator_delete__(__s_02);
LAB_00e20b49:
  puVar24 = *(undefined8 **)(param_2 + 0x388);
  if (puVar24 == (undefined8 *)0x0) {
    puVar24 = operator_new__(0x800);
    *(undefined8 **)(param_2 + 0x388) = puVar24;
  }
  iVar16 = *(int *)(param_2 + 0x390);
  if (0 < iVar16) {
    lVar36 = 0;
    iVar33 = 0;
    lVar17 = *(long *)(*(long *)(param_1 + 0x10) + 0xc0);
    lVar34 = *(long *)(param_1 + 8);
    puVar28 = puVar24;
    do {
      fVar43 = *(float *)(lVar34 + 0x10);
      unaff_RBP = unaff_RBP & 0xffffffff00000000;
      unaff_R12 = unaff_R12 & 0xffffffff00000000;
      fVar44 = *(float *)(lVar34 + 0x20);
      unaff_R13 = unaff_R13 & 0xffffffff00000000;
      iVar33 = iVar33 + 1;
      fVar45 = *(float *)(lVar34 + 0x90);
      fVar46 = *(float *)(lVar34 + 0xa0);
      fVar47 = *(float *)(lVar34 + 0x30);
      fVar2 = *(float *)(lVar34 + 0xb0);
      fVar3 = *(float *)(lVar34 + 0x9c);
      fVar4 = *(float *)(lVar34 + 0x8c);
      fVar5 = *(float *)(lVar34 + 0x88);
      fVar6 = *(float *)(lVar34 + 0xac);
      fVar7 = *(float *)(lVar34 + 0xc);
      fVar8 = *(float *)(lVar34 + 0x1c);
      fVar42 = fVar43 * fVar45 + fVar44 * fVar46 + fVar47 * fVar2;
      fVar9 = *(float *)(lVar34 + 0x2c);
      fStack_b4 = fVar43 * fVar4 + fVar44 * fVar3 + fVar47 * fVar6;
      local_b8 = fVar47 * *(float *)(lVar34 + 0xa8) +
                 fVar44 * *(float *)(lVar34 + 0x98) + fVar43 * fVar5;
      fVar44 = fVar8 * fVar46 + fVar7 * fVar45 + fVar9 * fVar2;
      fVar47 = fVar45 * *(float *)(lVar34 + 8) + fVar46 * *(float *)(lVar34 + 0x18) +
               fVar2 * *(float *)(lVar34 + 0x28);
      fStack_c4 = fVar9 * fVar6 + fVar7 * fVar4 + fVar8 * fVar3;
      local_c8 = fVar7 * fVar5 + fVar8 * *(float *)(lVar34 + 0x98) +
                 fVar9 * *(float *)(lVar34 + 0xa8);
      fStack_d4 = fVar4 * *(float *)(lVar34 + 8) + *(float *)(lVar34 + 0x18) * fVar3 +
                  fVar6 * *(float *)(lVar34 + 0x28);
      local_d8 = *(float *)(lVar34 + 0x28) * *(float *)(lVar34 + 0xa8) +
                 fVar5 * *(float *)(lVar34 + 8) +
                 *(float *)(lVar34 + 0x18) * *(float *)(lVar34 + 0x98);
      local_d0 = CONCAT44((int)(unaff_R13 >> 0x20),fVar47);
      local_c0 = CONCAT44((int)(unaff_R12 >> 0x20),fVar44);
      local_b0 = CONCAT44((int)(unaff_RBP >> 0x20),fVar42);
      *puVar28 = CONCAT44(fStack_d4,local_d8);
      puVar28[1] = local_d0;
      puVar28[2] = CONCAT44(fStack_c4,local_c8);
      puVar28[3] = local_c0;
      puVar28[4] = CONCAT44(fStack_b4,local_b8);
      puVar28[5] = local_b0;
      uVar14 = *(undefined8 *)(lVar34 + 0xc0);
      puVar28[6] = *(undefined8 *)(lVar34 + 0xb8);
      pfVar27 = (float *)(lVar17 + lVar36);
      lVar36 = lVar36 + 0x10;
      puVar28[7] = uVar14;
      fVar43 = -pfVar27[1];
      fVar46 = -*pfVar27;
      fVar45 = -pfVar27[2];
      puVar28[6] = CONCAT44(fStack_b4 * fVar45 + fStack_c4 * fVar43 + fStack_d4 * fVar46 +
                            *(float *)((long)puVar28 + 0x34),
                            local_b8 * fVar45 + local_d8 * fVar46 + local_c8 * fVar43 +
                            *(float *)(puVar28 + 6));
      *(undefined4 *)((long)puVar28 + 0xc) = 0;
      unaff_R14 = unaff_R14 & 0xffffffff00000000 |
                  (ulong)(uint)(fVar42 * fVar45 + fVar47 * fVar46 + fVar44 * fVar43 +
                               *(float *)(puVar28 + 7));
      *(undefined4 *)((long)puVar28 + 0x1c) = 0;
      *(undefined4 *)((long)puVar28 + 0x2c) = 0;
      puVar28[7] = unaff_R14;
      *(undefined4 *)((long)puVar28 + 0x3c) = 0x3f800000;
      lVar34 = lVar34 + 0x248;
      puVar28 = puVar28 + 8;
    } while (iVar33 < iVar16);
  }
  if (-1 < *(int *)(*(long *)(*(long *)(param_2 + 0x150) + 0x168) + 0xac)) {
    if (param_2[0x231] == (rglMesh)0x0) {
      std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                ((vector<rglCorner,std::allocator<rglCorner>> *)(param_2 + 0x1b8),
                 (vector *)(*(long *)(param_2 + 0xb0) + 0x1b8));
      std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                ((vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                 (param_2 + 0x1d0),(vector *)(*(long *)(param_2 + 0xb0) + 0x1d0));
      std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                ((vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(param_2 + 0x1e8),
                 (vector *)(*(long *)(param_2 + 0xb0) + 0x1e8));
      std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                ((vector<rglVertex_group,std::allocator<rglVertex_group>> *)(param_2 + 0x200),
                 (vector *)(*(long *)(param_2 + 0xb0) + 0x200));
      lVar17 = *(long *)(param_2 + 0xb0);
      *(undefined4 *)(param_2 + 0x270) = *(undefined4 *)(lVar17 + 0x270);
      if (*(void **)(param_2 + 0x268) != (void *)0x0) {
        operator_delete__(*(void **)(param_2 + 0x268));
        *(undefined8 *)(param_2 + 0x268) = 0;
      }
      puVar28 = *(undefined8 **)(param_2 + 0x260);
      if (puVar28 != (undefined8 *)0x0) {
        puVar32 = puVar28 + puVar28[-1] * 6;
        puVar26 = puVar32;
        if (puVar28 != puVar32) {
          do {
            puVar32 = puVar26 + -6;
            if ((void *)puVar26[-3] != (void *)0x0) {
              ::operator_delete((void *)puVar26[-3]);
            }
            if ((void *)*puVar32 != (void *)0x0) {
              ::operator_delete((void *)*puVar32);
            }
            puVar26 = puVar32;
          } while (*(undefined8 **)(param_2 + 0x260) != puVar32);
        }
        operator_delete__(puVar32 + -1);
        *(undefined8 *)(param_2 + 0x260) = 0;
      }
      if (*(int *)(lVar17 + 0x270) != 0) {
        if (0x1fc0000000000000 < (ulong)(long)*(int *)(param_2 + 0x270)) {
                    /* WARNING: Subroutine does not return */
          __cxa_throw_bad_array_new_length();
        }
        pvVar22 = operator_new__((long)*(int *)(param_2 + 0x270) * 4);
        uVar30 = (ulong)*(int *)(param_2 + 0x270);
        *(void **)(param_2 + 0x268) = pvVar22;
        uVar35 = 0xffffffffffffffff;
        if (uVar30 < 0x2a8000000000001) {
          uVar35 = uVar30 * 0x30 + 8;
        }
        puVar23 = operator_new__(uVar35);
        puVar38 = puVar23 + 1;
        uVar35 = 0;
        *puVar23 = uVar30;
        puVar23 = puVar38;
        if (uVar30 != 0) {
          do {
            uVar35 = uVar35 + 1;
            *puVar23 = 0;
            puVar23[1] = 0;
            puVar23[2] = 0;
            puVar23[3] = 0;
            puVar23[4] = 0;
            puVar23[5] = 0;
            puVar23 = puVar23 + 6;
          } while (uVar30 != uVar35);
        }
        iVar16 = *(int *)(param_2 + 0x270);
        *(ulong **)(param_2 + 0x260) = puVar38;
        if (0 < iVar16) {
          lVar34 = 0;
          iVar33 = 0;
          do {
            plVar41 = (long *)(lVar34 + *(long *)(lVar17 + 0x260));
            this = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)((long)puVar38 + lVar34);
            lVar36 = *plVar41;
            lVar29 = *(long *)(this + 8) - *(long *)this >> 2;
            uVar35 = (plVar41[1] - lVar36 >> 2) * -0x5555555555555555;
            uVar30 = lVar29 * -0x5555555555555555;
            if (uVar30 < uVar35) {
              std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                        (this,uVar35 + lVar29 * 0x5555555555555555);
LAB_00e217e4:
              lVar36 = *plVar41;
              uVar35 = (plVar41[1] - lVar36 >> 2) * -0x5555555555555555;
            }
            else if (uVar35 < uVar30) {
              *(long *)(this + 8) = (plVar41[1] - lVar36) + *(long *)this;
              goto LAB_00e217e4;
            }
            if (uVar35 != 0) {
              lVar29 = *(long *)this;
              uVar30 = 0;
              do {
                *(undefined8 *)(lVar29 + uVar30 * 0xc) = *(undefined8 *)(lVar36 + uVar30 * 0xc);
                *(undefined4 *)(lVar29 + 8 + uVar30 * 0xc) =
                     *(undefined4 *)(lVar36 + 8 + uVar30 * 0xc);
                uVar30 = (ulong)((int)uVar30 + 1);
              } while (uVar30 < uVar35);
            }
            lVar36 = plVar41[3];
            lVar29 = *(long *)(this + 0x20) - *(long *)(this + 0x18) >> 2;
            uVar35 = (plVar41[4] - lVar36 >> 2) * -0x5555555555555555;
            uVar30 = lVar29 * -0x5555555555555555;
            if (uVar30 < uVar35) {
              std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                        (this + 0x18,uVar35 + lVar29 * 0x5555555555555555);
LAB_00e2186a:
              lVar36 = plVar41[3];
              uVar35 = (plVar41[4] - lVar36 >> 2) * -0x5555555555555555;
            }
            else if (uVar35 < uVar30) {
              *(long *)(this + 0x20) = (plVar41[4] - lVar36) + *(long *)(this + 0x18);
              goto LAB_00e2186a;
            }
            if (uVar35 != 0) {
              lVar29 = *(long *)(this + 0x18);
              uVar30 = 0;
              do {
                *(undefined8 *)(lVar29 + uVar30 * 0xc) = *(undefined8 *)(lVar36 + uVar30 * 0xc);
                *(undefined4 *)(lVar29 + 8 + uVar30 * 0xc) =
                     *(undefined4 *)(lVar36 + 8 + uVar30 * 0xc);
                uVar30 = (ulong)((int)uVar30 + 1);
              } while (uVar30 < uVar35);
            }
            iVar16 = *(int *)(param_2 + 0x270);
            iVar33 = iVar33 + 1;
            lVar34 = lVar34 + 0x30;
            if (iVar16 <= iVar33) break;
            puVar38 = *(ulong **)(param_2 + 0x260);
          } while( true );
        }
        memcpy(*(void **)(param_2 + 0x268),*(void **)(lVar17 + 0x268),(long)iVar16 * 4);
      }
      param_2[0x231] = (rglMesh)0x1;
    }
    lVar17 = *(long *)(param_2 + 0x1c0) - *(long *)(param_2 + 0x1b8) >> 3;
    if (lVar17 * -0x71c71c71c71c71c7 != 0) {
      lVar34 = *(long *)(param_2 + 0x1d0);
      lVar36 = *(long *)(param_2 + 0x1e8);
      pfVar27 = (float *)(*(long *)(param_2 + 0x1b8) + 0x28);
      lVar17 = lVar34 + lVar17 * 0x1c71c71c71c71c74;
      do {
        lVar29 = 0;
        pfVar21 = (float *)(lVar36 + (ulong)*(ushort *)(pfVar27 + 4) * 0x18);
        pfVar21[3] = 0.0;
        pfVar21[4] = 0.0;
        pfVar21[5] = 0.0;
        pfVar27[-1] = 0.0;
        *pfVar27 = 0.0;
        pfVar27[1] = 0.0;
        do {
          fVar43 = *(float *)(lVar34 + lVar29 * 4);
          if (1e-05 < fVar43) {
            fVar44 = *pfVar21;
            fVar45 = pfVar21[1];
            fVar46 = pfVar21[2];
            pfVar18 = (float *)(puVar24 + (long)*(char *)(lVar34 + 0x10 + lVar29) * 8);
            fVar47 = pfVar18[2];
            fVar2 = pfVar18[6];
            fVar3 = pfVar18[10];
            fVar4 = pfVar18[1];
            fVar5 = pfVar18[5];
            fVar6 = *pfVar18;
            fVar7 = pfVar18[4];
            fVar8 = pfVar18[9];
            fVar9 = pfVar18[8];
            fVar42 = pfVar18[0xc];
            fVar10 = pfVar18[0xd];
            pfVar21[5] = (fVar2 * fVar45 + fVar47 * fVar44 + fVar3 * fVar46 + pfVar18[0xe]) * fVar43
                         + pfVar21[5];
            pfVar21[4] = (fVar45 * fVar5 + fVar44 * fVar4 + fVar46 * fVar8 + fVar10) * fVar43 +
                         pfVar21[4];
            pfVar21[3] = fVar43 * (fVar46 * fVar9 + fVar45 * fVar7 + fVar44 * fVar6 + fVar42) +
                         pfVar21[3];
            fVar43 = pfVar27[-10];
            fVar44 = pfVar27[-9];
            fVar45 = pfVar27[-8];
            fVar46 = *(float *)(lVar34 + lVar29 * 4);
            pfVar27[-1] = (fVar9 * fVar45 + fVar7 * fVar44 + fVar6 * fVar43) * fVar46 + pfVar27[-1];
            *pfVar27 = (fVar8 * fVar45 + fVar5 * fVar44 + fVar4 * fVar43) * fVar46 + *pfVar27;
            pfVar27[1] = fVar46 * (fVar3 * fVar45 + fVar47 * fVar43 + fVar2 * fVar44) + pfVar27[1];
          }
          lVar29 = lVar29 + 1;
        } while (lVar29 != 4);
        lVar34 = lVar34 + 0x14;
        pfVar27 = pfVar27 + 0x12;
      } while (lVar17 != lVar34);
    }
    *(uint *)(*(long *)(param_2 + 0x150) + 0xb0) =
         *(uint *)(*(long *)(param_2 + 0x150) + 0xb0) | 0x800;
    param_2[0x2cc] = (rglMesh)0x1;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

