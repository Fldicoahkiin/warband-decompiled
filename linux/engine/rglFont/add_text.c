// rglFont::add_text(rglString const&, float const&, rglVec2 const&, rglMesh&, unsigned int const&, float const&, float const&, unsigned int, float const&)  Linux 0xde8c40

/* rglFont::add_text(rglString const&, float const&, rglVec2 const&, rglMesh&, unsigned int const&,
   float const&, float const&, unsigned int, float const&) */

undefined8 __thiscall
rglFont::add_text(rglFont *this,rglString *param_1,float *param_2,rglVec2 *param_3,rglMesh *param_4,
                 uint *param_5,float *param_6,float *param_7,uint param_8,float *param_9)

{
  vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *this_00;
  vector<rglMesh_face,std::allocator<rglMesh_face>> *this_01;
  vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *this_02;
  vector<rglVertex_group,std::allocator<rglVertex_group>> *this_03;
  float *pfVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  rglMesh rVar7;
  long lVar8;
  bool bVar9;
  uint *puVar10;
  rglFont *prVar11;
  long lVar12;
  void *pvVar13;
  ulong *puVar14;
  long lVar15;
  long lVar16;
  uint uVar17;
  long lVar18;
  ulong uVar19;
  int iVar20;
  rglFont *prVar21;
  ulong *puVar22;
  vector<rglTrueVec3,std::allocator<rglTrueVec3>> *pvVar23;
  int iVar24;
  int iVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  ulong uVar30;
  int iVar31;
  int iVar32;
  undefined8 *puVar33;
  int iVar34;
  undefined8 *puVar35;
  long *plVar36;
  long in_FS_OFFSET;
  bool bVar37;
  bool bVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  int iStack_101e4;
  uint *puStack_101e0;
  float fStack_101d8;
  float fStack_101d4;
  undefined2 uStack_101d0;
  float fStack_101bc;
  undefined2 uStack_101b0;
  undefined2 uStack_101a8;
  undefined2 uStack_101a0;
  undefined2 uStack_10198;
  vector<rglCorner,std::allocator<rglCorner>> *pvStack_10190;
  float fStack_10164;
  float fStack_10148;
  float fStack_10110;
  float fStack_1010c;
  float fStack_10108;
  float fStack_10100;
  int iStack_100f0;
  int iStack_100ec;
  rglString arStack_100e8 [160];
  uint auStack_10048 [16390];
  
  fVar39 = *param_6;
  fVar43 = (*(float *)param_3 * *(float *)(this + 0x24)) / *(float *)(this + 0x1c);
  fVar4 = *param_2;
  lVar8 = *(long *)(in_FS_OFFSET + 0x28);
  fVar5 = *param_9;
  fStack_10148 = (*(float *)(this + 0x24) * *(float *)(param_3 + 4)) / *(float *)(this + 0x20);
  FUN_00dcbc80(param_1,auStack_10048,&DAT_01417034,&iStack_100f0);
  if ((param_8 & 0x102) == 0) {
    iStack_100ec = 0;
    fVar42 = (float)get_word_width(this,auStack_10048,iStack_100f0,&iStack_100ec,&iStack_100f0);
    if ((param_8 & 0x10000) == 0) {
      fStack_10108 = 0.0;
    }
    else {
      fStack_10108 = *(float *)param_3 * 0.5;
    }
    fStack_10108 = fStack_10108 + fVar43 * 1.001 * fVar42;
    fStack_10110 = *param_6;
    fStack_1010c = *param_7 - fStack_10110;
    if ((fStack_1010c < fStack_10108) && (0.0 < fStack_10108)) {
      if ((param_8 & 0x4000) != 0) {
        fStack_1010c = fStack_10108 - fStack_1010c;
        fVar42 = fStack_10110;
        iVar25 = iStack_100f0;
        goto joined_r0x00dead28;
      }
      fVar43 = fVar43 * (fStack_1010c / fStack_10108);
      fStack_10148 = (fStack_1010c / fStack_10108) * fStack_10148;
    }
  }
  else {
    fStack_10110 = *param_6;
    fStack_10108 = 0.0;
  }
  fStack_1010c = 0.0;
  fVar42 = fStack_10110;
  iVar25 = iStack_100f0;
joined_r0x00dead28:
  fStack_10164 = fVar4;
  fStack_10110 = fVar42;
  if (0 < iVar25) {
    fStack_10100 = 1.0;
    if ((param_8 & 0x800) != 0) {
      fStack_10100 = 1.2;
    }
    iStack_100f0 = iVar25;
    iVar24 = 0;
    do {
      fVar44 = fStack_10108;
      iVar20 = iVar25;
      if ((param_8 & 0x4000) == 0) {
        bVar9 = true;
        fStack_101bc = 0.0;
        iVar34 = iVar25;
        iStack_101e4 = iVar24;
        if (iVar25 <= iVar24) goto LAB_00dea8f0;
LAB_00de8df1:
        puVar10 = auStack_10048 + iStack_101e4;
        uVar17 = *puVar10;
        iVar20 = iStack_101e4;
        if ((uVar17 - 9 < 2) || (uVar17 == 0x20)) {
LAB_00de9aef:
          bVar38 = uVar17 == 10;
          iVar20 = iVar20 + 1;
          if (iVar24 < iVar34) goto LAB_00de8e56;
          goto LAB_00de9b06;
        }
        while (iVar20 = iVar20 + 1, iVar20 != iVar34) {
          uVar17 = puVar10[1];
          puVar10 = puVar10 + 1;
          if ((uVar17 - 9 < 2) || (uVar17 == 0x20)) goto LAB_00de9aef;
        }
        iVar20 = iVar34;
        do {
          bVar38 = false;
          if (iVar24 < iVar34) {
LAB_00de8e56:
            if (iVar20 <= iVar24) goto LAB_00de9b06;
            bVar37 = false;
            fStack_101d8 = 0.0;
            iVar32 = iVar24;
            do {
              iVar25 = iStack_100f0;
              if (bVar37) {
                bVar37 = auStack_10048[iVar32] != 0x3e;
              }
              else {
                uVar17 = auStack_10048[iVar32];
                if (uVar17 == 0x3c) {
                  iVar31 = iVar32 + 5;
                  if (((((iVar31 < iVar34) && (iVar31 < iVar20)) &&
                       (auStack_10048[(long)iVar32 + 1] == 0x69)) &&
                      ((auStack_10048[(long)iVar32 + 2] == 0x6d &&
                       (auStack_10048[(long)iVar32 + 3] == 0x67)))) &&
                     (auStack_10048[(long)iVar32 + 4] == 0x3d)) {
                    rglString::rglString(arStack_100e8);
                    puStack_101e0 = auStack_10048 + (long)iVar32 + 5;
                    iVar32 = iVar31;
                    while( true ) {
                      if ((iVar34 <= iVar32) || (iVar20 <= iVar32)) goto LAB_00deadd7;
                    /* try { // try from 00deab89 to 00deab8d has its CatchHandler @ 00deadec */
                      rglString::append(arStack_100e8,(char)*puStack_101e0);
                      puStack_101e0 = puStack_101e0 + 1;
                      if (*puStack_101e0 == 0x3e) break;
                      iVar32 = iVar32 + 1;
                    }
                    iVar32 = iVar32 + 2;
LAB_00deadd7:
                    rglString::~rglString(arStack_100e8);
                    iVar25 = iStack_100f0;
                  }
                  else {
                    bVar37 = true;
                  }
                }
                else if (uVar17 == 9) {
                  fStack_101d8 = (float)(int)(fStack_101d8 * 4.0) * 0.25 + 0.4;
                }
                else {
                  if ((int)uVar17 < 0x200) {
                    prVar21 = this + (long)(int)uVar17 * 0x1c + 0x70;
                  }
                  else {
                    for (puVar33 = *(undefined8 **)
                                    (*(long *)(this + 0x50) +
                                    ((ulong)(long)(int)uVar17 %
                                    (ulong)(*(long *)(this + 0x58) - *(long *)(this + 0x50) >> 3)) *
                                    8); puVar33 != (undefined8 *)0x0;
                        puVar33 = (undefined8 *)*puVar33) {
                      if (uVar17 == *(uint *)(puVar33 + 1)) {
                        prVar21 = (rglFont *)((long)puVar33 + 0xc);
                        goto LAB_00de9a71;
                      }
                    }
                    prVar21 = this + 0x2c;
                  }
LAB_00de9a71:
                  fStack_101d8 = *(float *)(prVar21 + 0x10) + *(float *)(prVar21 + 0x18) +
                                 fStack_101d8;
                }
              }
              iVar32 = iVar32 + 1;
              iStack_100f0 = iVar25;
            } while ((iVar32 < iVar20) && (iVar32 < iVar34));
            iVar34 = iVar25;
          }
          else {
LAB_00de9b06:
            fStack_101d8 = 0.0;
          }
          fVar44 = 0.0;
          if ((param_8 & 0x10000) != 0) {
            fVar44 = *(float *)param_3 * 0.5;
          }
          fVar44 = fVar44 + fStack_101d8 * fVar43;
          if ((!bVar9) && (*param_7 - *param_6 < fVar44)) {
            fVar44 = fStack_101bc;
LAB_00de8f57:
            fVar42 = *param_6;
            iVar20 = iStack_101e4;
            break;
          }
          if (iVar34 <= iVar20) {
            fVar42 = *param_6;
            break;
          }
          bVar9 = false;
          iStack_101e4 = iVar20;
          if (bVar38) goto LAB_00de8f57;
          fStack_101bc = fVar44;
          if (iVar20 < iVar34) goto LAB_00de8df1;
LAB_00dea8f0:
          iVar20 = iStack_101e4;
        } while( true );
      }
      if (((param_8 & 0x18) == 0) || ((param_8 & 0x300) == 0x200)) {
        fVar39 = 0.0;
        if ((param_8 & 0x10000) != 0) {
          fVar39 = *(float *)param_3 * 0.25;
        }
        fVar39 = (fVar42 - fStack_1010c) + fVar39;
      }
      else if ((param_8 & 0x10) == 0) {
        if ((param_8 & 8) != 0) {
          fVar39 = 0.0;
          if ((param_8 & 0x10000) != 0) {
            fVar39 = *(float *)param_3 * 0.25;
          }
          fVar39 = (*param_7 - fVar44) - fVar39;
        }
      }
      else {
        fVar39 = (*param_7 + fVar42) * 0.5 - fVar44 * 0.5;
      }
      fVar47 = fVar39 / fVar43;
      fVar44 = fVar42;
      if (iVar24 < iVar20) {
        this_00 = (vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(param_4 + 0x1e8);
        this_01 = (vector<rglMesh_face,std::allocator<rglMesh_face>> *)(param_4 + 0x218);
        this_02 = (vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>> *)
                  (param_4 + 0x1d0);
        this_03 = (vector<rglVertex_group,std::allocator<rglVertex_group>> *)(param_4 + 0x200);
        do {
          uVar17 = auStack_10048[iVar24];
          if ((int)uVar17 < 0x200) {
            if (uVar17 != 10) {
              prVar21 = this + (long)(int)uVar17 * 0x1c + 0x70;
              if (uVar17 != 9) goto LAB_00de9075;
              fVar39 = ((float)(int)((fVar39 / fVar43 - fVar47) * 4.0) * 0.25 +
                        *(float *)(this + 0x3870) * 0.25 + fVar47) * fVar43;
            }
          }
          else {
            for (puVar33 = *(undefined8 **)
                            (*(long *)(this + 0x50) +
                            ((ulong)(long)(int)uVar17 %
                            (ulong)(*(long *)(this + 0x58) - *(long *)(this + 0x50) >> 3)) * 8);
                puVar33 != (undefined8 *)0x0; puVar33 = (undefined8 *)*puVar33) {
              if (uVar17 == *(uint *)(puVar33 + 1)) {
                prVar21 = (rglFont *)((long)puVar33 + 0xc);
                goto LAB_00de9075;
              }
            }
            prVar21 = this + 0x2c;
LAB_00de9075:
            fVar39 = fVar43 * *(float *)(prVar21 + 0x10) + fVar39;
            if ((int)uVar17 < 0x200) {
              prVar11 = this + (long)(int)uVar17 * 0x1c + 0x70;
            }
            else {
              for (puVar33 = *(undefined8 **)
                              (*(long *)(this + 0x50) +
                              ((ulong)(long)(int)uVar17 %
                              (ulong)(*(long *)(this + 0x58) - *(long *)(this + 0x50) >> 3)) * 8);
                  puVar33 != (undefined8 *)0x0; puVar33 = (undefined8 *)*puVar33) {
                if (uVar17 == *(uint *)(puVar33 + 1)) {
                  prVar11 = (rglFont *)((long)puVar33 + 0xc);
                  goto LAB_00de90d5;
                }
              }
              prVar11 = this + 0x2c;
            }
LAB_00de90d5:
            fVar41 = *(float *)(prVar11 + 8);
            fStack_101d4 = *(float *)prVar11;
            fVar40 = fVar43 * (fVar41 - fStack_101d4) + fVar39;
            if ((fVar44 < fVar40) && (fVar6 = *param_7, fVar39 < fVar6)) {
              if (fVar44 <= fVar39) {
                fVar44 = fVar39;
              }
              else {
                fStack_101d4 = fVar41 - ((fVar41 - fStack_101d4) * (fVar40 - fVar44)) /
                                        (fVar40 - fVar39);
              }
              if (fVar6 < fVar40) {
                fVar41 = ((fVar6 - fVar44) * (fVar41 - fStack_101d4)) / (fVar40 - fVar44) +
                         fStack_101d4;
                fVar40 = fVar6;
              }
              fVar42 = *(float *)(prVar11 + 0xc);
              fVar6 = *(float *)(prVar11 + 4);
              fVar45 = *(float *)(prVar11 + 0x14);
              if (param_4[0x231] == (rglMesh)0x0) {
                FUN_00dd11c0(param_4);
              }
              lVar12 = *(long *)(param_4 + 0x1e8);
              lVar18 = *(long *)(param_4 + 0x1f0) - lVar12 >> 3;
              uVar19 = lVar18 * -0x5555555555555555;
              uVar26 = (ulong)((int)uVar19 + 1);
              if (uVar19 < uVar26) {
                std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                          (this_00,uVar26 + lVar18 * 0x5555555555555555);
                lVar12 = *(long *)(param_4 + 0x1e8);
              }
              else if (uVar26 < uVar19) {
                *(ulong *)(param_4 + 0x1f0) = lVar12 + uVar26 * 0x18;
              }
              rVar7 = param_4[0x231];
              pfVar1 = (float *)(lVar12 + (long)(int)uVar19 * 0x18);
              fVar46 = (fVar42 - fVar6) * fStack_10148;
              *pfVar1 = fVar44;
              pfVar1[2] = fVar5;
              pfVar1[3] = fVar44;
              pfVar1[5] = fVar5;
              fVar45 = (fVar45 * fStack_10148 - fVar46) + fStack_10164;
              pfVar1[1] = fVar45;
              pfVar1[4] = fVar45;
              if (rVar7 == (rglMesh)0x0) {
                FUN_00dd11c0(param_4);
                lVar12 = *(long *)(param_4 + 0x1e8);
              }
              lVar18 = *(long *)(param_4 + 0x1f0) - lVar12 >> 3;
              uVar26 = lVar18 * -0x5555555555555555;
              uVar27 = (ulong)((int)uVar26 + 1);
              if (uVar26 < uVar27) {
                std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                          (this_00,uVar27 + lVar18 * 0x5555555555555555);
                lVar12 = *(long *)(param_4 + 0x1e8);
              }
              else if (uVar27 < uVar26) {
                *(ulong *)(param_4 + 0x1f0) = lVar12 + uVar27 * 0x18;
              }
              rVar7 = param_4[0x231];
              pfVar1 = (float *)(lVar12 + (long)(int)uVar26 * 0x18);
              *pfVar1 = fVar40;
              pfVar1[1] = fVar45;
              pfVar1[2] = fVar5;
              pfVar1[3] = fVar40;
              pfVar1[4] = fVar45;
              pfVar1[5] = fVar5;
              if (rVar7 == (rglMesh)0x0) {
                FUN_00dd11c0(param_4);
                lVar12 = *(long *)(param_4 + 0x1e8);
              }
              lVar18 = *(long *)(param_4 + 0x1f0) - lVar12 >> 3;
              uVar27 = lVar18 * -0x5555555555555555;
              uVar28 = (ulong)((int)uVar27 + 1);
              if (uVar27 < uVar28) {
                std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                          (this_00,uVar28 + lVar18 * 0x5555555555555555);
                lVar12 = *(long *)(param_4 + 0x1e8);
              }
              else if (uVar28 < uVar27) {
                *(ulong *)(param_4 + 0x1f0) = lVar12 + uVar28 * 0x18;
              }
              fVar46 = fVar46 + fVar45;
              rVar7 = param_4[0x231];
              pfVar1 = (float *)(lVar12 + (long)(int)uVar27 * 0x18);
              *pfVar1 = fVar40;
              pfVar1[1] = fVar46;
              pfVar1[2] = fVar5;
              pfVar1[3] = fVar40;
              pfVar1[4] = fVar46;
              pfVar1[5] = fVar5;
              if (rVar7 == (rglMesh)0x0) {
                std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                          ((vector<rglCorner,std::allocator<rglCorner>> *)(param_4 + 0x1b8),
                           (vector *)(*(long *)(param_4 + 0xb0) + 0x1b8));
                std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                          (this_02,(vector *)(*(long *)(param_4 + 0xb0) + 0x1d0));
                std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                          (this_00,(vector *)(*(long *)(param_4 + 0xb0) + 0x1e8));
                std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                          (this_03,(vector *)(*(long *)(param_4 + 0xb0) + 0x200));
                lVar12 = *(long *)(param_4 + 0xb0);
                *(undefined4 *)(param_4 + 0x270) = *(undefined4 *)(lVar12 + 0x270);
                if (*(void **)(param_4 + 0x268) != (void *)0x0) {
                  operator_delete__(*(void **)(param_4 + 0x268));
                  *(undefined8 *)(param_4 + 0x268) = 0;
                }
                puVar33 = *(undefined8 **)(param_4 + 0x260);
                if (puVar33 != (undefined8 *)0x0) {
                  puVar35 = puVar33 + puVar33[-1] * 6;
                  if (puVar35 != puVar33) {
                    do {
                      puVar33 = puVar35 + -6;
                      if ((void *)puVar35[-3] != (void *)0x0) {
                        ::operator_delete((void *)puVar35[-3]);
                      }
                      if ((void *)*puVar33 != (void *)0x0) {
                        ::operator_delete((void *)*puVar33);
                      }
                      puVar35 = puVar33;
                    } while (*(undefined8 **)(param_4 + 0x260) != puVar33);
                  }
                  operator_delete__(puVar33 + -1);
                  *(undefined8 *)(param_4 + 0x260) = 0;
                }
                if (*(int *)(lVar12 + 0x270) != 0) {
                  if (0x1fc0000000000000 < (ulong)(long)*(int *)(param_4 + 0x270))
                  goto LAB_00deadf1;
                  pvVar13 = operator_new__((long)*(int *)(param_4 + 0x270) * 4);
                  uVar29 = (ulong)*(int *)(param_4 + 0x270);
                  *(void **)(param_4 + 0x268) = pvVar13;
                  uVar28 = 0xffffffffffffffff;
                  if (uVar29 < 0x2a8000000000001) {
                    uVar28 = uVar29 * 0x30 + 8;
                  }
                  puVar14 = operator_new__(uVar28);
                  puVar22 = puVar14 + 1;
                  uVar28 = 0;
                  *puVar14 = uVar29;
                  puVar14 = puVar22;
                  if (uVar29 != 0) {
                    do {
                      uVar28 = uVar28 + 1;
                      *puVar14 = 0;
                      puVar14[1] = 0;
                      puVar14[2] = 0;
                      puVar14[3] = 0;
                      puVar14[4] = 0;
                      puVar14[5] = 0;
                      puVar14 = puVar14 + 6;
                    } while (uVar29 != uVar28);
                  }
                  iVar25 = *(int *)(param_4 + 0x270);
                  *(ulong **)(param_4 + 0x260) = puVar22;
                  if (0 < iVar25) {
                    lVar18 = 0;
                    iVar34 = 0;
                    while( true ) {
                      plVar36 = (long *)(lVar18 + *(long *)(lVar12 + 0x260));
                      pvVar23 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                                ((long)puVar22 + lVar18);
                      lVar16 = *plVar36;
                      lVar15 = *(long *)(pvVar23 + 8) - *(long *)pvVar23 >> 2;
                      uVar28 = lVar15 * -0x5555555555555555;
                      uVar29 = (plVar36[1] - lVar16 >> 2) * -0x5555555555555555;
                      if (uVar28 < uVar29) {
                        std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                  (pvVar23,uVar29 + lVar15 * 0x5555555555555555);
                        lVar16 = *plVar36;
                        uVar29 = (plVar36[1] - lVar16 >> 2) * -0x5555555555555555;
                      }
                      else if (uVar29 < uVar28) {
                        *(long *)(pvVar23 + 8) = (plVar36[1] - lVar16) + *(long *)pvVar23;
                        lVar16 = *plVar36;
                        uVar29 = (plVar36[1] - lVar16 >> 2) * -0x5555555555555555;
                      }
                      if (uVar29 != 0) {
                        lVar15 = *(long *)pvVar23;
                        uVar28 = 0;
                        do {
                          *(undefined8 *)(lVar15 + uVar28 * 0xc) =
                               *(undefined8 *)(lVar16 + uVar28 * 0xc);
                          *(undefined4 *)(lVar15 + 8 + uVar28 * 0xc) =
                               *(undefined4 *)(lVar16 + 8 + uVar28 * 0xc);
                          uVar28 = (ulong)((int)uVar28 + 1);
                        } while (uVar28 < uVar29);
                      }
                      lVar16 = plVar36[3];
                      lVar15 = *(long *)(pvVar23 + 0x20) - *(long *)(pvVar23 + 0x18) >> 2;
                      uVar29 = (plVar36[4] - lVar16 >> 2) * -0x5555555555555555;
                      uVar28 = lVar15 * -0x5555555555555555;
                      if (uVar28 < uVar29) {
                        std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                  (pvVar23 + 0x18,uVar29 + lVar15 * 0x5555555555555555);
                        lVar16 = plVar36[3];
                        uVar29 = (plVar36[4] - lVar16 >> 2) * -0x5555555555555555;
                      }
                      else if (uVar29 < uVar28) {
                        *(long *)(pvVar23 + 0x20) =
                             (plVar36[4] - lVar16) + *(long *)(pvVar23 + 0x18);
                        lVar16 = plVar36[3];
                        uVar29 = (plVar36[4] - lVar16 >> 2) * -0x5555555555555555;
                      }
                      if (uVar29 != 0) {
                        lVar15 = *(long *)(pvVar23 + 0x18);
                        uVar28 = 0;
                        do {
                          *(undefined8 *)(lVar15 + uVar28 * 0xc) =
                               *(undefined8 *)(lVar16 + uVar28 * 0xc);
                          *(undefined4 *)(lVar15 + 8 + uVar28 * 0xc) =
                               *(undefined4 *)(lVar16 + 8 + uVar28 * 0xc);
                          uVar28 = (ulong)((int)uVar28 + 1);
                        } while (uVar28 < uVar29);
                      }
                      iVar25 = *(int *)(param_4 + 0x270);
                      iVar34 = iVar34 + 1;
                      lVar18 = lVar18 + 0x30;
                      if (iVar25 <= iVar34) break;
                      puVar22 = *(ulong **)(param_4 + 0x260);
                    }
                  }
                  memcpy(*(void **)(param_4 + 0x268),*(void **)(lVar12 + 0x268),(long)iVar25 * 4);
                }
                param_4[0x231] = (rglMesh)0x1;
                lVar12 = *(long *)(param_4 + 0x1e8);
              }
              pvStack_10190 = (vector<rglCorner,std::allocator<rglCorner>> *)(param_4 + 0x1b8);
              lVar18 = *(long *)(param_4 + 0x1f0) - lVar12 >> 3;
              uVar28 = lVar18 * -0x5555555555555555;
              uVar29 = (ulong)((int)uVar28 + 1);
              if (uVar28 < uVar29) {
                std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                          (this_00,uVar29 + lVar18 * 0x5555555555555555);
                lVar12 = *(long *)(param_4 + 0x1e8);
              }
              else if (uVar29 < uVar28) {
                *(ulong *)(param_4 + 0x1f0) = lVar12 + uVar29 * 0x18;
              }
              rVar7 = param_4[0x231];
              pfVar1 = (float *)(lVar12 + (long)(int)uVar28 * 0x18);
              *pfVar1 = fVar44;
              pfVar1[1] = fVar46;
              pfVar1[2] = fVar5;
              pfVar1[3] = fVar44;
              pfVar1[4] = fVar46;
              pfVar1[5] = fVar5;
              if (rVar7 == (rglMesh)0x0) {
                FUN_00dd11c0(param_4);
              }
              lVar12 = *(long *)(param_4 + 0x1b8);
              lVar18 = *(long *)(param_4 + 0x1c0) - lVar12 >> 3;
              uVar29 = lVar18 * -0x71c71c71c71c71c7;
              uVar30 = (ulong)((int)uVar29 + 1);
              if (uVar29 < uVar30) {
                std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                          (pvStack_10190,uVar30 + lVar18 * 0x71c71c71c71c71c7);
                lVar12 = *(long *)(param_4 + 0x1b8);
              }
              else if (uVar30 < uVar29) {
                *(ulong *)(param_4 + 0x1c0) = lVar12 + uVar30 * 0x48;
              }
              uStack_101b0 = (undefined2)uVar19;
              rVar7 = param_4[0x231];
              puVar2 = (undefined4 *)(lVar12 + (long)(int)uVar29 * 0x48);
              *(undefined2 *)(puVar2 + 0xe) = uStack_101b0;
              puVar2[0xc] = fStack_101d4;
              puVar2[0xd] = fVar6;
              uVar17 = *param_5;
              puVar2[0x11] = 0;
              puVar2[9] = 0;
              puVar2[10] = 0;
              puVar2[0xb] = 0x3f800000;
              puVar2[0xf] = uVar17;
              *puVar2 = 0;
              puVar2[1] = 0;
              puVar2[2] = 0x3f800000;
              if (rVar7 == (rglMesh)0x0) {
                std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                          (pvStack_10190,(vector *)(*(long *)(param_4 + 0xb0) + 0x1b8));
                std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                          (this_02,(vector *)(*(long *)(param_4 + 0xb0) + 0x1d0));
                std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                          (this_00,(vector *)(*(long *)(param_4 + 0xb0) + 0x1e8));
                std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                          (this_03,(vector *)(*(long *)(param_4 + 0xb0) + 0x200));
                lVar12 = *(long *)(param_4 + 0xb0);
                *(undefined4 *)(param_4 + 0x270) = *(undefined4 *)(lVar12 + 0x270);
                if (*(void **)(param_4 + 0x268) != (void *)0x0) {
                  operator_delete__(*(void **)(param_4 + 0x268));
                  *(undefined8 *)(param_4 + 0x268) = 0;
                }
                puVar33 = *(undefined8 **)(param_4 + 0x260);
                if (puVar33 != (undefined8 *)0x0) {
                  puVar35 = puVar33 + puVar33[-1] * 6;
                  if (puVar35 != puVar33) {
                    do {
                      puVar33 = puVar35 + -6;
                      if ((void *)puVar35[-3] != (void *)0x0) {
                        ::operator_delete((void *)puVar35[-3]);
                      }
                      if ((void *)*puVar33 != (void *)0x0) {
                        ::operator_delete((void *)*puVar33);
                      }
                      puVar35 = puVar33;
                    } while (*(undefined8 **)(param_4 + 0x260) != puVar33);
                  }
                  operator_delete__(puVar33 + -1);
                  *(undefined8 *)(param_4 + 0x260) = 0;
                }
                if (*(int *)(lVar12 + 0x270) != 0) {
                  if (0x1fc0000000000000 < (ulong)(long)*(int *)(param_4 + 0x270))
                  goto LAB_00deadf1;
                  pvVar13 = operator_new__((long)*(int *)(param_4 + 0x270) * 4);
                  uVar30 = (ulong)*(int *)(param_4 + 0x270);
                  *(void **)(param_4 + 0x268) = pvVar13;
                  uVar19 = 0xffffffffffffffff;
                  if (uVar30 < 0x2a8000000000001) {
                    uVar19 = uVar30 * 0x30 + 8;
                  }
                  puVar14 = operator_new__(uVar19);
                  puVar22 = puVar14 + 1;
                  uVar19 = 0;
                  *puVar14 = uVar30;
                  puVar14 = puVar22;
                  if (uVar30 != 0) {
                    do {
                      uVar19 = uVar19 + 1;
                      *puVar14 = 0;
                      puVar14[1] = 0;
                      puVar14[2] = 0;
                      puVar14[3] = 0;
                      puVar14[4] = 0;
                      puVar14[5] = 0;
                      puVar14 = puVar14 + 6;
                    } while (uVar30 != uVar19);
                  }
                  iVar25 = *(int *)(param_4 + 0x270);
                  *(ulong **)(param_4 + 0x260) = puVar22;
                  if (0 < iVar25) {
                    lVar18 = 0;
                    iVar34 = 0;
                    while( true ) {
                      plVar36 = (long *)(lVar18 + *(long *)(lVar12 + 0x260));
                      pvVar23 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                                ((long)puVar22 + lVar18);
                      lVar16 = *plVar36;
                      lVar15 = *(long *)(pvVar23 + 8) - *(long *)pvVar23 >> 2;
                      uVar19 = lVar15 * -0x5555555555555555;
                      uVar30 = (plVar36[1] - lVar16 >> 2) * -0x5555555555555555;
                      if (uVar19 < uVar30) {
                        std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                  (pvVar23,uVar30 + lVar15 * 0x5555555555555555);
                        lVar16 = *plVar36;
                        uVar30 = (plVar36[1] - lVar16 >> 2) * -0x5555555555555555;
                      }
                      else if (uVar30 < uVar19) {
                        *(long *)(pvVar23 + 8) = (plVar36[1] - lVar16) + *(long *)pvVar23;
                        lVar16 = *plVar36;
                        uVar30 = (plVar36[1] - lVar16 >> 2) * -0x5555555555555555;
                      }
                      if (uVar30 != 0) {
                        lVar15 = *(long *)pvVar23;
                        uVar19 = 0;
                        do {
                          *(undefined8 *)(lVar15 + uVar19 * 0xc) =
                               *(undefined8 *)(lVar16 + uVar19 * 0xc);
                          *(undefined4 *)(lVar15 + 8 + uVar19 * 0xc) =
                               *(undefined4 *)(lVar16 + 8 + uVar19 * 0xc);
                          uVar19 = (ulong)((int)uVar19 + 1);
                        } while (uVar19 < uVar30);
                      }
                      lVar16 = plVar36[3];
                      lVar15 = *(long *)(pvVar23 + 0x20) - *(long *)(pvVar23 + 0x18) >> 2;
                      uVar30 = (plVar36[4] - lVar16 >> 2) * -0x5555555555555555;
                      uVar19 = lVar15 * -0x5555555555555555;
                      if (uVar19 < uVar30) {
                        std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                  (pvVar23 + 0x18,uVar30 + lVar15 * 0x5555555555555555);
                        lVar16 = plVar36[3];
                        uVar30 = (plVar36[4] - lVar16 >> 2) * -0x5555555555555555;
                      }
                      else if (uVar30 < uVar19) {
                        *(long *)(pvVar23 + 0x20) =
                             (plVar36[4] - lVar16) + *(long *)(pvVar23 + 0x18);
                        lVar16 = plVar36[3];
                        uVar30 = (plVar36[4] - lVar16 >> 2) * -0x5555555555555555;
                      }
                      if (uVar30 != 0) {
                        lVar15 = *(long *)(pvVar23 + 0x18);
                        uVar19 = 0;
                        do {
                          *(undefined8 *)(lVar15 + uVar19 * 0xc) =
                               *(undefined8 *)(lVar16 + uVar19 * 0xc);
                          *(undefined4 *)(lVar15 + 8 + uVar19 * 0xc) =
                               *(undefined4 *)(lVar16 + 8 + uVar19 * 0xc);
                          uVar19 = (ulong)((int)uVar19 + 1);
                        } while (uVar19 < uVar30);
                      }
                      iVar25 = *(int *)(param_4 + 0x270);
                      iVar34 = iVar34 + 1;
                      lVar18 = lVar18 + 0x30;
                      if (iVar25 <= iVar34) break;
                      puVar22 = *(ulong **)(param_4 + 0x260);
                    }
                  }
                  memcpy(*(void **)(param_4 + 0x268),*(void **)(lVar12 + 0x268),(long)iVar25 * 4);
                }
                param_4[0x231] = (rglMesh)0x1;
                lVar12 = *(long *)(param_4 + 0x1b8);
              }
              lVar18 = *(long *)(param_4 + 0x1c0) - lVar12 >> 3;
              uVar19 = lVar18 * -0x71c71c71c71c71c7;
              uVar30 = (ulong)((int)uVar19 + 1);
              if (uVar19 < uVar30) {
                std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                          (pvStack_10190,uVar30 + lVar18 * 0x71c71c71c71c71c7);
                lVar12 = *(long *)(param_4 + 0x1b8);
              }
              else if (uVar30 < uVar19) {
                *(ulong *)(param_4 + 0x1c0) = lVar12 + uVar30 * 0x48;
              }
              uStack_101a8 = (undefined2)uVar26;
              rVar7 = param_4[0x231];
              puVar2 = (undefined4 *)(lVar12 + (long)(int)uVar19 * 0x48);
              *(undefined2 *)(puVar2 + 0xe) = uStack_101a8;
              puVar2[0xc] = fVar41;
              puVar2[0xd] = fVar6;
              uVar17 = *param_5;
              puVar2[0x11] = 0;
              puVar2[9] = 0;
              puVar2[10] = 0;
              puVar2[0xb] = 0x3f800000;
              puVar2[0xf] = uVar17;
              *puVar2 = 0;
              puVar2[1] = 0;
              puVar2[2] = 0x3f800000;
              if (rVar7 == (rglMesh)0x0) {
                std::vector<rglCorner,std::allocator<rglCorner>>::operator=
                          (pvStack_10190,(vector *)(*(long *)(param_4 + 0xb0) + 0x1b8));
                std::vector<rglCorner_skin_data,std::allocator<rglCorner_skin_data>>::operator=
                          (this_02,(vector *)(*(long *)(param_4 + 0xb0) + 0x1d0));
                std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::operator=
                          (this_00,(vector *)(*(long *)(param_4 + 0xb0) + 0x1e8));
                std::vector<rglVertex_group,std::allocator<rglVertex_group>>::operator=
                          (this_03,(vector *)(*(long *)(param_4 + 0xb0) + 0x200));
                lVar12 = *(long *)(param_4 + 0xb0);
                *(undefined4 *)(param_4 + 0x270) = *(undefined4 *)(lVar12 + 0x270);
                if (*(void **)(param_4 + 0x268) != (void *)0x0) {
                  operator_delete__(*(void **)(param_4 + 0x268));
                  *(undefined8 *)(param_4 + 0x268) = 0;
                }
                puVar33 = *(undefined8 **)(param_4 + 0x260);
                if (puVar33 != (undefined8 *)0x0) {
                  puVar35 = puVar33 + puVar33[-1] * 6;
                  if (puVar35 != puVar33) {
                    do {
                      puVar33 = puVar35 + -6;
                      if ((void *)puVar35[-3] != (void *)0x0) {
                        ::operator_delete((void *)puVar35[-3]);
                      }
                      if ((void *)*puVar33 != (void *)0x0) {
                        ::operator_delete((void *)*puVar33);
                      }
                      puVar35 = puVar33;
                    } while (*(undefined8 **)(param_4 + 0x260) != puVar33);
                  }
                  operator_delete__(puVar33 + -1);
                  *(undefined8 *)(param_4 + 0x260) = 0;
                }
                if (*(int *)(lVar12 + 0x270) != 0) {
                  if (0x1fc0000000000000 < (ulong)(long)*(int *)(param_4 + 0x270)) {
LAB_00deadf1:
                    /* WARNING: Subroutine does not return */
                    __cxa_throw_bad_array_new_length();
                  }
                  pvVar13 = operator_new__((long)*(int *)(param_4 + 0x270) * 4);
                  uVar30 = (ulong)*(int *)(param_4 + 0x270);
                  *(void **)(param_4 + 0x268) = pvVar13;
                  uVar26 = 0xffffffffffffffff;
                  if (uVar30 < 0x2a8000000000001) {
                    uVar26 = uVar30 * 0x30 + 8;
                  }
                  puVar14 = operator_new__(uVar26);
                  puVar22 = puVar14 + 1;
                  uVar26 = 0;
                  *puVar14 = uVar30;
                  puVar14 = puVar22;
                  if (uVar30 != 0) {
                    do {
                      uVar26 = uVar26 + 1;
                      *puVar14 = 0;
                      puVar14[1] = 0;
                      puVar14[2] = 0;
                      puVar14[3] = 0;
                      puVar14[4] = 0;
                      puVar14[5] = 0;
                      puVar14 = puVar14 + 6;
                    } while (uVar30 != uVar26);
                  }
                  iVar25 = *(int *)(param_4 + 0x270);
                  *(ulong **)(param_4 + 0x260) = puVar22;
                  if (0 < iVar25) {
                    lVar18 = 0;
                    iVar34 = 0;
                    while( true ) {
                      plVar36 = (long *)(lVar18 + *(long *)(lVar12 + 0x260));
                      pvVar23 = (vector<rglTrueVec3,std::allocator<rglTrueVec3>> *)
                                ((long)puVar22 + lVar18);
                      lVar16 = *plVar36;
                      lVar15 = *(long *)(pvVar23 + 8) - *(long *)pvVar23 >> 2;
                      uVar26 = lVar15 * -0x5555555555555555;
                      uVar30 = (plVar36[1] - lVar16 >> 2) * -0x5555555555555555;
                      if (uVar26 < uVar30) {
                        std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                  (pvVar23,uVar30 + lVar15 * 0x5555555555555555);
                        lVar16 = *plVar36;
                        uVar30 = (plVar36[1] - lVar16 >> 2) * -0x5555555555555555;
                      }
                      else if (uVar30 < uVar26) {
                        *(long *)(pvVar23 + 8) = (plVar36[1] - lVar16) + *(long *)pvVar23;
                        lVar16 = *plVar36;
                        uVar30 = (plVar36[1] - lVar16 >> 2) * -0x5555555555555555;
                      }
                      if (uVar30 != 0) {
                        lVar15 = *(long *)pvVar23;
                        uVar26 = 0;
                        do {
                          *(undefined8 *)(lVar15 + uVar26 * 0xc) =
                               *(undefined8 *)(lVar16 + uVar26 * 0xc);
                          *(undefined4 *)(lVar15 + 8 + uVar26 * 0xc) =
                               *(undefined4 *)(lVar16 + 8 + uVar26 * 0xc);
                          uVar26 = (ulong)((int)uVar26 + 1);
                        } while (uVar26 < uVar30);
                      }
                      lVar16 = plVar36[3];
                      lVar15 = *(long *)(pvVar23 + 0x20) - *(long *)(pvVar23 + 0x18) >> 2;
                      uVar30 = (plVar36[4] - lVar16 >> 2) * -0x5555555555555555;
                      uVar26 = lVar15 * -0x5555555555555555;
                      if (uVar26 < uVar30) {
                        std::vector<rglTrueVec3,std::allocator<rglTrueVec3>>::_M_default_append
                                  (pvVar23 + 0x18,uVar30 + lVar15 * 0x5555555555555555);
                        lVar16 = plVar36[3];
                        uVar30 = (plVar36[4] - lVar16 >> 2) * -0x5555555555555555;
                      }
                      else if (uVar30 < uVar26) {
                        *(long *)(pvVar23 + 0x20) =
                             (plVar36[4] - lVar16) + *(long *)(pvVar23 + 0x18);
                        lVar16 = plVar36[3];
                        uVar30 = (plVar36[4] - lVar16 >> 2) * -0x5555555555555555;
                      }
                      if (uVar30 != 0) {
                        lVar15 = *(long *)(pvVar23 + 0x18);
                        uVar26 = 0;
                        do {
                          *(undefined8 *)(lVar15 + uVar26 * 0xc) =
                               *(undefined8 *)(lVar16 + uVar26 * 0xc);
                          *(undefined4 *)(lVar15 + 8 + uVar26 * 0xc) =
                               *(undefined4 *)(lVar16 + 8 + uVar26 * 0xc);
                          uVar26 = (ulong)((int)uVar26 + 1);
                        } while (uVar26 < uVar30);
                      }
                      iVar25 = *(int *)(param_4 + 0x270);
                      iVar34 = iVar34 + 1;
                      lVar18 = lVar18 + 0x30;
                      if (iVar25 <= iVar34) break;
                      puVar22 = *(ulong **)(param_4 + 0x260);
                    }
                  }
                  memcpy(*(void **)(param_4 + 0x268),*(void **)(lVar12 + 0x268),(long)iVar25 * 4);
                }
                param_4[0x231] = (rglMesh)0x1;
                lVar12 = *(long *)(param_4 + 0x1b8);
              }
              lVar18 = *(long *)(param_4 + 0x1c0) - lVar12 >> 3;
              uVar30 = lVar18 * -0x71c71c71c71c71c7;
              uVar26 = (ulong)((int)uVar30 + 1);
              if (uVar30 < uVar26) {
                std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                          (pvStack_10190,uVar26 + lVar18 * 0x71c71c71c71c71c7);
                lVar12 = *(long *)(param_4 + 0x1b8);
              }
              else if (uVar26 < uVar30) {
                *(ulong *)(param_4 + 0x1c0) = lVar12 + uVar26 * 0x48;
              }
              uStack_101a0 = (undefined2)uVar27;
              rVar7 = param_4[0x231];
              puVar2 = (undefined4 *)(lVar12 + (long)(int)uVar30 * 0x48);
              *(undefined2 *)(puVar2 + 0xe) = uStack_101a0;
              puVar2[0xc] = fVar41;
              puVar2[0xd] = fVar42;
              uVar17 = *param_5;
              puVar2[0x11] = 0;
              puVar2[9] = 0;
              puVar2[10] = 0;
              puVar2[0xb] = 0x3f800000;
              puVar2[0xf] = uVar17;
              *puVar2 = 0;
              puVar2[1] = 0;
              puVar2[2] = 0x3f800000;
              if (rVar7 == (rglMesh)0x0) {
                FUN_00dd11c0(param_4);
                lVar12 = *(long *)(param_4 + 0x1b8);
              }
              lVar18 = *(long *)(param_4 + 0x1c0) - lVar12 >> 3;
              uVar26 = lVar18 * -0x71c71c71c71c71c7;
              uVar27 = (ulong)((int)uVar26 + 1);
              if (uVar26 < uVar27) {
                std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                          (pvStack_10190,uVar27 + lVar18 * 0x71c71c71c71c71c7);
                lVar12 = *(long *)(param_4 + 0x1b8);
              }
              else if (uVar27 < uVar26) {
                *(ulong *)(param_4 + 0x1c0) = lVar12 + uVar27 * 0x48;
              }
              uStack_10198 = (undefined2)uVar28;
              rVar7 = param_4[0x230];
              puVar2 = (undefined4 *)(lVar12 + (long)(int)uVar26 * 0x48);
              *(undefined2 *)(puVar2 + 0xe) = uStack_10198;
              puVar2[0xc] = fStack_101d4;
              puVar2[0xd] = fVar42;
              uVar17 = *param_5;
              puVar2[0x11] = 0;
              puVar2[9] = 0;
              puVar2[10] = 0;
              puVar2[0xb] = 0x3f800000;
              puVar2[0xf] = uVar17;
              *puVar2 = 0;
              puVar2[1] = 0;
              puVar2[2] = 0x3f800000;
              if (rVar7 == (rglMesh)0x0) {
                std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                          (this_01,(vector *)(*(long *)(param_4 + 0xb0) + 0x218));
                param_4[0x230] = (rglMesh)0x1;
              }
              lVar12 = *(long *)(param_4 + 0x218);
              lVar18 = *(long *)(param_4 + 0x220) - lVar12 >> 1;
              uVar28 = lVar18 * -0x5555555555555555;
              uVar27 = (ulong)((int)uVar28 + 1);
              if (uVar28 < uVar27) {
                std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                          (this_01,uVar27 + lVar18 * 0x5555555555555555);
                lVar12 = *(long *)(param_4 + 0x218);
              }
              else if (uVar27 < uVar28) {
                *(ulong *)(param_4 + 0x220) = lVar12 + uVar27 * 6;
              }
              uStack_101d0 = (undefined2)uVar29;
              rVar7 = param_4[0x230];
              puVar3 = (undefined2 *)(lVar12 + (long)(int)uVar28 * 6);
              *puVar3 = uStack_101d0;
              uStack_101b0 = (undefined2)uVar19;
              puVar3[2] = (short)uVar30;
              puVar3[1] = uStack_101b0;
              if (rVar7 == (rglMesh)0x0) {
                std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                          (this_01,(vector *)(*(long *)(param_4 + 0xb0) + 0x218));
                lVar12 = *(long *)(param_4 + 0x218);
                param_4[0x230] = (rglMesh)0x1;
              }
              lVar18 = *(long *)(param_4 + 0x220) - lVar12 >> 1;
              uVar27 = lVar18 * -0x5555555555555555;
              uVar19 = (ulong)((int)uVar27 + 1);
              if (uVar27 < uVar19) {
                std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                          (this_01,uVar19 + lVar18 * 0x5555555555555555);
                lVar12 = *(long *)(param_4 + 0x218);
              }
              else if (uVar19 < uVar27) {
                *(ulong *)(param_4 + 0x220) = lVar12 + uVar19 * 6;
              }
              puVar3 = (undefined2 *)(lVar12 + (long)(int)uVar27 * 6);
              *puVar3 = uStack_101d0;
              puVar3[1] = (short)uVar30;
              puVar3[2] = (short)uVar26;
              param_4[0x2cc] = (rglMesh)0x1;
              param_4[0x2ec] = (rglMesh)0x1;
              fVar42 = *param_6;
              fVar44 = fVar42;
            }
            fVar39 = fVar43 * *(float *)(prVar21 + 0x18) + fVar39;
          }
          iVar24 = iVar24 + 1;
        } while (iVar24 != iVar20);
        iVar25 = iStack_100f0;
      }
      if ((param_8 & 0x10000) == 0) {
        fVar47 = fVar39 + 0.0;
        if (fVar39 + 0.0 <= fStack_10110) {
          fVar47 = fStack_10110;
        }
        fStack_10110 = fVar47;
      }
      else {
        fVar39 = fVar39 + *(float *)param_3 * 0.25;
        if (fVar39 <= fStack_10110) {
          fVar39 = fStack_10110;
        }
        fStack_10110 = fVar39;
      }
      fStack_10164 = fStack_10164 -
                     *(float *)(param_3 + 4) * 0.9 * *(float *)(this + 0x24) *
                     *(float *)(this + 0x28) * fStack_10100;
      fVar39 = fVar44;
      iVar24 = iVar20;
    } while (iVar20 < iVar25);
  }
  rglMesh::compute_corner_normals(param_4);
  if ((param_8 & 0x110) == 0x110) {
    fVar39 = *param_7 - *param_6;
  }
  else {
    fVar39 = (fStack_10110 - *param_6) + 0.0001;
  }
  if (lVar8 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return CONCAT44((fVar4 - fStack_10164) + 0.001,fVar39);
}

