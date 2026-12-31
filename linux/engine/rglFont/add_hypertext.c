// rglFont::add_hypertext(rglString const&, float const&, rglVec2 const&, rglMesh&, unsigned int const&, unsigned int const&, unsigned int const&, float const&, float const&, unsigned int, int, std::vector<rglVec3, std::allocator<rglVec3>>&, std::vector<rglVec3, std::allocator<rglVec3>>&, std::vector<int, std::allocator<int>>&, std::vector<rglHyperlink_value_types, std::allocator<rglHyperlink_value_types>>&, std::vector<int, std::allocator<int>>&)  Linux 0xf8b420

/* rglFont::add_hypertext(rglString const&, float const&, rglVec2 const&, rglMesh&, unsigned int
   const&, unsigned int const&, unsigned int const&, float const&, float const&, unsigned int, int,
   std::vector<rglVec3, std::allocator<rglVec3> >&, std::vector<rglVec3, std::allocator<rglVec3> >&,
   std::vector<int, std::allocator<int> >&, std::vector<rglHyperlink_value_types,
   std::allocator<rglHyperlink_value_types> >&, std::vector<int, std::allocator<int> >&) */

undefined8 __thiscall
rglFont::add_hypertext
          (rglFont *this,rglString *param_1,float *param_2,rglVec2 *param_3,rglMesh *param_4,
          uint *param_5,uint *param_6,uint *param_7,float *param_8,float *param_9,uint param_10,
          int param_11,vector *param_12,vector *param_13,vector *param_14,vector *param_15,
          vector *param_16)

