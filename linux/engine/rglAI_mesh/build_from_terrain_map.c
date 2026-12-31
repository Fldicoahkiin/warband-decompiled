// rglAI_mesh::build_from_terrain_map(rglTerrain_map*, int)  Linux 0x10082d0

/* rglAI_mesh::build_from_terrain_map(rglTerrain_map*, int) */

void __thiscall
rglAI_mesh::build_from_terrain_map(rglAI_mesh *this,rglTerrain_map *param_1,int param_2)

{
  char *pcVar1;
  float *pfVar2;
  long lVar3;
  undefined8 uVar4;
  rglAI_mesh_edge *prVar5;
  rglAI_mesh_edge *prVar6;
  undefined8 uVar7;
  rglAI_mesh_edge *prVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  _List_node_base *p_Var20;
  rglAI_mesh_face *this_00;
  rglAI_mesh_edge *prVar21;
  int iVar22;
  long *plVar23;
  long lVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  rglAI_mesh_face *this_01;
  long in_FS_OFFSET;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  long local_2e0;
  long local_2d8;
  float local_2cc;
  int local_2bc;
  float local_2a0;
  int local_29c;
  float afStack_298 [60];
  float local_1a8 [90];
  long local_40;
  
  *(int *)(this + 0xdc) = param_2;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  plVar17 = *(long **)(this + 0x48);
  if (plVar17 != (long *)0x0) {
    lVar24 = *(long *)(this + 0x58);
    for (plVar23 = plVar17; (long *)*plVar23 != (long *)0x0; plVar23 = (long *)*plVar23) {
    }
    *plVar23 = *(long *)(lVar24 + 0x20);
    *(long **)(lVar24 + 0x20) = plVar17;
    *(undefined8 *)(this + 0x48) = 0;
    *(undefined8 *)(this + 0x50) = 0;
    *(undefined4 *)(this + 0x60) = 0;
  }
  plVar17 = *(long **)(this + 0x68);
  if (plVar17 == (long *)0x0) {
    lVar24 = *(long *)(this + 0x88);
  }
  else {
    lVar24 = *(long *)(this + 0x78);
    for (plVar23 = plVar17; (long *)*plVar23 != (long *)0x0; plVar23 = (long *)*plVar23) {
    }
    *plVar23 = *(long *)(lVar24 + 0x20);
    *(long **)(lVar24 + 0x20) = plVar17;
    lVar24 = *(long *)(this + 0x88);
    *(undefined8 *)(this + 0x68) = 0;
    *(undefined8 *)(this + 0x70) = 0;
    *(undefined4 *)(this + 0x80) = 0;
  }
  if (lVar24 != 0) {
    lVar30 = *(long *)(this + 0x98);
    for (lVar15 = lVar24; *(long *)(lVar15 + 0x20) != 0; lVar15 = *(long *)(lVar15 + 0x20)) {
    }
    *(undefined8 *)(lVar15 + 0x20) = *(undefined8 *)(lVar30 + 0x20);
    *(long *)(lVar30 + 0x20) = lVar24;
    *(undefined8 *)(this + 0x88) = 0;
    *(undefined8 *)(this + 0x90) = 0;
    *(undefined4 *)(this + 0xa0) = 0;
  }
  local_2cc = 0.0;
  iVar10 = (*(int *)(param_1 + 0x18) + -8) / param_2;
  iVar11 = (*(int *)(param_1 + 0x1c) + -8) / param_2;
  if (0 < iVar11) {
    do {
      if (0 < iVar10) {
        iVar34 = 0;
        do {
          fVar37 = *(float *)(param_1 + 0x20);
          fVar39 = (float)(*(int *)(this + 0xdc) * iVar34 + 4) * fVar37;
          fVar38 = (float)(*(int *)(this + 0xdc) * (int)local_2cc + 4) * fVar37;
          fVar36 = (1.0 / fVar37) * fVar39;
          fVar41 = fVar38 * (1.0 / fVar37);
          fVar37 = fVar36;
          if (fVar36 <= 0.0) {
            fVar37 = fVar36 - 0.9999999;
          }
          iVar12 = (int)fVar37;
          if (iVar12 < 0) {
            local_2e0 = 8;
            lVar24 = 0;
          }
          else {
            if (*(int *)(param_1 + 0x18) <= iVar12) {
              iVar12 = *(int *)(param_1 + 0x18) + -1;
            }
            lVar24 = (long)iVar12 * 8;
            local_2e0 = lVar24 + 8;
          }
          fVar37 = fVar41;
          if (fVar41 <= 0.0) {
            fVar37 = fVar41 - 0.9999999;
          }
          iVar12 = (int)fVar37;
          if (iVar12 < 0) {
            lVar30 = 0x10;
            lVar15 = 0;
          }
          else if (iVar12 < *(int *)(param_1 + 0x1c)) {
            lVar15 = (long)iVar12 * 0x10;
            lVar30 = lVar15 + 0x10;
          }
          else {
            lVar15 = (long)(*(int *)(param_1 + 0x1c) + -1) * 0x10;
            lVar30 = lVar15 + 0x10;
          }
          fVar37 = fmodf(fVar36,1.0);
          fVar36 = fmodf(fVar41,1.0);
          lVar16 = *(long *)param_1;
          lVar24 = *(long *)(lVar16 + lVar24);
          pfVar2 = (float *)(lVar24 + lVar15);
          if (((uint)pfVar2[1] & 2) == 0) {
            if (fVar36 < 1.0 - fVar37) {
              fVar41 = *pfVar2;
              fVar37 = fVar36 * (*(float *)(lVar24 + lVar30) - fVar41) +
                       fVar37 * (*(float *)(*(long *)(lVar16 + local_2e0) + lVar15) - fVar41) +
                       fVar41;
            }
            else {
              fVar41 = *(float *)(*(long *)(lVar16 + local_2e0) + lVar30);
              fVar37 = (1.0 - fVar36) *
                       (*(float *)(*(long *)(lVar16 + local_2e0) + lVar15) - fVar41) +
                       (1.0 - fVar37) * (*(float *)(lVar24 + lVar30) - fVar41) + fVar41;
            }
          }
          else if (fVar36 < fVar37) {
            fVar41 = *(float *)(*(long *)(lVar16 + local_2e0) + lVar15);
            fVar37 = fVar36 * (*(float *)(*(long *)(lVar16 + local_2e0) + lVar30) - fVar41) +
                     (1.0 - fVar37) * (*pfVar2 - fVar41) + fVar41;
          }
          else {
            fVar41 = *(float *)(lVar24 + lVar30);
            fVar37 = (1.0 - fVar36) * (*pfVar2 - fVar41) +
                     fVar37 * (*(float *)(*(long *)(lVar16 + local_2e0) + lVar30) - fVar41) + fVar41
            ;
          }
          lVar24 = *(long *)(this + 0x58);
          puVar19 = *(undefined8 **)(lVar24 + 0x20);
          if (puVar19 == (undefined8 *)0x0) {
            uVar28 = (ulong)*(int *)(lVar24 + 0x18);
            if (0x3f8000000000000 < uVar28) goto LAB_0100a004;
            puVar19 = operator_new__(uVar28 << 5);
            uVar29 = 0;
            puVar18 = puVar19;
            if (uVar28 != 0) {
              do {
                uVar29 = uVar29 + 1;
                *puVar18 = 0;
                *(undefined1 *)((long)puVar18 + 0x14) = 0;
                *(undefined4 *)(puVar18 + 3) = 0;
                *(undefined4 *)(puVar18 + 1) = 0;
                *(undefined4 *)((long)puVar18 + 0xc) = 0;
                *(undefined4 *)(puVar18 + 2) = 0;
                puVar18 = puVar18 + 4;
              } while (uVar28 != uVar29);
            }
            p_Var20 = ::operator_new(0x18);
            *(undefined8 *)p_Var20 = 0;
            *(undefined8 *)(p_Var20 + 8) = 0;
            *(undefined8 **)(p_Var20 + 0x10) = puVar19;
            std::__detail::_List_node_base::_M_hook(p_Var20);
            iVar12 = *(int *)(lVar24 + 0x18);
            *(long *)(lVar24 + 0x10) = *(long *)(lVar24 + 0x10) + 1;
            if (1 < iVar12) {
              puVar18 = puVar19 + 4;
              do {
                puVar18[-4] = puVar18;
                puVar18 = puVar18 + 4;
              } while (puVar18 != puVar19 + ((ulong)(iVar12 - 2) + 2) * 4);
            }
            puVar19[(long)iVar12 * 4 + -4] = 0;
          }
          lVar30 = *(long *)(this + 0x48);
          *(undefined8 *)(lVar24 + 0x20) = *puVar19;
          *puVar19 = 0;
          *(undefined1 *)((long)puVar19 + 0x14) = 0;
          *(undefined4 *)(puVar19 + 3) = 0;
          *(undefined4 *)(puVar19 + 1) = 0;
          *(undefined4 *)((long)puVar19 + 0xc) = 0;
          *(undefined4 *)(puVar19 + 2) = 0;
          if (lVar30 == 0) {
            *(undefined8 **)(this + 0x48) = puVar19;
            *(undefined8 **)(this + 0x50) = puVar19;
          }
          else {
            **(undefined8 **)(this + 0x50) = puVar19;
            *(undefined8 **)(this + 0x50) = puVar19;
          }
          *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
          iVar34 = iVar34 + 1;
          *(float *)(puVar19 + 1) = fVar39;
          *(float *)((long)puVar19 + 0xc) = fVar38;
          *(float *)(puVar19 + 2) = fVar37 + 0.25;
        } while (iVar10 != iVar34);
      }
      local_2cc = (float)((int)local_2cc + 1);
    } while ((float)iVar11 != local_2cc);
    iVar12 = 0;
    iVar34 = 0;
    do {
      iVar25 = iVar34 + 1;
      iVar35 = iVar10 + iVar34;
      if (0 < iVar10 + -1) {
        do {
          while( true ) {
            lVar24 = *(long *)(this + 0x78);
            puVar19 = *(undefined8 **)(lVar24 + 0x20);
            if (puVar19 == (undefined8 *)0x0) {
              uVar28 = (ulong)*(int *)(lVar24 + 0x18);
              if (0x174000000000000 < uVar28) goto LAB_0100a004;
              puVar19 = operator_new__(uVar28 * 0x58);
              uVar29 = 0;
              puVar18 = puVar19;
              if (uVar28 != 0) {
                do {
                  uVar29 = uVar29 + 1;
                  *puVar18 = 0;
                  *(undefined1 *)((long)puVar18 + 0x2c) = 0;
                  puVar18[1] = 0;
                  puVar18[2] = 0;
                  puVar18[3] = 0;
                  puVar18[4] = 0;
                  *(undefined4 *)(puVar18 + 5) = 0;
                  *(undefined4 *)(puVar18 + 6) = 0x3f800000;
                  *(undefined4 *)((long)puVar18 + 0x34) = 0x3f800000;
                  *(undefined4 *)(puVar18 + 7) = 0;
                  *(undefined4 *)((long)puVar18 + 0x3c) = 0;
                  *(undefined4 *)(puVar18 + 8) = 0;
                  *(undefined4 *)((long)puVar18 + 0x44) = 0;
                  *(undefined4 *)(puVar18 + 9) = 0;
                  *(undefined4 *)((long)puVar18 + 0x4c) = 0;
                  *(undefined4 *)(puVar18 + 10) = 0;
                  *(undefined4 *)((long)puVar18 + 0x54) = 0;
                  puVar18 = puVar18 + 0xb;
                } while (uVar28 != uVar29);
              }
              p_Var20 = ::operator_new(0x18);
              *(undefined8 *)p_Var20 = 0;
              *(undefined8 *)(p_Var20 + 8) = 0;
              *(undefined8 **)(p_Var20 + 0x10) = puVar19;
              std::__detail::_List_node_base::_M_hook(p_Var20);
              iVar13 = *(int *)(lVar24 + 0x18);
              *(long *)(lVar24 + 0x10) = *(long *)(lVar24 + 0x10) + 1;
              if (1 < iVar13) {
                puVar18 = puVar19 + 0xb;
                do {
                  puVar18[-0xb] = puVar18;
                  puVar18 = puVar18 + 0xb;
                } while (puVar18 != puVar19 + (ulong)(iVar13 - 2) * 0xb + 0x16);
              }
              puVar19[(long)iVar13 * 0xb + -0xb] = 0;
            }
            lVar30 = *(long *)(this + 0x68);
            *(undefined8 *)(lVar24 + 0x20) = *puVar19;
            *puVar19 = 0;
            *(undefined1 *)((long)puVar19 + 0x2c) = 0;
            puVar19[1] = 0;
            puVar19[2] = 0;
            puVar19[3] = 0;
            puVar19[4] = 0;
            *(undefined4 *)(puVar19 + 5) = 0;
            *(undefined4 *)(puVar19 + 6) = 0x3f800000;
            *(undefined4 *)((long)puVar19 + 0x34) = 0x3f800000;
            *(undefined4 *)(puVar19 + 7) = 0;
            *(undefined4 *)((long)puVar19 + 0x3c) = 0;
            *(undefined4 *)(puVar19 + 8) = 0;
            *(undefined4 *)((long)puVar19 + 0x44) = 0;
            *(undefined4 *)(puVar19 + 9) = 0;
            *(undefined4 *)((long)puVar19 + 0x4c) = 0;
            *(undefined4 *)(puVar19 + 10) = 0;
            *(undefined4 *)((long)puVar19 + 0x54) = 0;
            if (lVar30 == 0) {
              *(undefined8 **)(this + 0x68) = puVar19;
              *(undefined8 **)(this + 0x70) = puVar19;
            }
            else {
              **(undefined8 **)(this + 0x70) = puVar19;
              *(undefined8 **)(this + 0x70) = puVar19;
            }
            *(int *)(this + 0x80) = *(int *)(this + 0x80) + 1;
            puVar18 = (undefined8 *)0x0;
            if ((-1 < iVar34) && (puVar18 = *(undefined8 **)(this + 0x48), iVar34 != 0)) {
              iVar13 = 0;
              do {
                iVar13 = iVar13 + 1;
                puVar18 = (undefined8 *)*puVar18;
              } while (iVar34 != iVar13);
            }
            puVar19[1] = puVar18;
            if (iVar25 < 0) break;
            puVar18 = *(undefined8 **)(this + 0x48);
            if (iVar25 != 0) {
              iVar13 = 0;
              do {
                iVar13 = iVar13 + 1;
                puVar18 = (undefined8 *)*puVar18;
              } while (iVar25 != iVar13);
            }
            iVar25 = iVar25 + 1;
            iVar34 = iVar34 + 1;
            puVar19[2] = puVar18;
            if (iVar35 == iVar25) goto LAB_010088a3;
          }
          iVar25 = iVar25 + 1;
          iVar34 = iVar34 + 1;
          puVar19[2] = 0;
        } while (iVar35 != iVar25);
      }
LAB_010088a3:
      iVar12 = iVar12 + 1;
      iVar34 = iVar35;
    } while (iVar11 != iVar12);
  }
  iVar34 = iVar10 + -1;
  iVar12 = iVar11 + -1;
  if (0 < iVar12) {
    iVar25 = 0;
    iVar35 = 1;
    do {
      iVar13 = iVar10 + iVar25;
      if (0 < iVar10) {
        iVar26 = iVar13;
        do {
          while( true ) {
            lVar24 = *(long *)(this + 0x78);
            puVar19 = *(undefined8 **)(lVar24 + 0x20);
            if (puVar19 == (undefined8 *)0x0) {
              uVar28 = (ulong)*(int *)(lVar24 + 0x18);
              if (0x174000000000000 < uVar28) goto LAB_0100a004;
              puVar19 = operator_new__(uVar28 * 0x58);
              uVar29 = 0;
              puVar18 = puVar19;
              if (uVar28 != 0) {
                do {
                  uVar29 = uVar29 + 1;
                  *puVar18 = 0;
                  *(undefined1 *)((long)puVar18 + 0x2c) = 0;
                  puVar18[1] = 0;
                  puVar18[2] = 0;
                  puVar18[3] = 0;
                  puVar18[4] = 0;
                  *(undefined4 *)(puVar18 + 5) = 0;
                  *(undefined4 *)(puVar18 + 6) = 0x3f800000;
                  *(undefined4 *)((long)puVar18 + 0x34) = 0x3f800000;
                  *(undefined4 *)(puVar18 + 7) = 0;
                  *(undefined4 *)((long)puVar18 + 0x3c) = 0;
                  *(undefined4 *)(puVar18 + 8) = 0;
                  *(undefined4 *)((long)puVar18 + 0x44) = 0;
                  *(undefined4 *)(puVar18 + 9) = 0;
                  *(undefined4 *)((long)puVar18 + 0x4c) = 0;
                  *(undefined4 *)(puVar18 + 10) = 0;
                  *(undefined4 *)((long)puVar18 + 0x54) = 0;
                  puVar18 = puVar18 + 0xb;
                } while (uVar28 != uVar29);
              }
              p_Var20 = ::operator_new(0x18);
              *(undefined8 *)p_Var20 = 0;
              *(undefined8 *)(p_Var20 + 8) = 0;
              *(undefined8 **)(p_Var20 + 0x10) = puVar19;
              std::__detail::_List_node_base::_M_hook(p_Var20);
              iVar14 = *(int *)(lVar24 + 0x18);
              *(long *)(lVar24 + 0x10) = *(long *)(lVar24 + 0x10) + 1;
              if (1 < iVar14) {
                puVar18 = puVar19 + 0xb;
                do {
                  puVar18[-0xb] = puVar18;
                  puVar18 = puVar18 + 0xb;
                } while (puVar19 + (ulong)(iVar14 - 2) * 0xb + 0x16 != puVar18);
              }
              puVar19[(long)iVar14 * 0xb + -0xb] = 0;
            }
            lVar30 = *(long *)(this + 0x68);
            *(undefined8 *)(lVar24 + 0x20) = *puVar19;
            *puVar19 = 0;
            *(undefined1 *)((long)puVar19 + 0x2c) = 0;
            puVar19[1] = 0;
            puVar19[2] = 0;
            puVar19[3] = 0;
            puVar19[4] = 0;
            *(undefined4 *)(puVar19 + 5) = 0;
            *(undefined4 *)(puVar19 + 6) = 0x3f800000;
            *(undefined4 *)((long)puVar19 + 0x34) = 0x3f800000;
            *(undefined4 *)(puVar19 + 7) = 0;
            *(undefined4 *)((long)puVar19 + 0x3c) = 0;
            *(undefined4 *)(puVar19 + 8) = 0;
            *(undefined4 *)((long)puVar19 + 0x44) = 0;
            *(undefined4 *)(puVar19 + 9) = 0;
            *(undefined4 *)((long)puVar19 + 0x4c) = 0;
            *(undefined4 *)(puVar19 + 10) = 0;
            *(undefined4 *)((long)puVar19 + 0x54) = 0;
            if (lVar30 == 0) {
              *(undefined8 **)(this + 0x68) = puVar19;
              *(undefined8 **)(this + 0x70) = puVar19;
            }
            else {
              **(undefined8 **)(this + 0x70) = puVar19;
              *(undefined8 **)(this + 0x70) = puVar19;
            }
            *(int *)(this + 0x80) = *(int *)(this + 0x80) + 1;
            puVar18 = (undefined8 *)0x0;
            if ((-1 < iVar25) && (puVar18 = *(undefined8 **)(this + 0x48), iVar25 != 0)) {
              iVar14 = 0;
              do {
                iVar14 = iVar14 + 1;
                puVar18 = (undefined8 *)*puVar18;
              } while (iVar25 != iVar14);
            }
            puVar19[1] = puVar18;
            if (iVar26 < 0) break;
            puVar18 = *(undefined8 **)(this + 0x48);
            if (iVar26 != 0) {
              iVar14 = 0;
              do {
                iVar14 = iVar14 + 1;
                puVar18 = (undefined8 *)*puVar18;
              } while (iVar26 != iVar14);
            }
            iVar26 = iVar26 + 1;
            iVar25 = iVar25 + 1;
            puVar19[2] = puVar18;
            if (iVar13 + iVar10 == iVar26) goto LAB_01008a37;
          }
          iVar26 = iVar26 + 1;
          iVar25 = iVar25 + 1;
          puVar19[2] = 0;
        } while (iVar13 + iVar10 != iVar26);
      }
LAB_01008a37:
      bVar9 = iVar35 < iVar12;
      iVar25 = iVar13;
      iVar35 = iVar35 + 1;
    } while (bVar9);
  }
  iVar25 = iVar34 * iVar11 + 1;
  if (0 < iVar34) {
    iVar35 = 0;
    do {
      while (0 < iVar12) {
        iVar31 = 0;
        iVar13 = iVar35 + 1;
        iVar26 = iVar25 + -1;
        iVar33 = (iVar10 - iVar34 * iVar11) + iVar25;
        iVar32 = iVar13;
        iVar14 = iVar35;
        iVar22 = iVar25;
        do {
          iVar14 = iVar14 + iVar34;
          lVar24 = *(long *)(this + 0x98);
          iVar31 = iVar31 + 1;
          puVar19 = *(undefined8 **)(lVar24 + 0x20);
          if (puVar19 == (undefined8 *)0x0) {
            uVar28 = (ulong)*(int *)(lVar24 + 0x18);
            if (0xc2000000000000 < uVar28) {
LAB_0100a004:
                    /* WARNING: Subroutine does not return */
              __cxa_throw_bad_array_new_length();
            }
            puVar19 = operator_new__(uVar28 * 0xa8);
            uVar29 = 0;
            puVar18 = puVar19;
            if (uVar28 != 0) {
              do {
                uVar29 = uVar29 + 1;
                puVar18[4] = 0;
                puVar18[6] = 0;
                *(undefined4 *)(puVar18 + 5) = 0;
                *(undefined4 *)(puVar18 + 0x13) = 1;
                *(undefined1 *)((long)puVar18 + 0x9c) = 0;
                puVar18[10] = 0;
                puVar18[0xb] = 0;
                puVar18[0xc] = 0;
                puVar18[0xd] = 0;
                *(undefined4 *)(puVar18 + 0xe) = 0;
                *puVar18 = 0;
                puVar18[1] = 0;
                puVar18[2] = 0;
                puVar18[3] = 0;
                *(undefined4 *)(puVar18 + 0x14) = 0;
                *(undefined1 *)((long)puVar18 + 0xa4) = 1;
                *(undefined4 *)(puVar18 + 7) = 0;
                *(undefined4 *)((long)puVar18 + 0x3c) = 0;
                *(undefined4 *)(puVar18 + 8) = 0;
                *(undefined4 *)((long)puVar18 + 0x44) = 0;
                *(undefined4 *)(puVar18 + 9) = 0;
                *(undefined4 *)((long)puVar18 + 0x4c) = 0x3f800000;
                puVar18[0xf] = 0;
                puVar18[0x10] = 0;
                puVar18[0x11] = 0;
                puVar18[0x12] = 0;
                puVar18 = puVar18 + 0x15;
              } while (uVar28 != uVar29);
            }
            p_Var20 = ::operator_new(0x18);
            *(undefined8 *)p_Var20 = 0;
            *(undefined8 *)(p_Var20 + 8) = 0;
            *(undefined8 **)(p_Var20 + 0x10) = puVar19;
            std::__detail::_List_node_base::_M_hook(p_Var20);
            iVar27 = *(int *)(lVar24 + 0x18);
            *(long *)(lVar24 + 0x10) = *(long *)(lVar24 + 0x10) + 1;
            if (1 < iVar27) {
              puVar18 = puVar19 + 0x15;
              do {
                puVar18[-0x11] = puVar18;
                puVar18 = puVar18 + 0x15;
              } while (puVar18 != puVar19 + (ulong)(iVar27 - 2) * 0x15 + 0x2a);
            }
            puVar19[(long)iVar27 * 0x15 + -0x11] = 0;
          }
          lVar30 = *(long *)(this + 0x88);
          *(undefined8 *)(lVar24 + 0x20) = puVar19[4];
          puVar19[4] = 0;
          puVar19[6] = 0;
          *(undefined4 *)(puVar19 + 5) = 0;
          *(undefined4 *)(puVar19 + 0x13) = 1;
          *(undefined1 *)((long)puVar19 + 0x9c) = 0;
          puVar19[10] = 0;
          puVar19[0xb] = 0;
          puVar19[0xc] = 0;
          puVar19[0xd] = 0;
          *(undefined4 *)(puVar19 + 0xe) = 0;
          *puVar19 = 0;
          puVar19[1] = 0;
          puVar19[2] = 0;
          puVar19[3] = 0;
          *(undefined4 *)(puVar19 + 0x14) = 0;
          *(undefined1 *)((long)puVar19 + 0xa4) = 1;
          *(undefined4 *)(puVar19 + 7) = 0;
          *(undefined4 *)((long)puVar19 + 0x3c) = 0;
          *(undefined4 *)(puVar19 + 8) = 0;
          *(undefined4 *)((long)puVar19 + 0x44) = 0;
          *(undefined4 *)(puVar19 + 9) = 0;
          *(undefined4 *)((long)puVar19 + 0x4c) = 0x3f800000;
          puVar19[0xf] = 0;
          puVar19[0x10] = 0;
          puVar19[0x11] = 0;
          puVar19[0x12] = 0;
          if (lVar30 == 0) {
            *(undefined8 **)(this + 0x88) = puVar19;
            *(undefined8 **)(this + 0x90) = puVar19;
          }
          else {
            *(undefined8 **)(*(long *)(this + 0x90) + 0x20) = puVar19;
            *(undefined8 **)(this + 0x90) = puVar19;
          }
          *(int *)(this + 0xa0) = *(int *)(this + 0xa0) + 1;
          puVar18 = (undefined8 *)0x0;
          *(undefined4 *)(puVar19 + 0xe) = 4;
          if ((-1 < iVar32 + -1) && (puVar18 = *(undefined8 **)(this + 0x48), iVar32 != 1)) {
            iVar27 = 0;
            do {
              iVar27 = iVar27 + 1;
              puVar18 = (undefined8 *)*puVar18;
            } while (iVar27 != iVar32 + -1);
          }
          puVar19[10] = puVar18;
          puVar18 = (undefined8 *)0x0;
          if ((-1 < iVar32) && (puVar18 = *(undefined8 **)(this + 0x48), iVar32 != 0)) {
            iVar27 = 0;
            do {
              iVar27 = iVar27 + 1;
              puVar18 = (undefined8 *)*puVar18;
            } while (iVar27 != iVar32);
          }
          puVar19[0xb] = puVar18;
          puVar18 = (undefined8 *)0x0;
          if ((-1 < iVar33) && (puVar18 = *(undefined8 **)(this + 0x48), iVar33 != 0)) {
            iVar27 = 0;
            do {
              iVar27 = iVar27 + 1;
              puVar18 = (undefined8 *)*puVar18;
            } while (iVar27 != iVar33);
          }
          puVar19[0xc] = puVar18;
          puVar18 = (undefined8 *)0x0;
          if ((-1 < iVar33 + -1) && (puVar18 = *(undefined8 **)(this + 0x48), iVar33 != 1)) {
            iVar27 = 0;
            do {
              iVar27 = iVar27 + 1;
              puVar18 = (undefined8 *)*puVar18;
            } while (iVar27 != iVar33 + -1);
          }
          puVar19[0xd] = puVar18;
          if (-1 < iVar35) {
            puVar18 = *(undefined8 **)(this + 0x68);
            if (iVar35 != 0) {
              iVar27 = 0;
              do {
                iVar27 = iVar27 + 1;
                puVar18 = (undefined8 *)*puVar18;
              } while (iVar35 != iVar27);
            }
            if (puVar18 != (undefined8 *)0x0) {
              iVar27 = *(int *)(puVar18 + 5);
              *puVar19 = puVar18;
              puVar18[(long)iVar27 + 3] = puVar19;
              *(int *)(puVar18 + 5) = iVar27 + 1;
            }
          }
          if (-1 < iVar22) {
            puVar18 = *(undefined8 **)(this + 0x68);
            if (iVar22 != 0) {
              iVar27 = 0;
              do {
                iVar27 = iVar27 + 1;
                puVar18 = (undefined8 *)*puVar18;
              } while (iVar22 != iVar27);
            }
            if (puVar18 != (undefined8 *)0x0) {
              iVar27 = *(int *)(puVar18 + 5);
              puVar19[1] = puVar18;
              puVar18[(long)iVar27 + 3] = puVar19;
              *(int *)(puVar18 + 5) = iVar27 + 1;
            }
          }
          if (-1 < iVar14) {
            puVar18 = *(undefined8 **)(this + 0x68);
            if (iVar14 != 0) {
              iVar27 = 0;
              do {
                iVar27 = iVar27 + 1;
                puVar18 = (undefined8 *)*puVar18;
              } while (iVar14 != iVar27);
            }
            if (puVar18 != (undefined8 *)0x0) {
              iVar27 = *(int *)(puVar18 + 5);
              puVar19[2] = puVar18;
              puVar18[(long)iVar27 + 3] = puVar19;
              *(int *)(puVar18 + 5) = iVar27 + 1;
            }
          }
          if (-1 < iVar26) {
            puVar18 = *(undefined8 **)(this + 0x68);
            if (iVar26 != 0) {
              iVar27 = 0;
              do {
                iVar27 = iVar27 + 1;
                puVar18 = (undefined8 *)*puVar18;
              } while (iVar26 != iVar27);
            }
            if (puVar18 != (undefined8 *)0x0) {
              iVar27 = *(int *)(puVar18 + 5);
              puVar19[3] = puVar18;
              puVar18[(long)iVar27 + 3] = puVar19;
              *(int *)(puVar18 + 5) = iVar27 + 1;
            }
          }
          iVar26 = iVar26 + iVar10;
          iVar22 = iVar22 + iVar10;
          iVar33 = iVar33 + iVar10;
          iVar32 = iVar32 + iVar10;
          iVar35 = iVar35 + iVar34;
        } while (iVar31 != iVar12);
        iVar25 = iVar25 + 1;
        iVar35 = iVar13;
        if (iVar13 == iVar34) goto LAB_01008d86;
      }
      iVar35 = iVar35 + 1;
      iVar25 = iVar25 + 1;
    } while (iVar35 != iVar34);
  }
LAB_01008d86:
  lVar24 = *(long *)(this + 0x88);
  if (lVar24 != 0) {
LAB_01008db0:
    do {
      if (*(int *)(lVar24 + 0x70) == 4) {
        local_2bc = -1;
        local_2cc = 0.48;
        iVar11 = 0;
        iVar10 = 4;
        do {
          if (-1 < iVar11) {
            iVar34 = iVar11;
            do {
              iVar12 = iVar10 + 2;
              iVar25 = iVar11 * iVar12 + iVar34;
              lVar30 = (long)iVar25;
              local_1a8[lVar30 * 3] = 0.0;
              local_1a8[lVar30 * 3 + 1] = 0.0;
              local_1a8[lVar30 * 3 + 2] = 0.0;
              if (iVar11 == 0) {
                iVar12 = iVar10;
                if (0 < iVar10) {
                  fVar37 = local_1a8[lVar30 * 3];
                  fVar36 = local_1a8[lVar30 * 3 + 1];
                  fVar38 = local_1a8[lVar30 * 3 + 2];
                  lVar15 = 0;
                  do {
                    lVar16 = *(long *)(lVar24 + 0x50 + lVar15 * 8);
                    lVar15 = lVar15 + 1;
                    fVar37 = fVar37 + *(float *)(lVar16 + 8);
                    fVar36 = fVar36 + *(float *)(lVar16 + 0xc);
                    fVar38 = fVar38 + *(float *)(lVar16 + 0x10);
                  } while ((int)lVar15 < iVar10);
                  local_1a8[lVar30 * 3] = fVar37;
                  local_1a8[lVar30 * 3 + 1] = fVar36;
                  local_1a8[lVar30 * 3 + 2] = fVar38;
                }
              }
              else {
                plVar17 = (long *)(lVar24 + 0x50);
                iVar35 = 0;
                while (iVar35 < iVar10) {
                  iVar35 = iVar35 + 1;
                  if (iVar11 == iVar35) {
                    if (iVar11 != iVar34) goto LAB_01008ed0;
                    lVar15 = *plVar17;
                    fVar37 = *(float *)(lVar15 + 0x10) * 3.0;
                    fVar36 = *(float *)(lVar15 + 0xc) * 3.0;
                    fVar38 = *(float *)(lVar15 + 8) * 3.0;
LAB_01008eee:
                    fVar39 = local_1a8[lVar30 * 3 + 1];
                    fVar41 = local_1a8[lVar30 * 3 + 2];
                    local_1a8[lVar30 * 3] = fVar38 + local_1a8[lVar30 * 3];
                    local_1a8[lVar30 * 3 + 1] = fVar36 + fVar39;
                    local_1a8[lVar30 * 3 + 2] = fVar37 + fVar41;
                  }
                  else {
                    if (iVar35 == iVar34) {
LAB_01008ed0:
                      lVar15 = *plVar17;
                      fVar37 = *(float *)(lVar15 + 0x10) + *(float *)(lVar15 + 0x10);
                      fVar36 = *(float *)(lVar15 + 0xc) + *(float *)(lVar15 + 0xc);
                      fVar38 = *(float *)(lVar15 + 8) + *(float *)(lVar15 + 8);
                      goto LAB_01008eee;
                    }
                    lVar15 = *plVar17;
                    local_1a8[lVar30 * 3] = local_1a8[lVar30 * 3] + *(float *)(lVar15 + 8);
                    local_1a8[lVar30 * 3 + 1] = local_1a8[lVar30 * 3 + 1] + *(float *)(lVar15 + 0xc)
                    ;
                    local_1a8[lVar30 * 3 + 2] =
                         local_1a8[lVar30 * 3 + 2] + *(float *)(lVar15 + 0x10);
                  }
                  plVar17 = plVar17 + 1;
                }
                if (iVar34 == 0) {
                  iVar12 = iVar10 + 1;
                }
              }
              fVar41 = 1.0 / (float)iVar12;
              fVar37 = *(float *)(param_1 + 0x20);
              local_1a8[lVar30 * 3] = local_1a8[lVar30 * 3] * fVar41;
              fVar36 = local_1a8[lVar30 * 3 + 2];
              local_1a8[lVar30 * 3 + 1] = local_1a8[lVar30 * 3 + 1] * fVar41;
              local_1a8[lVar30 * 3 + 2] = fVar41 * fVar36;
              fVar38 = local_1a8[lVar30 * 3];
              fVar39 = local_1a8[lVar30 * 3 + 1];
              afStack_298[lVar30 * 2] = fVar38;
              fVar38 = fVar38 * (1.0 / fVar37);
              afStack_298[lVar30 * 2 + 1] = fVar39;
              fVar39 = fVar39 * (1.0 / fVar37);
              fVar37 = fVar38;
              if (fVar38 <= 0.0) {
                fVar37 = fVar38 - 0.9999999;
              }
              iVar10 = (int)fVar37;
              if (iVar10 < 0) {
                local_2d8 = 8;
                lVar30 = 0;
LAB_01008fef:
                if (0.0 < fVar39) goto LAB_01008ff9;
LAB_010094e1:
                iVar10 = (int)(fVar39 - 0.9999999);
                if (iVar10 < 0) goto LAB_010094f8;
LAB_01009005:
                if (iVar10 < *(int *)(param_1 + 0x1c)) {
                  lVar16 = (long)iVar10 * 0x10;
                  lVar15 = lVar16 + 0x10;
                }
                else {
                  lVar16 = (long)(*(int *)(param_1 + 0x1c) + -1) * 0x10;
                  lVar15 = lVar16 + 0x10;
                }
              }
              else {
                if (iVar10 < *(int *)(param_1 + 0x18)) {
                  lVar30 = (long)iVar10 * 8;
                  local_2d8 = lVar30 + 8;
                  goto LAB_01008fef;
                }
                lVar30 = (long)(*(int *)(param_1 + 0x18) + -1) * 8;
                local_2d8 = lVar30 + 8;
                if (fVar39 <= 0.0) goto LAB_010094e1;
LAB_01008ff9:
                iVar10 = (int)fVar39;
                if (-1 < iVar10) goto LAB_01009005;
LAB_010094f8:
                lVar15 = 0x10;
                lVar16 = 0;
              }
              fVar37 = fmodf(fVar38,1.0);
              fVar38 = fmodf(fVar39,1.0);
              lVar3 = *(long *)param_1;
              lVar30 = *(long *)(lVar3 + lVar30);
              pfVar2 = (float *)(lVar30 + lVar16);
              local_2a0 = pfVar2[2];
              if (((uint)pfVar2[1] & 2) == 0) {
                if (1.0 - fVar37 <= fVar38) {
                  fVar39 = *(float *)(*(long *)(lVar3 + local_2d8) + lVar15);
                  fVar37 = (*(float *)(*(long *)(lVar3 + local_2d8) + lVar16) - fVar39) *
                           (1.0 - fVar38) +
                           (1.0 - fVar37) * (*(float *)(lVar30 + lVar15) - fVar39) + fVar39;
                  goto joined_r0x0100941f;
                }
                fVar39 = *pfVar2;
                fVar37 = fVar38 * (*(float *)(lVar30 + lVar15) - fVar39) +
                         fVar37 * (*(float *)(*(long *)(lVar3 + local_2d8) + lVar16) - fVar39) +
                         fVar39;
              }
              else if (fVar38 < fVar37) {
                fVar39 = *(float *)(*(long *)(lVar3 + local_2d8) + lVar16);
                fVar37 = fVar38 * (*(float *)(*(long *)(lVar3 + local_2d8) + lVar15) - fVar39) +
                         (*pfVar2 - fVar39) * (1.0 - fVar37) + fVar39;
              }
              else {
                fVar39 = *(float *)(lVar30 + lVar15);
                fVar37 = (*pfVar2 - fVar39) * (1.0 - fVar38) +
                         fVar37 * (*(float *)(*(long *)(lVar3 + local_2d8) + lVar15) - fVar39) +
                         fVar39;
joined_r0x0100941f:
                if (((uint)pfVar2[1] & 1) != 0) {
                  local_2a0 = pfVar2[3];
                }
              }
              fVar37 = ABS((fVar41 * fVar36 - 0.25) - fVar37);
              if (local_2cc < fVar37) {
                local_2cc = fVar37;
                local_2bc = iVar25;
              }
              iVar34 = iVar34 + -1;
              iVar10 = *(int *)(lVar24 + 0x70);
            } while (iVar34 != -1);
          }
          iVar11 = iVar11 + 1;
        } while (iVar11 <= iVar10);
        if (local_2bc != -1) {
          lVar30 = *(long *)(lVar24 + 0x50);
          *(undefined1 *)(lVar30 + 0x14) = 1;
          if (1 < iVar10) {
            plVar17 = (long *)(lVar24 + 0x58);
            iVar11 = 1;
            do {
              lVar15 = *plVar17;
              if ((0.1 < ABS(*(float *)(lVar30 + 8) - *(float *)(lVar15 + 8))) &&
                 (0.1 < ABS(*(float *)(lVar30 + 0xc) - *(float *)(lVar15 + 0xc)))) {
                *(undefined1 *)(lVar15 + 0x14) = 1;
                goto LAB_010091b4;
              }
              iVar11 = iVar11 + 1;
              plVar17 = plVar17 + 1;
            } while (iVar11 != iVar10);
          }
          iVar11 = 0;
LAB_010091b4:
          plVar17 = *(long **)(this + 0x48);
          if (plVar17 != (long *)0x0) {
            iVar10 = 0;
            do {
              pcVar1 = (char *)((long)plVar17 + 0x14);
              plVar17 = (long *)*plVar17;
              iVar10 = (iVar10 + 1) - (uint)(*pcVar1 == '\0');
            } while (plVar17 != (long *)0x0);
            if ((iVar10 == 2) &&
               (this_01 = *(rglAI_mesh_face **)(this + 0x88), this_01 != (rglAI_mesh_face *)0x0)) {
              do {
                iVar10 = *(int *)(this_01 + 0x70);
                if (0 < iVar10) {
                  lVar30 = 0;
                  iVar34 = 0;
                  do {
                    iVar34 = (iVar34 + 1) -
                             (uint)(*(char *)(*(long *)(this_01 + lVar30 * 8 + 0x50) + 0x14) == '\0'
                                   );
                    lVar30 = lVar30 + 1;
                  } while ((int)lVar30 < iVar10);
                  if (iVar34 == 2) {
                    lVar30 = 0;
                    bVar9 = false;
                    do {
                      if ((*(char *)(*(long *)(*(long *)(this_01 + lVar30 * 8) + 8) + 0x14) != '\0')
                         && (*(char *)(*(long *)(*(long *)(this_01 + lVar30 * 8) + 0x10) + 0x14) !=
                             '\0')) {
                        bVar9 = true;
                      }
                      lVar30 = lVar30 + 1;
                    } while ((int)lVar30 < iVar10);
                    if (!bVar9) {
                      this_00 = (rglAI_mesh_face *)
                                rglList<rglAI_mesh_face>::push_back_new
                                          ((rglList<rglAI_mesh_face> *)(this + 0x88));
                      prVar21 = (rglAI_mesh_edge *)
                                rglList<rglAI_mesh_edge>::push_back_new
                                          ((rglList<rglAI_mesh_edge> *)(this + 0x68));
                      lVar30 = *(long *)(this_01 + 0x50);
                      *(undefined4 *)(this_01 + 0x70) = 3;
                      *(undefined4 *)(this_00 + 0x70) = 3;
                      if (*(char *)(lVar30 + 0x14) == '\0') {
                        uVar4 = *(undefined8 *)(this_01 + 0x58);
                        uVar7 = *(undefined8 *)(this_01 + 0x68);
                        prVar5 = *(rglAI_mesh_edge **)(this_01 + 8);
                        prVar6 = *(rglAI_mesh_edge **)(this_01 + 0x18);
                        *(undefined8 *)(prVar21 + 8) = uVar4;
                        *(undefined8 *)(prVar21 + 0x10) = uVar7;
                        *(undefined8 *)(this_00 + 0x50) = uVar4;
                        uVar4 = *(undefined8 *)(this_01 + 0x60);
                        prVar8 = *(rglAI_mesh_edge **)(this_01 + 0x10);
                        *(undefined8 *)(this_00 + 0x60) = uVar7;
                        *(undefined8 *)(this_00 + 0x58) = uVar4;
                        local_29c = 1;
                        rglAI_mesh_face::set_edge(this_01,&local_29c,(rglAI_mesh_edge *)0x0);
                        local_29c = 2;
                        rglAI_mesh_face::set_edge(this_01,&local_29c,(rglAI_mesh_edge *)0x0);
                        local_29c = 3;
                        rglAI_mesh_face::set_edge(this_01,&local_29c,(rglAI_mesh_edge *)0x0);
                        local_29c = 0;
                        rglAI_mesh_face::set_edge(this_00,&local_29c,prVar5);
                        local_29c = 1;
                        rglAI_mesh_face::set_edge(this_00,&local_29c,prVar8);
                        local_29c = 2;
                        rglAI_mesh_face::set_edge(this_00,&local_29c,prVar21);
                        *(undefined8 *)(this_01 + 0x60) = *(undefined8 *)(this_01 + 0x68);
                        local_29c = 1;
                        rglAI_mesh_face::set_edge(this_01,&local_29c,prVar21);
                        local_29c = 2;
                        rglAI_mesh_face::set_edge(this_01,&local_29c,prVar6);
                      }
                      else {
                        uVar4 = *(undefined8 *)(this_01 + 0x60);
                        *(long *)(prVar21 + 8) = lVar30;
                        prVar5 = *(rglAI_mesh_edge **)(this_01 + 0x10);
                        prVar6 = *(rglAI_mesh_edge **)(this_01 + 0x18);
                        *(undefined8 *)(prVar21 + 0x10) = uVar4;
                        *(undefined8 *)(this_00 + 0x58) = uVar4;
                        *(long *)(this_00 + 0x50) = lVar30;
                        *(undefined8 *)(this_00 + 0x60) = *(undefined8 *)(this_01 + 0x68);
                        local_29c = 2;
                        rglAI_mesh_face::set_edge(this_01,&local_29c,(rglAI_mesh_edge *)0x0);
                        local_29c = 3;
                        rglAI_mesh_face::set_edge(this_01,&local_29c,(rglAI_mesh_edge *)0x0);
                        local_29c = 0;
                        rglAI_mesh_face::set_edge(this_00,&local_29c,prVar21);
                        local_29c = 1;
                        rglAI_mesh_face::set_edge(this_00,&local_29c,prVar5);
                        local_29c = 2;
                        rglAI_mesh_face::set_edge(this_00,&local_29c,prVar6);
                        local_29c = 2;
                        rglAI_mesh_face::set_edge(this_01,&local_29c,prVar21);
                      }
                      lVar30 = *(long *)(this_00 + 0x60);
                      lVar15 = *(long *)(this_00 + 0x50);
                      lVar16 = *(long *)(this_00 + 0x58);
                      fVar40 = *(float *)(lVar30 + 0x10) - *(float *)(lVar15 + 0x10);
                      fVar36 = *(float *)(lVar30 + 0xc) - *(float *)(lVar15 + 0xc);
                      fVar41 = *(float *)(lVar16 + 0x10) - *(float *)(lVar15 + 0x10);
                      fVar38 = *(float *)(lVar16 + 0xc) - *(float *)(lVar15 + 0xc);
                      fVar39 = *(float *)(lVar30 + 8) - *(float *)(lVar15 + 8);
                      fVar37 = *(float *)(lVar16 + 8) - *(float *)(lVar15 + 8);
                      *(float *)(this_00 + 0x44) = fVar40 * fVar38 - fVar36 * fVar41;
                      *(float *)(this_00 + 0x48) = fVar41 * fVar39 - fVar40 * fVar37;
                      *(float *)(this_00 + 0x4c) = fVar37 * fVar36 - fVar38 * fVar39;
                      rglTrueVec3::normalize((rglTrueVec3 *)(this_00 + 0x44));
                    }
                  }
                }
                this_01 = *(rglAI_mesh_face **)(this_01 + 0x20);
              } while (this_01 != (rglAI_mesh_face *)0x0);
              lVar30 = *(long *)(lVar24 + 0x50);
            }
          }
          *(undefined1 *)(lVar30 + 0x14) = 0;
          *(undefined1 *)(*(long *)(lVar24 + 0x50 + (long)iVar11 * 8) + 0x14) = 0;
          plVar17 = *(long **)(this + 0x70);
          *(undefined1 *)((long)plVar17 + 0x2c) = 1;
          subdivide_edge(this);
          do {
            *(undefined1 *)((long)plVar17 + 0x2c) = 0;
            plVar17 = (long *)*plVar17;
          } while (plVar17 != (long *)0x0);
          rglTerrain_map::get_height_at
                    (*(rglTerrain_map **)(*(long *)(this + 0x50) + 8),param_1,
                     *(long *)(this + 0x50) + 0x10,&local_2a0);
          lVar24 = *(long *)(lVar24 + 0x20);
          if (lVar24 == 0) break;
          goto LAB_01008db0;
        }
      }
      lVar24 = *(long *)(lVar24 + 0x20);
    } while (lVar24 != 0);
  }
  puVar19 = *(undefined8 **)(this + 0x68);
  plVar17 = *(long **)(this + 0x70);
  if ((puVar19 != (undefined8 *)0x0) && (puVar19 != (undefined8 *)*plVar17)) {
    do {
      lVar24 = puVar19[1];
      fVar37 = *(float *)(lVar24 + 0x10);
      lVar30 = puVar19[2];
      fVar36 = *(float *)(lVar30 + 0x10);
      rglTerrain_map::get_height_at
                ((rglTerrain_map *)
                 CONCAT44((*(float *)(lVar24 + 0xc) + 0.0 + *(float *)(lVar30 + 0xc)) * 0.5,
                          (*(float *)(lVar24 + 8) + 0.0 + *(float *)(lVar30 + 8)) * 0.5),param_1,
                 &local_2a0,&local_29c);
      if (ABS(((fVar37 + 0.0 + fVar36) * 0.5 - 0.25) - local_2a0) <= 0.59999996) {
        puVar19 = (undefined8 *)*puVar19;
      }
      else {
        puVar18 = *(undefined8 **)(this + 0x70);
        *(undefined1 *)((long)puVar19 + 0x2c) = 1;
        subdivide_edge(this);
        *(undefined1 *)((long)puVar19 + 0x2c) = 0;
        for (; puVar18 != (undefined8 *)0x0; puVar18 = (undefined8 *)*puVar18) {
          *(undefined1 *)((long)puVar18 + 0x2c) = 0;
        }
        *(float *)(*(long *)(this + 0x50) + 0x10) = local_2a0 + 0.25;
        puVar19 = (undefined8 *)*puVar19;
      }
    } while ((puVar19 != (undefined8 *)0x0) && (puVar19 != (undefined8 *)*plVar17));
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