{
  vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *pvVar1;
  vector<rglMesh_face,std::allocator<rglMesh_face>> *pvVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  rglHyperlink_value_types *prVar6;
  float fVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  rglMesh rVar12;
  long lVar13;
  long *plVar14;
  int *piVar15;
  undefined8 *puVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  float fVar20;
  uint uVar21;
  uint *puVar22;
  long *plVar23;
  rglFont *prVar24;
  rglFont *prVar25;
  char *__nptr;
  int *piVar26;
  long lVar27;
  ulong uVar28;
  uint uVar29;
  int iVar30;
  int iVar31;
  long lVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  int iVar37;
  int iVar38;
  ulong uVar39;
  long in_FS_OFFSET;
  bool bVar40;
  bool bVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  int iStack_105bc;
  float fStack_105b0;
  int iStack_10598;
  float fStack_10568;
  int iStack_10550;
  float fStack_1054c;
  uint *puStack_10530;
  undefined2 uStack_10528;
  undefined2 uStack_10520;
  float fStack_104f0;
  float fStack_104ec;
  float fStack_104e0;
  char cStack_104cd;
  int iStack_104cc;
  int iStack_104c8;
  int iStack_104c4;
  int iStack_104c0;
  int iStack_104bc;
  float fStack_104b8;
  float fStack_104b4;
  float fStack_104b0;
  undefined4 uStack_104ac;
  rglString arStack_104a8 [20];
  int iStack_10494;
  rglString arStack_10408 [160];
  rglString arStack_10368 [160];
  rglString arStack_102c8 [160];
  rglString arStack_10228 [160];
  rglString arStack_10188 [160];
  float fStack_100e8;
  float fStack_100e4;
  float fStack_100e0;
  uint auStack_10048 [16390];
  
  lVar13 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(param_12 + 8) = *(undefined8 *)param_12;
  *(undefined8 *)(param_13 + 8) = *(undefined8 *)param_13;
  fStack_104b8 = *param_8;
  fStack_104b0 = 0.0;
  *(undefined8 *)(param_14 + 8) = *(undefined8 *)param_14;
  fVar43 = *(float *)(this + 0x24);
  fVar7 = *param_2;
  *(undefined8 *)(param_15 + 8) = *(undefined8 *)param_15;
  *(undefined8 *)(param_16 + 8) = *(undefined8 *)param_16;
  fStack_105b0 = (*(float *)param_3 * fVar43) / *(float *)(this + 0x1c);
  fStack_1054c = (fVar43 * *(float *)(param_3 + 4)) / *(float *)(this + 0x20);
  fStack_104b4 = fVar7;
  FUN_00eba860(param_1,auStack_10048,&DAT_0142d8b0,&iStack_104cc);
  if ((param_10 & 0x102) == 0) {
    iStack_104bc = 0;
    fVar43 = (float)get_word_width(this,auStack_10048,iStack_104cc,&iStack_104bc,&iStack_104cc);
    fVar42 = 0.0;
    if ((param_10 & 0x10000) != 0) {
      fVar42 = *(float *)param_3 * 0.5;
    }
    fVar42 = fVar42 + fVar43 * fStack_105b0 * 1.001;
    fStack_104f0 = *param_8;
    fVar43 = *param_9 - fStack_104f0;
    if ((fVar42 <= fVar43) || (fVar42 <= 0.0)) {
      fStack_104ec = 0.0;
    }
    else if ((param_10 & 0x4000) == 0) {
      fStack_104ec = 0.0;
      fStack_105b0 = fStack_105b0 * (fVar43 / fVar42);
      fStack_1054c = (fVar43 / fVar42) * fStack_1054c;
    }
    else {
      fStack_104ec = fVar42 - fVar43;
    }
  }
  else {
    fStack_104f0 = *param_8;
    fStack_104ec = 0.0;
  }
  iStack_104c8 = -1;
  if (iStack_104cc < 1) {
LAB_00f8e28a:
    rglMesh::compute_corner_normals(param_4);
    if ((param_10 & 0x110) == 0x110) {
      fVar43 = *param_9 - *param_8;
    }
    else {
      fVar43 = (fStack_104f0 - *param_8) + 0.0001;
    }
    if (lVar13 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return CONCAT44((fVar7 - fStack_104b4) + 0.001,fVar43);
  }
  fStack_104e0 = 1.0;
  if ((param_10 & 0x800) != 0) {
    fStack_104e0 = 1.2;
  }
  iStack_10550 = 0;
  bVar18 = false;
  bVar19 = false;
  iStack_10598 = 0;
LAB_00f8b609:
  bVar17 = true;
  fVar43 = 0.0;
  iStack_105bc = iStack_10598;
  iVar31 = iStack_104cc;
  fStack_10568 = fVar43;
  if (iStack_104cc <= iStack_10598) goto LAB_00f8c4c7;
LAB_00f8b638:
  puVar22 = auStack_10048 + iStack_105bc;
  uVar29 = *puVar22;
  iVar30 = iStack_105bc;
  if ((uVar29 - 9 < 2) || (uVar29 == 0x20)) {
LAB_00f8c470:
    bVar41 = uVar29 == 10;
    iVar30 = iVar30 + 1;
    if (iStack_10598 < iVar30) goto LAB_00f8b696;
    goto LAB_00f8c487;
  }
  while (iVar30 = iVar30 + 1, iVar30 != iVar31) {
    uVar29 = puVar22[1];
    puVar22 = puVar22 + 1;
    if ((uVar29 - 9 < 2) || (uVar29 == 0x20)) goto LAB_00f8c470;
  }
  iVar30 = iVar31;
  do {
    bVar41 = false;
    if (iStack_10598 < iVar30) {
LAB_00f8b696:
      if (iVar31 <= iStack_10598) goto LAB_00f8c487;
      fVar42 = 0.0;
      bVar40 = false;
      iVar38 = iStack_10598;
      do {
        if (bVar40) {
          bVar40 = auStack_10048[iVar38] != 0x3e;
        }
        else {
          uVar29 = auStack_10048[iVar38];
          if (uVar29 == 0x3c) {
            iVar37 = iVar38 + 5;
            if ((((iVar37 < iVar31) && (iVar37 < iVar30)) &&
                (auStack_10048[(long)iVar38 + 1] == 0x69)) &&
               (((auStack_10048[(long)iVar38 + 2] == 0x6d &&
                 (auStack_10048[(long)iVar38 + 3] == 0x67)) &&
                (auStack_10048[(long)iVar38 + 4] == 0x3d)))) {
              rglString::rglString((rglString *)&fStack_100e8);
              puStack_10530 = auStack_10048 + (long)iVar38 + 5;
              for (iVar38 = iVar37; (iVar38 < iVar30 && (iVar38 < iVar31)); iVar38 = iVar38 + 1) {
                    /* try { // try from 00f8d596 to 00f8d59a has its CatchHandler @ 00f8e37c */
                rglString::append((rglString *)&fStack_100e8,(char)*puStack_10530);
                puStack_10530 = puStack_10530 + 1;
                if (*puStack_10530 == 0x3e) {
                  iVar38 = iVar38 + 2;
                  rglString::~rglString((rglString *)&fStack_100e8);
                  goto joined_r0x00f8b6c1;
                }
              }
              rglString::~rglString((rglString *)&fStack_100e8);
            }
            else {
              bVar40 = true;
            }
          }
          else if (uVar29 == 9) {
            fVar42 = (float)(int)(fVar42 * 4.0) * 0.25 + 0.4;
          }
          else {
            if ((int)uVar29 < 0x200) {
              prVar25 = this + (long)(int)uVar29 * 0x1c + 0x70;
            }
            else {
              for (puVar16 = *(undefined8 **)
                              (*(long *)(this + 0x50) +
                              ((ulong)(long)(int)uVar29 %
                              (ulong)(*(long *)(this + 0x58) - *(long *)(this + 0x50) >> 3)) * 8);
                  puVar16 != (undefined8 *)0x0; puVar16 = (undefined8 *)*puVar16) {
                if (uVar29 == *(uint *)(puVar16 + 1)) {
                  prVar25 = (rglFont *)((long)puVar16 + 0xc);
                  goto LAB_00f8c3f1;
                }
              }
              prVar25 = this + 0x2c;
            }
LAB_00f8c3f1:
            fVar42 = *(float *)(prVar25 + 0x10) + *(float *)(prVar25 + 0x18) + fVar42;
          }
        }
joined_r0x00f8b6c1:
        iVar38 = iVar38 + 1;
      } while ((iVar38 < iVar30) && (iVar38 < iVar31));
      iVar31 = iStack_104cc;
    }
    else {
LAB_00f8c487:
      fVar42 = 0.0;
    }
    fVar43 = 0.0;
    uVar29 = param_10 & 0x10000;
    if ((param_10 & 0x10000) != 0) {
      fVar43 = *(float *)param_3 * 0.5;
    }
    fVar43 = fVar43 + fVar42 * fStack_105b0;
    if ((!bVar17) && (*param_9 - *param_8 < fVar43)) {
      fVar43 = fStack_10568;
LAB_00f8b790:
      if ((param_10 & 0x18) == 0) {
LAB_00f8d432:
        fStack_104b8 = 0.0;
        if (uVar29 != 0) {
          fStack_104b8 = *(float *)param_3 * 0.25;
        }
        fStack_104b8 = fStack_104b8 + (*param_8 - fStack_104ec);
      }
      else {
LAB_00f8b79e:
        if ((param_10 & 0x300) == 0x200) goto LAB_00f8d432;
        if ((param_10 & 0x10) == 0) {
          if ((param_10 & 8) != 0) {
            fStack_104b8 = 0.0;
            if (uVar29 != 0) {
              fStack_104b8 = *(float *)param_3 * 0.25;
            }
            fStack_104b8 = (*param_9 - fVar43) - fStack_104b8;
          }
        }
        else {
          fStack_104b8 = (*param_8 + *param_9) * 0.5 - fVar43 * 0.5;
        }
      }
      fVar43 = fStack_104b8 / fStack_105b0;
      if (iStack_105bc <= iStack_10598) goto LAB_00f8c517;
      iVar31 = iStack_10598;
      break;
    }
    iStack_105bc = iVar30;
    if (iVar31 <= iVar30) {
      if ((param_10 & 0x18) != 0) goto LAB_00f8b79e;
      goto LAB_00f8d432;
    }
    bVar17 = false;
    if (bVar41) goto LAB_00f8b790;
    fStack_10568 = fVar43;
    if (iVar30 < iVar31) goto LAB_00f8b638;
LAB_00f8c4c7:
    iVar30 = iStack_105bc;
    fStack_10568 = fVar43;
  } while( true );
LAB_00f8b836:
  do {
    iVar30 = iVar31;
    if (bVar18) {
      if (auStack_10048[iVar30] != 0x3e) goto LAB_00f8b829;
      if (bVar19) {
        iVar31 = iVar30 + 1;
        fStack_100e0 = fStack_104b0 + 0.0;
        fStack_100e8 = fStack_104b8 + 0.0;
        fStack_100e4 = *(float *)(param_3 + 4) * 0.9 * *(float *)(this + 0x24) *
                       *(float *)(this + 0x28) + fStack_104b4;
        std::vector<rglVec3,std::allocator<rglVec3>>::emplace_back<rglVec3>
                  ((vector<rglVec3,std::allocator<rglVec3>> *)param_13,(rglVec3 *)&fStack_100e8);
        bVar18 = false;
        bVar19 = false;
        goto LAB_00f8b82c;
      }
      iStack_104c8 = iStack_104c8 + 1;
      rglString::rglString(arStack_104a8);
      iVar31 = iStack_10550 + 1;
      if (iVar31 < iVar30) {
        do {
                    /* try { // try from 00f8c60b to 00f8c635 has its CatchHandler @ 00f8e4b6 */
          rglString::append(arStack_104a8,(char)auStack_10048[iVar31]);
          iVar31 = iVar31 + 1;
        } while (iVar31 != iVar30);
      }
      rglString::convert_to_lowercase(arStack_104a8);
      rglString::rglString(arStack_10408,"trp=");
                    /* try { // try from 00f8c648 to 00f8c64c has its CatchHandler @ 00f8e320 */
      iVar31 = rglString::search_string(arStack_104a8,arStack_10408,0);
      rglString::~rglString(arStack_10408);
      if (iVar31 == 0) {
        iStack_104bc = 1;
                    /* try { // try from 00f8c67f to 00f8c6da has its CatchHandler @ 00f8e4b6 */
        std::vector<rglHyperlink_value_types,std::allocator<rglHyperlink_value_types>>::
        emplace_back<rglHyperlink_value_types>
                  ((vector<rglHyperlink_value_types,std::allocator<rglHyperlink_value_types>> *)
                   param_15,(rglHyperlink_value_types *)&iStack_104bc);
      }
      else {
                    /* try { // try from 00f8d4cd to 00f8d4d1 has its CatchHandler @ 00f8e4b6 */
        rglString::rglString(arStack_10368,"fac=");
                    /* try { // try from 00f8d4e4 to 00f8d4e8 has its CatchHandler @ 00f8e503 */
        iVar31 = rglString::search_string(arStack_104a8,arStack_10368,0);
        rglString::~rglString(arStack_10368);
        if (iVar31 == 0) {
          iStack_104bc = 2;
                    /* try { // try from 00f8d51b to 00f8d51f has its CatchHandler @ 00f8e4b6 */
          std::vector<rglHyperlink_value_types,std::allocator<rglHyperlink_value_types>>::
          emplace_back<rglHyperlink_value_types>
                    ((vector<rglHyperlink_value_types,std::allocator<rglHyperlink_value_types>> *)
                     param_15,(rglHyperlink_value_types *)&iStack_104bc);
        }
        else {
                    /* try { // try from 00f8d756 to 00f8d75a has its CatchHandler @ 00f8e4b6 */
          rglString::rglString(arStack_102c8,"p=");
                    /* try { // try from 00f8d76d to 00f8d771 has its CatchHandler @ 00f8e4be */
          iVar31 = rglString::search_string(arStack_104a8,arStack_102c8,0);
          rglString::~rglString(arStack_102c8);
          if (iVar31 == 0) {
            iStack_104bc = 3;
                    /* try { // try from 00f8d7a4 to 00f8d7a8 has its CatchHandler @ 00f8e4b6 */
            std::vector<rglHyperlink_value_types,std::allocator<rglHyperlink_value_types>>::
            emplace_back<rglHyperlink_value_types>
                      ((vector<rglHyperlink_value_types,std::allocator<rglHyperlink_value_types>> *)
                       param_15,(rglHyperlink_value_types *)&iStack_104bc);
          }
          else {
                    /* try { // try from 00f8dccf to 00f8dcd3 has its CatchHandler @ 00f8e4b6 */
            rglString::rglString(arStack_10228,"qst=");
                    /* try { // try from 00f8dce6 to 00f8dcea has its CatchHandler @ 00f8e4c3 */
            iVar31 = rglString::search_string(arStack_104a8,arStack_10228,0);
            rglString::~rglString(arStack_10228);
            if (iVar31 == 0) {
              iStack_104bc = 4;
                    /* try { // try from 00f8dd1d to 00f8dd21 has its CatchHandler @ 00f8e4b6 */
              std::vector<rglHyperlink_value_types,std::allocator<rglHyperlink_value_types>>::
              emplace_back<rglHyperlink_value_types>
                        ((vector<rglHyperlink_value_types,std::allocator<rglHyperlink_value_types>>
                          *)param_15,(rglHyperlink_value_types *)&iStack_104bc);
            }
            else {
              rglString::rglString(arStack_10188,"ip=");
                    /* try { // try from 00f8de62 to 00f8de66 has its CatchHandler @ 00f8e4c8 */
              rglString::search_string(arStack_104a8,arStack_10188,0);
              rglString::~rglString(arStack_10188);
              iStack_104bc = 5;
                    /* try { // try from 00f8de8f to 00f8de93 has its CatchHandler @ 00f8e4b6 */
              std::vector<rglHyperlink_value_types,std::allocator<rglHyperlink_value_types>>::
              emplace_back<rglHyperlink_value_types>
                        ((vector<rglHyperlink_value_types,std::allocator<rglHyperlink_value_types>>
                          *)param_15,(rglHyperlink_value_types *)&iStack_104bc);
            }
          }
        }
      }
      cStack_104cd = '=';
      iStack_104bc = iStack_10494;
      iStack_104c0 = rglString::search_char(arStack_104a8,&cStack_104cd,0);
      iStack_104c0 = iStack_104c0 + 1;
      rglString::get_substring((int *)&fStack_100e8,(int *)arStack_104a8);
                    /* try { // try from 00f8c6e3 to 00f8c6e7 has its CatchHandler @ 00f8e4a1 */
      __nptr = (char *)rglString::char_p((rglString *)&fStack_100e8);
      lVar32 = strtol(__nptr,(char **)0x0,10);
      iStack_104c4 = (int)lVar32;
      rglString::~rglString((rglString *)&fStack_100e8);
      piVar26 = *(int **)(param_16 + 8);
      if (piVar26 == *(int **)(param_16 + 0x10)) {
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)param_16,&iStack_104c4);
      }
      else {
        if (piVar26 != (int *)0x0) {
          *piVar26 = iStack_104c4;
        }
        *(int **)(param_16 + 8) = piVar26 + 1;
      }
      puVar16 = *(undefined8 **)(param_12 + 8);
      if (puVar16 == *(undefined8 **)(param_12 + 0x10)) {
                    /* try { // try from 00f8ddf8 to 00f8de4f has its CatchHandler @ 00f8e4b6 */
        std::vector<rglVec3,std::allocator<rglVec3>>::_M_emplace_back_aux<rglVec3>
                  ((vector<rglVec3,std::allocator<rglVec3>> *)param_12,(rglVec3 *)&fStack_104b8);
        piVar26 = *(int **)(param_14 + 8);
        if (piVar26 != *(int **)(param_14 + 0x10)) goto LAB_00f8c788;
LAB_00f8de10:
        std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                  ((vector<int,std::allocator<int>> *)param_14,&iStack_104c8);
      }
      else {
        if (puVar16 != (undefined8 *)0x0) {
          *puVar16 = CONCAT44(fStack_104b4,fStack_104b8);
          puVar16[1] = CONCAT44(uStack_104ac,fStack_104b0);
        }
        *(undefined8 **)(param_12 + 8) = puVar16 + 2;
        piVar26 = *(int **)(param_14 + 8);
        if (piVar26 == *(int **)(param_14 + 0x10)) goto LAB_00f8de10;
LAB_00f8c788:
        if (piVar26 != (int *)0x0) {
          *piVar26 = iStack_104c8;
        }
        *(int **)(param_14 + 8) = piVar26 + 1;
      }
      iVar31 = iVar30 + 1;
      rglString::~rglString(arStack_104a8);
      bVar18 = false;
      bVar19 = true;
    }
    else {
      lVar32 = (long)iVar30;
      uVar21 = auStack_10048[lVar32];
      if (uVar21 == 0x3c) {
        iVar38 = iVar30 + 5;
        if (iVar38 < iStack_105bc) {
          iVar31 = iVar30 + 1;
          if ((((auStack_10048[iVar31] != 0x69) || (auStack_10048[iVar30 + 2] != 0x6d)) ||
              (auStack_10048[iVar30 + 3] != 0x67)) || (auStack_10048[iVar30 + 4] != 0x3d)) {
            bVar18 = true;
            iStack_10550 = iVar30;
            if (iStack_105bc <= iVar31) break;
            goto LAB_00f8b836;
          }
          rglString::rglString((rglString *)&fStack_100e8);
          uVar21 = auStack_10048[iVar38];
          while( true ) {
                    /* try { // try from 00f8c8e8 to 00f8c920 has its CatchHandler @ 00f8e52a */
            rglString::append((rglString *)&fStack_100e8,(char)uVar21);
            iVar30 = iVar38 + 1;
            uVar21 = auStack_10048[iVar30];
            if (uVar21 == 0x3e) break;
            if (iVar30 == iStack_105bc) goto LAB_00f8c902;
            iVar38 = iVar30;
          }
          iVar30 = iVar38 + 2;
LAB_00f8c902:
          rglString::replace_spaces_with_underscores((rglString *)&fStack_100e8);
          lVar32 = rglResource_manager::get_mesh
                             ((rglResource_manager *)rgl_rm,(rglString *)&fStack_100e8);
          if (lVar32 != 0) {
            fStack_104b8 = (*(float *)(lVar32 + 0x3a4) - *(float *)(lVar32 + 0x394)) * 0.25 +
                           fStack_104b8;
          }
          lVar32 = (long)iVar30;
          rglString::~rglString((rglString *)&fStack_100e8);
          uVar21 = auStack_10048[lVar32];
          if (uVar21 != 0x3c) goto LAB_00f8b850;
        }
        bVar18 = true;
        iVar31 = iVar30 + 1;
        iStack_10550 = iVar30;
      }
      else {
LAB_00f8b850:
        fVar20 = fStack_104b0;
        fVar42 = fStack_104b4;
        if (uVar21 != 10) {
          if (uVar21 == 9) {
            fStack_104b8 = ((float)(int)((fStack_104b8 / fStack_105b0 - fVar43) * 4.0) * 0.25 +
                            *(float *)(this + 0x3870) * 0.25 + fVar43) * fStack_105b0;
          }
          else {
            if (bVar19) {
              if (iStack_10598 == iVar30) {
                puVar4 = *(undefined4 **)(param_15 + 8);
                prVar6 = (rglHyperlink_value_types *)
                         (*(long *)param_15 + -4 + ((long)puVar4 - *(long *)param_15 >> 2) * 4);
                if (puVar4 == *(undefined4 **)(param_15 + 0x10)) {
                  std::vector<rglHyperlink_value_types,std::allocator<rglHyperlink_value_types>>::
                  _M_emplace_back_aux<rglHyperlink_value_types>
                            ((vector<rglHyperlink_value_types,std::allocator<rglHyperlink_value_types>>
                              *)param_15,prVar6);
                }
                else {
                  if (puVar4 != (undefined4 *)0x0) {
                    *puVar4 = *(undefined4 *)prVar6;
                  }
                  *(undefined4 **)(param_15 + 8) = puVar4 + 1;
                }
                piVar15 = *(int **)(param_16 + 8);
                piVar26 = (int *)(*(long *)param_16 + -4 +
                                 ((long)piVar15 - *(long *)param_16 >> 2) * 4);
                if (piVar15 == *(int **)(param_16 + 0x10)) {
                  std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                            ((vector<int,std::allocator<int>> *)param_16,piVar26);
                }
                else {
                  if (piVar15 != (int *)0x0) {
                    *piVar15 = *piVar26;
                  }
                  *(int **)(param_16 + 8) = piVar15 + 1;
                }
                puVar16 = *(undefined8 **)(param_12 + 8);
                if (puVar16 == *(undefined8 **)(param_12 + 0x10)) {
                  std::vector<rglVec3,std::allocator<rglVec3>>::_M_emplace_back_aux<rglVec3>
                            ((vector<rglVec3,std::allocator<rglVec3>> *)param_12,
                             (rglVec3 *)&fStack_104b8);
                }
                else {
                  if (puVar16 != (undefined8 *)0x0) {
                    *puVar16 = CONCAT44(fStack_104b4,fStack_104b8);
                    puVar16[1] = CONCAT44(uStack_104ac,fStack_104b0);
                  }
                  *(undefined8 **)(param_12 + 8) = puVar16 + 2;
                }
                piVar26 = *(int **)(param_14 + 8);
                if (piVar26 == *(int **)(param_14 + 0x10)) {
                  std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                            ((vector<int,std::allocator<int>> *)param_14,&iStack_104c8);
                }
                else {
                  if (piVar26 != (int *)0x0) {
                    *piVar26 = iStack_104c8;
                  }
                  *(int **)(param_14 + 8) = piVar26 + 1;
                }
              }
              fVar20 = fStack_104b0;
              fVar42 = fStack_104b4;
              uVar21 = auStack_10048[lVar32];
              puVar22 = param_6;
              if ((int)uVar21 < 0x200) {
                prVar24 = this + (long)(int)uVar21 * 0x1c + 0x70;
                if (param_11 == iStack_104c8) {
                  puVar22 = param_7;
                }
                fVar44 = fStack_105b0 * *(float *)(this + (long)(int)uVar21 * 0x1c + 0x80) +
                         fStack_104b8;
                prVar25 = prVar24;
                fStack_104b8 = fVar44;
              }
              else {
                lVar32 = *(long *)(this + 0x50);
                plVar23 = *(long **)(lVar32 + ((ulong)(long)(int)uVar21 %
                                              (ulong)(*(long *)(this + 0x58) - lVar32 >> 3)) * 8);
                if (plVar23 == (long *)0x0) {
LAB_00f8c7d8:
                  prVar25 = this + 0x2c;
                  fVar44 = fStack_105b0 * *(float *)(this + 0x3c) + fStack_104b8;
                  fStack_104b8 = fVar44;
                  if (param_11 != iStack_104c8) goto LAB_00f8b908;
                  puVar22 = param_7;
                }
                else {
                  uVar8 = *(uint *)(plVar23 + 1);
                  plVar14 = plVar23;
                  while (uVar21 != uVar8) {
                    plVar14 = (long *)*plVar14;
                    if (plVar14 == (long *)0x0) goto LAB_00f8c7d8;
                    uVar8 = *(uint *)(plVar14 + 1);
                  }
                  prVar25 = (rglFont *)((long)plVar14 + 0xc);
                  fVar44 = fStack_105b0 * *(float *)((long)plVar14 + 0x1c) + fStack_104b8;
                  fStack_104b8 = fVar44;
                  if (param_11 == iStack_104c8) {
                    puVar22 = param_7;
                    goto LAB_00f8b934;
                  }
LAB_00f8b908:
                  plVar23 = *(long **)(lVar32 + ((ulong)(long)(int)uVar21 %
                                                (ulong)(*(long *)(this + 0x58) - lVar32 >> 3)) * 8);
                  fVar44 = fStack_104b8;
                }
                while( true ) {
                  if (plVar23 == (long *)0x0) break;
LAB_00f8b934:
                  if (uVar21 == *(uint *)(plVar23 + 1)) {
                    prVar24 = (rglFont *)((long)plVar23 + 0xc);
                    goto LAB_00f8b93d;
                  }
                  plVar23 = (long *)*plVar23;
                }
                prVar24 = this + 0x2c;
              }
LAB_00f8b93d:
              fVar48 = *(float *)(prVar24 + 8);
              fVar46 = *(float *)prVar24;
              fVar9 = *param_8;
              fVar47 = fStack_105b0 * (fVar48 - fVar46) + fVar44;
              if (fVar9 < fVar47) {
                fVar10 = *param_9;
                if (fVar44 < fVar10) {
                  if (fVar44 < fVar9) {
                    fVar46 = fVar48 - ((fVar48 - fVar46) * (fVar47 - fVar9)) / (fVar47 - fVar44);
                    fVar44 = fVar9;
                  }
                  if (fVar10 < fVar47) {
                    fVar48 = ((fVar48 - fVar46) * (fVar10 - fVar44)) / (fVar47 - fVar44) + fVar46;
                    fVar47 = fVar10;
                  }
                  fVar9 = *(float *)(prVar24 + 0xc);
                  fVar10 = *(float *)(prVar24 + 4);
                  fVar11 = *(float *)(prVar24 + 0x14);
                  if (param_4[0x231] == (rglMesh)0x0) {
                    FUN_00ecdf90(param_4);
                  }
                  lVar32 = *(long *)(param_4 + 0x1e8);
                  pvVar1 = (vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)
                           (param_4 + 0x1e8);
                  lVar27 = *(long *)(param_4 + 0x1f0) - lVar32 >> 3;
                  uVar28 = lVar27 * -0x5555555555555555;
                  uVar33 = (ulong)((int)uVar28 + 1);
                  if (uVar28 < uVar33) {
                    std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                              (pvVar1,uVar33 + lVar27 * 0x5555555555555555);
                    lVar32 = *(long *)(param_4 + 0x1e8);
                  }
                  else if (uVar33 < uVar28) {
                    *(ulong *)(param_4 + 0x1f0) = lVar32 + uVar33 * 0x18;
                  }
                  rVar12 = param_4[0x231];
                  pfVar3 = (float *)(lVar32 + (long)(int)uVar28 * 0x18);
                  *pfVar3 = fVar44;
                  fVar45 = (fVar9 - fVar10) * fStack_1054c;
                  pfVar3[2] = fVar20;
                  pfVar3[3] = fVar44;
                  pfVar3[5] = fVar20;
                  fVar42 = (fVar11 * fStack_1054c - fVar45) + fVar42;
                  pfVar3[1] = fVar42;
                  pfVar3[4] = fVar42;
                  if (rVar12 == (rglMesh)0x0) {
                    FUN_00ecdf90(param_4);
                    lVar32 = *(long *)(param_4 + 0x1e8);
                  }
                  lVar27 = *(long *)(param_4 + 0x1f0) - lVar32 >> 3;
                  uVar36 = lVar27 * -0x5555555555555555;
                  uVar33 = (ulong)((int)uVar36 + 1);
                  if (uVar36 < uVar33) {
                    std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                              (pvVar1,uVar33 + lVar27 * 0x5555555555555555);
                    lVar32 = *(long *)(param_4 + 0x1e8);
                  }
                  else if (uVar33 < uVar36) {
                    *(ulong *)(param_4 + 0x1f0) = lVar32 + uVar33 * 0x18;
                  }
                  rVar12 = param_4[0x231];
                  pfVar3 = (float *)(lVar32 + (long)(int)uVar36 * 0x18);
                  *pfVar3 = fVar47;
                  pfVar3[1] = fVar42;
                  pfVar3[2] = fVar20;
                  pfVar3[3] = fVar47;
                  pfVar3[4] = fVar42;
                  pfVar3[5] = fVar20;
                  if (rVar12 == (rglMesh)0x0) {
                    FUN_00ecdf90(param_4);
                    lVar32 = *(long *)(param_4 + 0x1e8);
                  }
                  lVar27 = *(long *)(param_4 + 0x1f0) - lVar32 >> 3;
                  uVar33 = lVar27 * -0x5555555555555555;
                  uVar34 = (ulong)((int)uVar33 + 1);
                  if (uVar33 < uVar34) {
                    std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                              (pvVar1,uVar34 + lVar27 * 0x5555555555555555);
                    lVar32 = *(long *)(param_4 + 0x1e8);
                  }
                  else if (uVar34 < uVar33) {
                    *(ulong *)(param_4 + 0x1f0) = lVar32 + uVar34 * 0x18;
                  }
                  fVar42 = fVar42 + fVar45;
                  rVar12 = param_4[0x231];
                  pfVar3 = (float *)(lVar32 + (long)(int)uVar33 * 0x18);
                  *pfVar3 = fVar47;
                  pfVar3[1] = fVar42;
                  pfVar3[2] = fVar20;
                  pfVar3[3] = fVar47;
                  pfVar3[4] = fVar42;
                  pfVar3[5] = fVar20;
                  if (rVar12 == (rglMesh)0x0) {
                    FUN_00ecdf90(param_4);
                    lVar32 = *(long *)(param_4 + 0x1e8);
                  }
                  lVar27 = *(long *)(param_4 + 0x1f0) - lVar32 >> 3;
                  uVar35 = lVar27 * -0x5555555555555555;
                  uVar34 = (ulong)((int)uVar35 + 1);
                  if (uVar35 < uVar34) {
                    std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                              (pvVar1,uVar34 + lVar27 * 0x5555555555555555);
                    lVar32 = *(long *)(param_4 + 0x1e8);
                  }
                  else if (uVar34 < uVar35) {
                    *(ulong *)(param_4 + 0x1f0) = lVar32 + uVar34 * 0x18;
                  }
                  rVar12 = param_4[0x231];
                  pfVar3 = (float *)(lVar32 + (long)(int)uVar35 * 0x18);
                  *pfVar3 = fVar44;
                  pfVar3[1] = fVar42;
                  pfVar3[2] = fVar20;
                  pfVar3[3] = fVar44;
                  pfVar3[4] = fVar42;
                  pfVar3[5] = fVar20;
                  if (rVar12 == (rglMesh)0x0) {
                    FUN_00ecdf90(param_4);
                  }
                  lVar32 = *(long *)(param_4 + 0x1b8);
                  lVar27 = *(long *)(param_4 + 0x1c0) - lVar32 >> 3;
                  uVar39 = lVar27 * -0x71c71c71c71c71c7;
                  uVar34 = (ulong)((int)uVar39 + 1);
                  if (uVar39 < uVar34) {
                    std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                              ((vector<rglCorner,std::allocator<rglCorner>> *)(param_4 + 0x1b8),
                               uVar34 + lVar27 * 0x71c71c71c71c71c7);
                    lVar32 = *(long *)(param_4 + 0x1b8);
                  }
                  else if (uVar34 < uVar39) {
                    *(ulong *)(param_4 + 0x1c0) = lVar32 + uVar34 * 0x48;
                  }
                  rVar12 = param_4[0x231];
                  puVar4 = (undefined4 *)(lVar32 + (long)(int)uVar39 * 0x48);
                  *(short *)(puVar4 + 0xe) = (short)uVar28;
                  puVar4[0xc] = fVar46;
                  puVar4[0xd] = fVar10;
                  uVar21 = *puVar22;
                  puVar4[0x11] = 0;
                  puVar4[9] = 0;
                  puVar4[10] = 0;
                  puVar4[0xf] = uVar21;
                  puVar4[0xb] = 0x3f800000;
                  *puVar4 = 0;
                  puVar4[1] = 0;
                  puVar4[2] = 0x3f800000;
                  if (rVar12 == (rglMesh)0x0) {
                    FUN_00ecdf90(param_4);
                    lVar32 = *(long *)(param_4 + 0x1b8);
                  }
                  lVar27 = *(long *)(param_4 + 0x1c0) - lVar32 >> 3;
                  uVar28 = lVar27 * -0x71c71c71c71c71c7;
                  uVar34 = (ulong)((int)uVar28 + 1);
                  if (uVar28 < uVar34) {
                    std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                              ((vector<rglCorner,std::allocator<rglCorner>> *)(param_4 + 0x1b8),
                               uVar34 + lVar27 * 0x71c71c71c71c71c7);
                    lVar32 = *(long *)(param_4 + 0x1b8);
                  }
                  else if (uVar34 < uVar28) {
                    *(ulong *)(param_4 + 0x1c0) = lVar32 + uVar34 * 0x48;
                  }
                  rVar12 = param_4[0x231];
                  puVar4 = (undefined4 *)(lVar32 + (long)(int)uVar28 * 0x48);
                  puVar4[0xc] = fVar48;
                  *(short *)(puVar4 + 0xe) = (short)uVar36;
                  puVar4[0xd] = fVar10;
                  uVar21 = *puVar22;
                  puVar4[0x11] = 0;
                  puVar4[9] = 0;
                  puVar4[10] = 0;
                  puVar4[0xf] = uVar21;
                  puVar4[0xb] = 0x3f800000;
                  *puVar4 = 0;
                  puVar4[1] = 0;
                  puVar4[2] = 0x3f800000;
                  if (rVar12 == (rglMesh)0x0) {
                    FUN_00ecdf90(param_4);
                    lVar32 = *(long *)(param_4 + 0x1b8);
                  }
                  lVar27 = *(long *)(param_4 + 0x1c0) - lVar32 >> 3;
                  uVar34 = lVar27 * -0x71c71c71c71c71c7;
                  uVar36 = (ulong)((int)uVar34 + 1);
                  if (uVar34 < uVar36) {
                    std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                              ((vector<rglCorner,std::allocator<rglCorner>> *)(param_4 + 0x1b8),
                               uVar36 + lVar27 * 0x71c71c71c71c71c7);
                    lVar32 = *(long *)(param_4 + 0x1b8);
                  }
                  else if (uVar36 < uVar34) {
                    *(ulong *)(param_4 + 0x1c0) = lVar32 + uVar36 * 0x48;
                  }
                  rVar12 = param_4[0x231];
                  puVar4 = (undefined4 *)(lVar32 + (long)(int)uVar34 * 0x48);
                  puVar4[0xc] = fVar48;
                  *(short *)(puVar4 + 0xe) = (short)uVar33;
                  puVar4[0xd] = fVar9;
                  uVar21 = *puVar22;
                  puVar4[0x11] = 0;
                  puVar4[9] = 0;
                  puVar4[10] = 0;
                  puVar4[0xf] = uVar21;
                  puVar4[0xb] = 0x3f800000;
                  *puVar4 = 0;
                  puVar4[1] = 0;
                  puVar4[2] = 0x3f800000;
                  if (rVar12 == (rglMesh)0x0) {
                    FUN_00ecdf90(param_4);
                    lVar32 = *(long *)(param_4 + 0x1b8);
                  }
                  lVar27 = *(long *)(param_4 + 0x1c0) - lVar32 >> 3;
                  uVar33 = lVar27 * -0x71c71c71c71c71c7;
                  uVar36 = (ulong)((int)uVar33 + 1);
                  if (uVar33 < uVar36) {
                    std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                              ((vector<rglCorner,std::allocator<rglCorner>> *)(param_4 + 0x1b8),
                               uVar36 + lVar27 * 0x71c71c71c71c71c7);
                    lVar32 = *(long *)(param_4 + 0x1b8);
                  }
                  else if (uVar36 < uVar33) {
                    *(ulong *)(param_4 + 0x1c0) = lVar32 + uVar36 * 0x48;
                  }
                  rVar12 = param_4[0x230];
                  puVar4 = (undefined4 *)(lVar32 + (long)(int)uVar33 * 0x48);
                  puVar4[0xc] = fVar46;
                  *(short *)(puVar4 + 0xe) = (short)uVar35;
                  puVar4[0xd] = fVar9;
                  uVar21 = *puVar22;
                  puVar4[0x11] = 0;
                  puVar4[9] = 0;
                  puVar4[10] = 0;
                  puVar4[0xf] = uVar21;
                  puVar4[0xb] = 0x3f800000;
                  *puVar4 = 0;
                  puVar4[1] = 0;
                  puVar4[2] = 0x3f800000;
                  if (rVar12 == (rglMesh)0x0) {
                    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                              ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)
                               (param_4 + 0x218),(vector *)(*(long *)(param_4 + 0xb0) + 0x218));
                    param_4[0x230] = (rglMesh)0x1;
                  }
                  pvVar2 = (vector<rglMesh_face,std::allocator<rglMesh_face>> *)(param_4 + 0x218);
                  lVar32 = *(long *)pvVar2;
                  lVar27 = *(long *)(param_4 + 0x220) - lVar32 >> 1;
                  uVar36 = lVar27 * -0x5555555555555555;
                  uVar35 = (ulong)((int)uVar36 + 1);
                  if (uVar36 < uVar35) {
                    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                              (pvVar2,uVar35 + lVar27 * 0x5555555555555555);
                    lVar32 = *(long *)(param_4 + 0x218);
                  }
                  else if (uVar35 < uVar36) {
                    *(ulong *)(param_4 + 0x220) = lVar32 + uVar35 * 6;
                  }
                  rVar12 = param_4[0x230];
                  puVar5 = (undefined2 *)(lVar32 + (long)(int)uVar36 * 6);
                  *puVar5 = (short)uVar39;
                  puVar5[1] = (short)uVar28;
                  puVar5[2] = (short)uVar34;
                  if (rVar12 == (rglMesh)0x0) {
                    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                              (pvVar2,(vector *)(*(long *)(param_4 + 0xb0) + 0x218));
                    lVar32 = *(long *)(param_4 + 0x218);
                    param_4[0x230] = (rglMesh)0x1;
                  }
                  lVar27 = *(long *)(param_4 + 0x220) - lVar32 >> 1;
                  uVar28 = lVar27 * -0x5555555555555555;
                  uVar36 = (ulong)((int)uVar28 + 1);
                  if (uVar28 < uVar36) {
                    std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                              (pvVar2,uVar36 + lVar27 * 0x5555555555555555);
                    lVar32 = *(long *)(param_4 + 0x218);
                  }
                  else if (uVar36 < uVar28) {
                    *(ulong *)(param_4 + 0x220) = lVar32 + uVar36 * 6;
                  }
                  puVar5 = (undefined2 *)(lVar32 + (long)(int)uVar28 * 6);
                  *puVar5 = (short)uVar39;
                  puVar5[1] = (short)uVar34;
                  puVar5[2] = (short)uVar33;
                  param_4[0x2cc] = (rglMesh)0x1;
                  param_4[0x2ec] = (rglMesh)0x1;
                  fVar44 = fStack_104b8;
                }
              }
            }
            else {
              if ((int)uVar21 < 0x200) {
                prVar24 = this + (long)(int)uVar21 * 0x1c + 0x70;
                fStack_104b8 = fStack_105b0 * *(float *)(this + (long)(int)uVar21 * 0x1c + 0x80) +
                               fStack_104b8;
                prVar25 = prVar24;
              }
              else {
                plVar23 = *(long **)(*(long *)(this + 0x50) +
                                    ((ulong)(long)(int)uVar21 %
                                    (ulong)(*(long *)(this + 0x58) - *(long *)(this + 0x50) >> 3)) *
                                    8);
                if (plVar23 == (long *)0x0) {
LAB_00f8d478:
                  prVar25 = this + 0x2c;
                  fStack_104b8 = fStack_105b0 * *(float *)(this + 0x3c) + fStack_104b8;
                  if (plVar23 == (long *)0x0) {
LAB_00f8d4a6:
                    prVar24 = this + 0x2c;
                    goto LAB_00f8caf5;
                  }
                }
                else {
                  uVar8 = *(uint *)(plVar23 + 1);
                  plVar14 = plVar23;
                  while (uVar8 != uVar21) {
                    plVar14 = (long *)*plVar14;
                    if (plVar14 == (long *)0x0) goto LAB_00f8d478;
                    uVar8 = *(uint *)(plVar14 + 1);
                  }
                  prVar25 = (rglFont *)((long)plVar14 + 0xc);
                  fStack_104b8 = fStack_105b0 * *(float *)((long)plVar14 + 0x1c) + fStack_104b8;
                }
                uVar8 = *(uint *)(plVar23 + 1);
                while (uVar8 != uVar21) {
                  plVar23 = (long *)*plVar23;
                  if (plVar23 == (long *)0x0) goto LAB_00f8d4a6;
                  uVar8 = *(uint *)(plVar23 + 1);
                }
                prVar24 = (rglFont *)((long)plVar23 + 0xc);
              }
LAB_00f8caf5:
              fVar48 = *(float *)(prVar24 + 8);
              fVar46 = *(float *)prVar24;
              fVar9 = *param_8;
              fVar47 = fStack_105b0 * (fVar48 - fVar46) + fStack_104b8;
              fVar44 = fStack_104b8;
              if ((fVar9 < fVar47) && (fVar10 = *param_9, fStack_104b8 < fVar10)) {
                if (fStack_104b8 < fVar9) {
                  fVar46 = fVar48 - ((fVar48 - fVar46) * (fVar47 - fVar9)) / (fVar47 - fStack_104b8)
                  ;
                  fVar44 = fVar9;
                }
                if (fVar10 < fVar47) {
                  fVar48 = ((fVar48 - fVar46) * (fVar10 - fVar44)) / (fVar47 - fVar44) + fVar46;
                  fVar47 = fVar10;
                }
                fVar9 = *(float *)(prVar24 + 4);
                fVar10 = *(float *)(prVar24 + 0xc);
                fVar11 = *(float *)(prVar24 + 0x14);
                if (param_4[0x231] == (rglMesh)0x0) {
                  FUN_00ecdf90(param_4);
                }
                lVar32 = *(long *)(param_4 + 0x1e8);
                pvVar1 = (vector<rglMesh_vertex,std::allocator<rglMesh_vertex>> *)(param_4 + 0x1e8);
                lVar27 = *(long *)(param_4 + 0x1f0) - lVar32 >> 3;
                uVar33 = lVar27 * -0x5555555555555555;
                uVar28 = (ulong)((int)uVar33 + 1);
                if (uVar33 < uVar28) {
                  std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                            (pvVar1,uVar28 + lVar27 * 0x5555555555555555);
                  lVar32 = *(long *)(param_4 + 0x1e8);
                }
                else if (uVar28 < uVar33) {
                  *(ulong *)(param_4 + 0x1f0) = lVar32 + uVar28 * 0x18;
                }
                rVar12 = param_4[0x231];
                pfVar3 = (float *)(lVar32 + (long)(int)uVar33 * 0x18);
                *pfVar3 = fVar44;
                pfVar3[2] = fVar20;
                pfVar3[3] = fVar44;
                fVar45 = (fVar10 - fVar9) * fStack_1054c;
                pfVar3[5] = fVar20;
                fVar42 = (fVar11 * fStack_1054c - fVar45) + fVar42;
                pfVar3[1] = fVar42;
                pfVar3[4] = fVar42;
                if (rVar12 == (rglMesh)0x0) {
                  FUN_00ecdf90(param_4);
                  lVar32 = *(long *)(param_4 + 0x1e8);
                }
                lVar27 = *(long *)(param_4 + 0x1f0) - lVar32 >> 3;
                uVar28 = lVar27 * -0x5555555555555555;
                uVar36 = (ulong)((int)uVar28 + 1);
                if (uVar28 < uVar36) {
                  std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                            (pvVar1,uVar36 + lVar27 * 0x5555555555555555);
                  lVar32 = *(long *)(param_4 + 0x1e8);
                }
                else if (uVar36 < uVar28) {
                  *(ulong *)(param_4 + 0x1f0) = lVar32 + uVar36 * 0x18;
                }
                rVar12 = param_4[0x231];
                pfVar3 = (float *)(lVar32 + (long)(int)uVar28 * 0x18);
                *pfVar3 = fVar47;
                pfVar3[1] = fVar42;
                pfVar3[2] = fVar20;
                pfVar3[3] = fVar47;
                pfVar3[4] = fVar42;
                pfVar3[5] = fVar20;
                if (rVar12 == (rglMesh)0x0) {
                  FUN_00ecdf90(param_4);
                  lVar32 = *(long *)(param_4 + 0x1e8);
                }
                lVar27 = *(long *)(param_4 + 0x1f0) - lVar32 >> 3;
                uVar36 = lVar27 * -0x5555555555555555;
                uVar34 = (ulong)((int)uVar36 + 1);
                if (uVar36 < uVar34) {
                  std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                            (pvVar1,uVar34 + lVar27 * 0x5555555555555555);
                  lVar32 = *(long *)(param_4 + 0x1e8);
                }
                else if (uVar34 < uVar36) {
                  *(ulong *)(param_4 + 0x1f0) = lVar32 + uVar34 * 0x18;
                }
                fVar42 = fVar42 + fVar45;
                rVar12 = param_4[0x231];
                pfVar3 = (float *)(lVar32 + (long)(int)uVar36 * 0x18);
                *pfVar3 = fVar47;
                pfVar3[1] = fVar42;
                pfVar3[2] = fVar20;
                pfVar3[3] = fVar47;
                pfVar3[4] = fVar42;
                pfVar3[5] = fVar20;
                if (rVar12 == (rglMesh)0x0) {
                  FUN_00ecdf90(param_4);
                  lVar32 = *(long *)(param_4 + 0x1e8);
                }
                lVar27 = *(long *)(param_4 + 0x1f0) - lVar32 >> 3;
                uVar34 = lVar27 * -0x5555555555555555;
                uVar35 = (ulong)((int)uVar34 + 1);
                if (uVar34 < uVar35) {
                  std::vector<rglMesh_vertex,std::allocator<rglMesh_vertex>>::_M_default_append
                            (pvVar1,uVar35 + lVar27 * 0x5555555555555555);
                  lVar32 = *(long *)(param_4 + 0x1e8);
                }
                else if (uVar35 < uVar34) {
                  *(ulong *)(param_4 + 0x1f0) = lVar32 + uVar35 * 0x18;
                }
                rVar12 = param_4[0x231];
                pfVar3 = (float *)(lVar32 + (long)(int)uVar34 * 0x18);
                *pfVar3 = fVar44;
                pfVar3[1] = fVar42;
                pfVar3[2] = fVar20;
                pfVar3[3] = fVar44;
                pfVar3[4] = fVar42;
                pfVar3[5] = fVar20;
                if (rVar12 == (rglMesh)0x0) {
                  FUN_00ecdf90(param_4);
                }
                lVar32 = *(long *)(param_4 + 0x1b8);
                lVar27 = *(long *)(param_4 + 0x1c0) - lVar32 >> 3;
                uVar39 = lVar27 * -0x71c71c71c71c71c7;
                uVar35 = (ulong)((int)uVar39 + 1);
                if (uVar39 < uVar35) {
                  std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                            ((vector<rglCorner,std::allocator<rglCorner>> *)(param_4 + 0x1b8),
                             uVar35 + lVar27 * 0x71c71c71c71c71c7);
                  lVar32 = *(long *)(param_4 + 0x1b8);
                }
                else if (uVar35 < uVar39) {
                  *(ulong *)(param_4 + 0x1c0) = lVar32 + uVar35 * 0x48;
                }
                rVar12 = param_4[0x231];
                puVar4 = (undefined4 *)(lVar32 + (long)(int)uVar39 * 0x48);
                puVar4[0xc] = fVar46;
                *(short *)(puVar4 + 0xe) = (short)uVar33;
                puVar4[0xd] = fVar9;
                uVar21 = *param_5;
                puVar4[0x11] = 0;
                puVar4[9] = 0;
                puVar4[10] = 0;
                puVar4[0xf] = uVar21;
                puVar4[0xb] = 0x3f800000;
                *puVar4 = 0;
                puVar4[1] = 0;
                puVar4[2] = 0x3f800000;
                if (rVar12 == (rglMesh)0x0) {
                  FUN_00ecdf90(param_4);
                  lVar32 = *(long *)(param_4 + 0x1b8);
                }
                lVar27 = *(long *)(param_4 + 0x1c0) - lVar32 >> 3;
                uVar35 = lVar27 * -0x71c71c71c71c71c7;
                uVar33 = (ulong)((int)uVar35 + 1);
                if (uVar35 < uVar33) {
                  std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                            ((vector<rglCorner,std::allocator<rglCorner>> *)(param_4 + 0x1b8),
                             uVar33 + lVar27 * 0x71c71c71c71c71c7);
                  lVar32 = *(long *)(param_4 + 0x1b8);
                }
                else if (uVar33 < uVar35) {
                  *(ulong *)(param_4 + 0x1c0) = lVar32 + uVar33 * 0x48;
                }
                puStack_10530._0_2_ = (undefined2)uVar28;
                rVar12 = param_4[0x231];
                puVar4 = (undefined4 *)(lVar32 + (long)(int)uVar35 * 0x48);
                *(undefined2 *)(puVar4 + 0xe) = puStack_10530._0_2_;
                puVar4[0xc] = fVar48;
                puVar4[0xd] = fVar9;
                uVar21 = *param_5;
                puVar4[0x11] = 0;
                puVar4[9] = 0;
                puVar4[10] = 0;
                puVar4[0xb] = 0x3f800000;
                puVar4[0xf] = uVar21;
                *puVar4 = 0;
                puVar4[1] = 0;
                puVar4[2] = 0x3f800000;
                if (rVar12 == (rglMesh)0x0) {
                  FUN_00ecdf90(param_4);
                  lVar32 = *(long *)(param_4 + 0x1b8);
                }
                lVar27 = *(long *)(param_4 + 0x1c0) - lVar32 >> 3;
                uVar33 = lVar27 * -0x71c71c71c71c71c7;
                uVar28 = (ulong)((int)uVar33 + 1);
                if (uVar33 < uVar28) {
                  std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                            ((vector<rglCorner,std::allocator<rglCorner>> *)(param_4 + 0x1b8),
                             uVar28 + lVar27 * 0x71c71c71c71c71c7);
                  lVar32 = *(long *)(param_4 + 0x1b8);
                }
                else if (uVar28 < uVar33) {
                  *(ulong *)(param_4 + 0x1c0) = lVar32 + uVar28 * 0x48;
                }
                uStack_10528 = (undefined2)uVar36;
                rVar12 = param_4[0x231];
                puVar4 = (undefined4 *)(lVar32 + (long)(int)uVar33 * 0x48);
                *(undefined2 *)(puVar4 + 0xe) = uStack_10528;
                puVar4[0xc] = fVar48;
                puVar4[0xd] = fVar10;
                uVar21 = *param_5;
                puVar4[0x11] = 0;
                puVar4[9] = 0;
                puVar4[10] = 0;
                puVar4[0xb] = 0x3f800000;
                puVar4[0xf] = uVar21;
                *puVar4 = 0;
                puVar4[1] = 0;
                puVar4[2] = 0x3f800000;
                if (rVar12 == (rglMesh)0x0) {
                  FUN_00ecdf90(param_4);
                  lVar32 = *(long *)(param_4 + 0x1b8);
                }
                lVar27 = *(long *)(param_4 + 0x1c0) - lVar32 >> 3;
                uVar28 = lVar27 * -0x71c71c71c71c71c7;
                uVar36 = (ulong)((int)uVar28 + 1);
                if (uVar28 < uVar36) {
                  std::vector<rglCorner,std::allocator<rglCorner>>::_M_default_append
                            ((vector<rglCorner,std::allocator<rglCorner>> *)(param_4 + 0x1b8),
                             uVar36 + lVar27 * 0x71c71c71c71c71c7);
                  lVar32 = *(long *)(param_4 + 0x1b8);
                }
                else if (uVar36 < uVar28) {
                  *(ulong *)(param_4 + 0x1c0) = lVar32 + uVar36 * 0x48;
                }
                uStack_10520 = (undefined2)uVar34;
                rVar12 = param_4[0x230];
                puVar4 = (undefined4 *)(lVar32 + (long)(int)uVar28 * 0x48);
                *(undefined2 *)(puVar4 + 0xe) = uStack_10520;
                puVar4[0xc] = fVar46;
                puVar4[0xd] = fVar10;
                uVar21 = *param_5;
                puVar4[0x11] = 0;
                puVar4[9] = 0;
                puVar4[10] = 0;
                puVar4[0xb] = 0x3f800000;
                puVar4[0xf] = uVar21;
                *puVar4 = 0;
                puVar4[1] = 0;
                puVar4[2] = 0x3f800000;
                if (rVar12 == (rglMesh)0x0) {
                  std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                            ((vector<rglMesh_face,std::allocator<rglMesh_face>> *)(param_4 + 0x218),
                             (vector *)(*(long *)(param_4 + 0xb0) + 0x218));
                  param_4[0x230] = (rglMesh)0x1;
                }
                pvVar2 = (vector<rglMesh_face,std::allocator<rglMesh_face>> *)(param_4 + 0x218);
                lVar32 = *(long *)pvVar2;
                lVar27 = *(long *)(param_4 + 0x220) - lVar32 >> 1;
                uVar36 = lVar27 * -0x5555555555555555;
                uVar34 = (ulong)((int)uVar36 + 1);
                if (uVar36 < uVar34) {
                  std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                            (pvVar2,uVar34 + lVar27 * 0x5555555555555555);
                  lVar32 = *(long *)(param_4 + 0x218);
                }
                else if (uVar34 < uVar36) {
                  *(ulong *)(param_4 + 0x220) = lVar32 + uVar34 * 6;
                }
                rVar12 = param_4[0x230];
                puVar5 = (undefined2 *)(lVar32 + (long)(int)uVar36 * 6);
                *puVar5 = (short)uVar39;
                puVar5[1] = (short)uVar35;
                puVar5[2] = (short)uVar33;
                if (rVar12 == (rglMesh)0x0) {
                  std::vector<rglMesh_face,std::allocator<rglMesh_face>>::operator=
                            (pvVar2,(vector *)(*(long *)(param_4 + 0xb0) + 0x218));
                  lVar32 = *(long *)(param_4 + 0x218);
                  param_4[0x230] = (rglMesh)0x1;
                }
                lVar27 = *(long *)(param_4 + 0x220) - lVar32 >> 1;
                uVar34 = lVar27 * -0x5555555555555555;
                uVar36 = (ulong)((int)uVar34 + 1);
                if (uVar34 < uVar36) {
                  std::vector<rglMesh_face,std::allocator<rglMesh_face>>::_M_default_append
                            (pvVar2,uVar36 + lVar27 * 0x5555555555555555);
                  lVar32 = *(long *)(param_4 + 0x218);
                }
                else if (uVar36 < uVar34) {
                  *(ulong *)(param_4 + 0x220) = lVar32 + uVar36 * 6;
                }
                puVar5 = (undefined2 *)(lVar32 + (long)(int)uVar34 * 6);
                *puVar5 = (short)uVar39;
                puVar5[1] = (short)uVar33;
                puVar5[2] = (short)uVar28;
                param_4[0x2cc] = (rglMesh)0x1;
                param_4[0x2ec] = (rglMesh)0x1;
                fVar44 = fStack_104b8;
              }
            }
            fStack_104b8 = fVar44 + fStack_105b0 * *(float *)(prVar25 + 0x18);
          }
        }
LAB_00f8b829:
        iVar31 = iVar30 + 1;
      }
    }
LAB_00f8b82c:
  } while (iVar31 < iStack_105bc);
LAB_00f8c517:
  if (bVar19) {
    fStack_100e0 = fStack_104b0 + 0.0;
    fStack_100e8 = fStack_104b8 + 0.0;
    fStack_100e4 = *(float *)(param_3 + 4) * 0.9 * *(float *)(this + 0x24) * *(float *)(this + 0x28)
                   + fStack_104b4;
    std::vector<rglVec3,std::allocator<rglVec3>>::emplace_back<rglVec3>
              ((vector<rglVec3,std::allocator<rglVec3>> *)param_13,(rglVec3 *)&fStack_100e8);
  }
  if (uVar29 == 0) {
    fVar43 = fStack_104b8 + 0.0;
    if (fStack_104b8 + 0.0 <= fStack_104f0) {
      fVar43 = fStack_104f0;
    }
    fStack_104f0 = fVar43;
  }
  else {
    fStack_104b8 = fStack_104b8 + *(float *)param_3 * 0.25;
    if (fStack_104b8 <= fStack_104f0) {
      fStack_104b8 = fStack_104f0;
    }
    fStack_104f0 = fStack_104b8;
  }
  fStack_104b4 = fStack_104b4 -
                 *(float *)(param_3 + 4) * 0.9 * *(float *)(this + 0x24) * *(float *)(this + 0x28) *
                 fStack_104e0;
  fStack_104b8 = *param_8;
  if (iStack_104cc <= iStack_105bc) goto LAB_00f8e28a;
  iStack_10598 = iStack_105bc;
  goto LAB_00f8b609;
}

