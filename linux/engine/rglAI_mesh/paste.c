// rglAI_mesh::paste(rglMatrix_frame const&)  Linux 0xdeedc0

/* rglAI_mesh::paste(rglMatrix_frame const&) */

void __thiscall rglAI_mesh::paste(rglAI_mesh *this,rglMatrix_frame *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  _List_node_base *p_Var14;
  undefined8 *puVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  undefined8 *puVar25;
  ulong uVar26;
  ulong uVar27;
  int iVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  
  fVar1 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(param_1 + 0x34);
  fVar3 = *(float *)(param_1 + 0x38);
  fVar34 = *(float *)(param_1 + 0x10) * 0.0 - *(float *)(param_1 + 0x14) * 0.0;
  fVar32 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x18) * 0.0;
  fVar33 = *(float *)(param_1 + 0x18) * 0.0 - *(float *)(param_1 + 0x10);
  fVar29 = fVar34 * fVar34 + fVar32 * fVar32 + fVar33 * fVar33;
  fVar31 = SQRT(fVar29);
  if (NAN(fVar31)) {
    fVar31 = sqrtf(fVar29);
  }
  fVar29 = 0.0;
  if (1e-10 < fVar31) {
    fVar31 = 1.0 / fVar31;
    fVar29 = fVar32 * fVar31;
    fVar33 = fVar33 * fVar31;
    fVar31 = fVar31 * fVar34;
    fVar32 = fVar33 * 0.0 - fVar29 * 0.0;
    fVar34 = fVar29 - fVar31 * 0.0;
    fVar35 = fVar31 * 0.0 - fVar33;
  }
  else {
    fVar35 = -1.0;
    fVar33 = 1.0;
    fVar31 = fVar29;
    fVar32 = fVar29;
    fVar34 = fVar29;
  }
  puVar12 = *(undefined8 **)(this + 0x48);
  *(undefined8 *)(this + 0xb0) = 0;
  for (; puVar12 != (undefined8 *)0x0; puVar12 = (undefined8 *)*puVar12) {
    *(undefined1 *)((long)puVar12 + 0x14) = 0;
  }
  puVar12 = *(undefined8 **)(this + 0x68);
  *(undefined8 *)(this + 0xb0) = 0;
  for (; puVar12 != (undefined8 *)0x0; puVar12 = (undefined8 *)*puVar12) {
    *(undefined1 *)((long)puVar12 + 0x2c) = 0;
  }
  lVar18 = *(long *)(this + 0x88);
  *(undefined8 *)(this + 0xb0) = 0;
  for (; lVar18 != 0; lVar18 = *(long *)(lVar18 + 0x20)) {
    *(undefined1 *)(lVar18 + 0x9c) = 0;
  }
  iVar7 = *(int *)(this + 0x60);
  iVar8 = *(int *)(this + 0x80);
  for (puVar12 = (undefined8 *)basic_game._32208_8_; puVar13 = (undefined8 *)basic_game._32240_8_,
      puVar12 != (undefined8 *)0x0; puVar12 = (undefined8 *)*puVar12) {
    fVar4 = *(float *)(puVar12 + 1);
    lVar18 = *(long *)(this + 0x58);
    fVar5 = *(float *)((long)puVar12 + 0xc);
    fVar6 = *(float *)(puVar12 + 2);
    puVar13 = *(undefined8 **)(lVar18 + 0x20);
    fVar30 = fVar6 * 0.0;
    if (puVar13 == (undefined8 *)0x0) {
      uVar26 = (ulong)*(int *)(lVar18 + 0x18);
      if (0x3f8000000000000 < uVar26) goto LAB_00deffb5;
      puVar13 = operator_new__(uVar26 << 5);
      uVar27 = 0;
      puVar15 = puVar13;
      if (uVar26 != 0) {
        do {
          uVar27 = uVar27 + 1;
          *puVar15 = 0;
          *(undefined1 *)((long)puVar15 + 0x14) = 0;
          *(undefined4 *)(puVar15 + 3) = 0;
          *(undefined4 *)(puVar15 + 1) = 0;
          *(undefined4 *)((long)puVar15 + 0xc) = 0;
          *(undefined4 *)(puVar15 + 2) = 0;
          puVar15 = puVar15 + 4;
        } while (uVar26 != uVar27);
      }
      p_Var14 = ::operator_new(0x18);
      *(undefined8 *)p_Var14 = 0;
      *(undefined8 *)(p_Var14 + 8) = 0;
      *(undefined8 **)(p_Var14 + 0x10) = puVar13;
      std::__detail::_List_node_base::_M_hook(p_Var14);
      iVar16 = *(int *)(lVar18 + 0x18);
      *(long *)(lVar18 + 0x10) = *(long *)(lVar18 + 0x10) + 1;
      if (1 < iVar16) {
        puVar15 = puVar13 + 4;
        do {
          puVar15[-4] = puVar15;
          puVar15 = puVar15 + 4;
        } while (puVar15 != puVar13 + ((ulong)(iVar16 - 2) + 2) * 4);
      }
      puVar13[(long)iVar16 * 4 + -4] = 0;
    }
    lVar10 = *(long *)(this + 0x48);
    *(undefined8 *)(lVar18 + 0x20) = *puVar13;
    *puVar13 = 0;
    *(undefined1 *)((long)puVar13 + 0x14) = 0;
    *(undefined4 *)(puVar13 + 3) = 0;
    *(undefined4 *)(puVar13 + 1) = 0;
    *(undefined4 *)((long)puVar13 + 0xc) = 0;
    *(undefined4 *)(puVar13 + 2) = 0;
    if (lVar10 == 0) {
      *(undefined8 **)(this + 0x48) = puVar13;
      *(undefined8 **)(this + 0x50) = puVar13;
    }
    else {
      **(undefined8 **)(this + 0x50) = puVar13;
      *(undefined8 **)(this + 0x50) = puVar13;
    }
    *(int *)(this + 0x60) = *(int *)(this + 0x60) + 1;
    *(float *)(puVar13 + 1) = fVar4 * fVar29 + fVar5 * fVar35 + fVar30 + fVar1;
    *(float *)((long)puVar13 + 0xc) = fVar33 * fVar4 + fVar5 * fVar34 + fVar30 + fVar2;
    *(float *)(puVar13 + 2) = fVar5 * fVar32 + fVar4 * fVar31 + fVar6 + fVar3;
  }
joined_r0x00def040:
  puVar12 = (undefined8 *)basic_game._32272_8_;
  if (puVar13 != (undefined8 *)0x0) {
    do {
      lVar18 = puVar13[2];
      if (lVar18 == 0) {
        lVar18 = puVar13[1];
        iVar16 = iVar7 + -1;
        if ((lVar18 == 0) || (basic_game._32208_8_ == 0)) {
          iVar19 = iVar16;
          goto LAB_00def0c8;
        }
LAB_00def0a3:
        if (lVar18 == basic_game._32208_8_) {
          iVar19 = iVar7;
          goto LAB_00def0c8;
        }
        iVar19 = 0;
        plVar11 = (long *)basic_game._32208_8_;
        do {
          plVar11 = (long *)*plVar11;
          iVar19 = iVar19 + 1;
          if (plVar11 == (long *)0x0) goto LAB_00def0c4;
        } while (plVar11 != (long *)lVar18);
        iVar19 = iVar7 + iVar19;
        lVar18 = *(long *)(this + 0x78);
        puVar12 = *(undefined8 **)(lVar18 + 0x20);
      }
      else {
        if (basic_game._32208_8_ == 0) {
          iVar16 = iVar7 + -1;
          iVar19 = iVar16;
        }
        else {
          if (lVar18 == basic_game._32208_8_) {
            iVar16 = 0;
          }
          else {
            iVar16 = 0;
            plVar11 = (long *)basic_game._32208_8_;
            do {
              plVar11 = (long *)*plVar11;
              iVar16 = iVar16 + 1;
              if (plVar11 == (long *)0x0) {
                iVar16 = -1;
                break;
              }
            } while ((long *)lVar18 != plVar11);
          }
          iVar16 = iVar16 + iVar7;
          lVar18 = puVar13[1];
          if (lVar18 != 0) goto LAB_00def0a3;
LAB_00def0c4:
          iVar19 = iVar7 + -1;
        }
LAB_00def0c8:
        lVar18 = *(long *)(this + 0x78);
        puVar12 = *(undefined8 **)(lVar18 + 0x20);
      }
      if (puVar12 == (undefined8 *)0x0) {
        uVar26 = (ulong)*(int *)(lVar18 + 0x18);
        if (0x174000000000000 < uVar26) goto LAB_00deffb5;
        puVar12 = operator_new__(uVar26 * 0x58);
        uVar27 = 0;
        puVar15 = puVar12;
        if (uVar26 != 0) {
          do {
            uVar27 = uVar27 + 1;
            *puVar15 = 0;
            *(undefined1 *)((long)puVar15 + 0x2c) = 0;
            puVar15[1] = 0;
            puVar15[2] = 0;
            puVar15[3] = 0;
            puVar15[4] = 0;
            *(undefined4 *)(puVar15 + 5) = 0;
            *(undefined4 *)(puVar15 + 6) = 0x3f800000;
            *(undefined4 *)((long)puVar15 + 0x34) = 0x3f800000;
            *(undefined4 *)(puVar15 + 7) = 0;
            *(undefined4 *)((long)puVar15 + 0x3c) = 0;
            *(undefined4 *)(puVar15 + 8) = 0;
            *(undefined4 *)((long)puVar15 + 0x44) = 0;
            *(undefined4 *)(puVar15 + 9) = 0;
            *(undefined4 *)((long)puVar15 + 0x4c) = 0;
            *(undefined4 *)(puVar15 + 10) = 0;
            *(undefined4 *)((long)puVar15 + 0x54) = 0;
            puVar15 = puVar15 + 0xb;
          } while (uVar26 != uVar27);
        }
        p_Var14 = ::operator_new(0x18);
        *(undefined8 *)p_Var14 = 0;
        *(undefined8 *)(p_Var14 + 8) = 0;
        *(undefined8 **)(p_Var14 + 0x10) = puVar12;
        std::__detail::_List_node_base::_M_hook(p_Var14);
        iVar20 = *(int *)(lVar18 + 0x18);
        *(long *)(lVar18 + 0x10) = *(long *)(lVar18 + 0x10) + 1;
        if (1 < iVar20) {
          puVar15 = puVar12 + 0xb;
          do {
            puVar15[-0xb] = puVar15;
            puVar15 = puVar15 + 0xb;
          } while (puVar15 != puVar12 + (ulong)(iVar20 - 2) * 0xb + 0x16);
        }
        puVar12[(long)iVar20 * 0xb + -0xb] = 0;
      }
      lVar10 = *(long *)(this + 0x68);
      *(undefined8 *)(lVar18 + 0x20) = *puVar12;
      *puVar12 = 0;
      *(undefined1 *)((long)puVar12 + 0x2c) = 0;
      puVar12[1] = 0;
      puVar12[2] = 0;
      puVar12[3] = 0;
      puVar12[4] = 0;
      *(undefined4 *)(puVar12 + 5) = 0;
      *(undefined4 *)(puVar12 + 6) = 0x3f800000;
      *(undefined4 *)((long)puVar12 + 0x34) = 0x3f800000;
      *(undefined4 *)(puVar12 + 7) = 0;
      *(undefined4 *)((long)puVar12 + 0x3c) = 0;
      *(undefined4 *)(puVar12 + 8) = 0;
      *(undefined4 *)((long)puVar12 + 0x44) = 0;
      *(undefined4 *)(puVar12 + 9) = 0;
      *(undefined4 *)((long)puVar12 + 0x4c) = 0;
      *(undefined4 *)(puVar12 + 10) = 0;
      *(undefined4 *)((long)puVar12 + 0x54) = 0;
      if (lVar10 == 0) {
        *(undefined8 **)(this + 0x68) = puVar12;
        *(undefined8 **)(this + 0x70) = puVar12;
      }
      else {
        **(undefined8 **)(this + 0x70) = puVar12;
        *(undefined8 **)(this + 0x70) = puVar12;
      }
      *(int *)(this + 0x80) = *(int *)(this + 0x80) + 1;
      puVar15 = (undefined8 *)0x0;
      if ((-1 < iVar19) && (puVar15 = *(undefined8 **)(this + 0x48), iVar19 != 0)) {
        iVar20 = 0;
        do {
          iVar20 = iVar20 + 1;
          puVar15 = (undefined8 *)*puVar15;
        } while (iVar19 != iVar20);
      }
      puVar12[1] = puVar15;
      if (-1 < iVar16) goto code_r0x00def19f;
      puVar13 = (undefined8 *)*puVar13;
      puVar12[2] = 0;
      puVar12 = (undefined8 *)basic_game._32272_8_;
      if (puVar13 == (undefined8 *)0x0) break;
    } while( true );
  }
  goto joined_r0x00def1dc;
code_r0x00def19f:
  puVar15 = *(undefined8 **)(this + 0x48);
  if (iVar16 != 0) {
    iVar19 = 0;
    do {
      iVar19 = iVar19 + 1;
      puVar15 = (undefined8 *)*puVar15;
    } while (iVar19 != iVar16);
  }
  puVar13 = (undefined8 *)*puVar13;
  puVar12[2] = puVar15;
  goto joined_r0x00def040;
joined_r0x00def1dc:
  if (puVar12 == (undefined8 *)0x0) {
    return;
  }
  puVar13 = (undefined8 *)puVar12[3];
  if ((puVar13 == (undefined8 *)0x0) || ((undefined8 *)basic_game._32240_8_ == (undefined8 *)0x0)) {
    puVar13 = (undefined8 *)puVar12[2];
    iVar16 = iVar8 + -1;
    iVar19 = iVar16;
    if (puVar13 == (undefined8 *)0x0) {
      puVar13 = (undefined8 *)puVar12[1];
      if (puVar13 == (undefined8 *)0x0) goto LAB_00def95f;
      if ((undefined8 *)basic_game._32240_8_ != (undefined8 *)0x0) goto LAB_00def289;
LAB_00def8bf:
      iVar20 = iVar16;
      iVar17 = iVar16;
    }
    else {
      if ((undefined8 *)basic_game._32240_8_ != (undefined8 *)0x0) goto LAB_00def246;
      if (puVar12[1] != 0) goto LAB_00def8bf;
LAB_00def95f:
      puVar13 = (undefined8 *)*puVar12;
      if (puVar13 == (undefined8 *)0x0) goto LAB_00def9b5;
LAB_00def967:
      iVar20 = iVar8 + -1;
      iVar17 = iVar20;
      if ((undefined8 *)basic_game._32240_8_ != (undefined8 *)0x0) {
        if ((undefined8 *)basic_game._32240_8_ == puVar13) goto LAB_00def983;
        goto LAB_00def2cd;
      }
    }
LAB_00def2f3:
    puVar13 = (undefined8 *)puVar12[0xd];
    if (puVar13 == (undefined8 *)0x0) goto LAB_00def6b1;
LAB_00def300:
    if ((undefined8 *)basic_game._32208_8_ == (undefined8 *)0x0) goto LAB_00def6b1;
    if (puVar13 == (undefined8 *)basic_game._32208_8_) {
      iVar22 = 0;
    }
    else {
      iVar22 = 0;
      puVar15 = (undefined8 *)basic_game._32208_8_;
      do {
        puVar15 = (undefined8 *)*puVar15;
        iVar22 = iVar22 + 1;
        if (puVar15 == (undefined8 *)0x0) {
          iVar22 = -1;
          break;
        }
      } while (puVar13 != puVar15);
    }
    puVar13 = (undefined8 *)puVar12[0xc];
    iVar22 = iVar22 + iVar7;
    if (puVar13 != (undefined8 *)0x0) goto LAB_00def34d;
    puVar13 = (undefined8 *)puVar12[0xb];
    iVar28 = iVar7 + -1;
    iVar23 = iVar22;
    if (puVar13 != (undefined8 *)0x0) goto LAB_00def38b;
LAB_00def920:
    iVar22 = iVar7 + -1;
    puVar13 = (undefined8 *)puVar12[10];
    iVar21 = iVar22;
    if (puVar13 == (undefined8 *)0x0) {
    }
    else if ((undefined8 *)basic_game._32208_8_ != (undefined8 *)0x0) {
joined_r0x00def943:
      if (puVar13 == (undefined8 *)basic_game._32208_8_) {
        iVar21 = iVar7;
      }
      else {
        iVar21 = 0;
        puVar15 = (undefined8 *)basic_game._32208_8_;
        do {
          puVar15 = (undefined8 *)*puVar15;
          iVar21 = iVar21 + 1;
          if (puVar15 == (undefined8 *)0x0) goto LAB_00def3e4;
        } while (puVar15 != puVar13);
        iVar21 = iVar21 + iVar7;
      }
    }
  }
  else {
    if ((undefined8 *)basic_game._32240_8_ == puVar13) {
      iVar19 = 0;
    }
    else {
      iVar19 = 0;
      puVar15 = (undefined8 *)basic_game._32240_8_;
      do {
        puVar15 = (undefined8 *)*puVar15;
        iVar19 = iVar19 + 1;
        if (puVar15 == (undefined8 *)0x0) {
          iVar19 = -1;
          break;
        }
      } while (puVar15 != puVar13);
    }
    puVar13 = (undefined8 *)puVar12[2];
    iVar19 = iVar19 + iVar8;
    if (puVar13 == (undefined8 *)0x0) {
      puVar13 = (undefined8 *)puVar12[1];
      iVar16 = iVar8 + -1;
      if (puVar13 == (undefined8 *)0x0) {
        puVar13 = (undefined8 *)*puVar12;
        if (puVar13 != (undefined8 *)0x0) goto LAB_00def967;
LAB_00def9b5:
        iVar20 = iVar8 + -1;
        iVar17 = iVar8 + -1;
        goto LAB_00def2f3;
      }
    }
    else {
LAB_00def246:
      if ((undefined8 *)basic_game._32240_8_ == puVar13) {
        iVar16 = 0;
      }
      else {
        iVar16 = 0;
        puVar15 = (undefined8 *)basic_game._32240_8_;
        do {
          puVar15 = (undefined8 *)*puVar15;
          iVar16 = iVar16 + 1;
          if (puVar15 == (undefined8 *)0x0) {
            iVar16 = -1;
            break;
          }
        } while (puVar15 != puVar13);
      }
      puVar13 = (undefined8 *)puVar12[1];
      iVar16 = iVar16 + iVar8;
      if (puVar13 == (undefined8 *)0x0) {
        goto LAB_00def95f;
      }
    }
LAB_00def289:
    if ((undefined8 *)basic_game._32240_8_ == puVar13) {
      iVar20 = 0;
    }
    else {
      iVar20 = 0;
      puVar15 = (undefined8 *)basic_game._32240_8_;
      do {
        puVar15 = (undefined8 *)*puVar15;
        iVar20 = iVar20 + 1;
        if (puVar15 == (undefined8 *)0x0) {
          iVar20 = -1;
          break;
        }
      } while (puVar15 != puVar13);
    }
    puVar13 = (undefined8 *)*puVar12;
    iVar20 = iVar20 + iVar8;
    if (puVar13 == (undefined8 *)0x0) {
LAB_00def2ec:
      iVar17 = iVar8 + -1;
      goto LAB_00def2f3;
    }
    if ((undefined8 *)basic_game._32240_8_ == puVar13) {
LAB_00def983:
      iVar17 = iVar8;
      goto LAB_00def2f3;
    }
LAB_00def2cd:
    iVar17 = 0;
    puVar15 = (undefined8 *)basic_game._32240_8_;
    do {
      puVar15 = (undefined8 *)*puVar15;
      iVar17 = iVar17 + 1;
      if (puVar15 == (undefined8 *)0x0) goto LAB_00def2ec;
    } while (puVar15 != puVar13);
    puVar13 = (undefined8 *)puVar12[0xd];
    iVar17 = iVar17 + iVar8;
    if (puVar13 != (undefined8 *)0x0) goto LAB_00def300;
LAB_00def6b1:
    puVar13 = (undefined8 *)puVar12[0xc];
    iVar22 = iVar7 + -1;
    iVar28 = iVar22;
    iVar23 = iVar22;
    if (puVar13 != (undefined8 *)0x0) {
      if ((undefined8 *)basic_game._32208_8_ == (undefined8 *)0x0) {
        if (puVar12[0xb] != 0) {
LAB_00def6dd:
          iVar21 = iVar22;
          goto LAB_00def3e8;
        }
      }
      else {
LAB_00def34d:
        if (puVar13 == (undefined8 *)basic_game._32208_8_) {
          iVar28 = 0;
        }
        else {
          iVar28 = 0;
          puVar15 = (undefined8 *)basic_game._32208_8_;
          do {
            puVar15 = (undefined8 *)*puVar15;
            iVar28 = iVar28 + 1;
            if (puVar15 == (undefined8 *)0x0) {
              iVar28 = -1;
              break;
            }
          } while (puVar15 != puVar13);
        }
        puVar13 = (undefined8 *)puVar12[0xb];
        iVar28 = iVar28 + iVar7;
        iVar23 = iVar22;
        if (puVar13 != (undefined8 *)0x0) goto LAB_00def38b;
      }
      goto LAB_00def920;
    }
    puVar13 = (undefined8 *)puVar12[0xb];
    if (puVar13 == (undefined8 *)0x0) goto LAB_00def920;
    if ((undefined8 *)basic_game._32208_8_ == (undefined8 *)0x0) goto LAB_00def6dd;
LAB_00def38b:
    if (puVar13 == (undefined8 *)basic_game._32208_8_) {
      iVar22 = 0;
    }
    else {
      iVar22 = 0;
      puVar15 = (undefined8 *)basic_game._32208_8_;
      do {
        puVar15 = (undefined8 *)*puVar15;
        iVar22 = iVar22 + 1;
        if (puVar15 == (undefined8 *)0x0) {
          iVar22 = -1;
          break;
        }
      } while (puVar15 != puVar13);
    }
    puVar13 = (undefined8 *)puVar12[10];
    iVar22 = iVar22 + iVar7;
    if (puVar13 != (undefined8 *)0x0) goto joined_r0x00def943;
LAB_00def3e4:
    iVar21 = iVar7 + -1;
  }
LAB_00def3e8:
  uVar9 = *(undefined4 *)(puVar12 + 0xe);
  lVar18 = *(long *)(this + 0x98);
  puVar13 = *(undefined8 **)(lVar18 + 0x20);
  if (puVar13 == (undefined8 *)0x0) {
    uVar26 = (ulong)*(int *)(lVar18 + 0x18);
    if (0xc2000000000000 < uVar26) {
LAB_00deffb5:
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    puVar13 = operator_new__(uVar26 * 0xa8);
    uVar27 = 0;
    puVar15 = puVar13;
    if (uVar26 != 0) {
      do {
        uVar27 = uVar27 + 1;
        puVar15[4] = 0;
        puVar15[6] = 0;
        *(undefined4 *)(puVar15 + 5) = 0;
        *(undefined4 *)(puVar15 + 0x13) = 1;
        *(undefined1 *)((long)puVar15 + 0x9c) = 0;
        puVar15[10] = 0;
        puVar15[0xb] = 0;
        puVar15[0xc] = 0;
        puVar15[0xd] = 0;
        *(undefined4 *)(puVar15 + 0xe) = 0;
        *puVar15 = 0;
        puVar15[1] = 0;
        puVar15[2] = 0;
        puVar15[3] = 0;
        *(undefined4 *)(puVar15 + 0x14) = 0;
        *(undefined1 *)((long)puVar15 + 0xa4) = 1;
        *(undefined4 *)(puVar15 + 7) = 0;
        *(undefined4 *)((long)puVar15 + 0x3c) = 0;
        *(undefined4 *)(puVar15 + 8) = 0;
        *(undefined4 *)((long)puVar15 + 0x44) = 0;
        *(undefined4 *)(puVar15 + 9) = 0;
        *(undefined4 *)((long)puVar15 + 0x4c) = 0x3f800000;
        puVar15[0xf] = 0;
        puVar15[0x10] = 0;
        puVar15[0x11] = 0;
        puVar15[0x12] = 0;
        puVar15 = puVar15 + 0x15;
      } while (uVar26 != uVar27);
    }
    p_Var14 = ::operator_new(0x18);
    *(undefined8 *)p_Var14 = 0;
    *(undefined8 *)(p_Var14 + 8) = 0;
    *(undefined8 **)(p_Var14 + 0x10) = puVar13;
    std::__detail::_List_node_base::_M_hook(p_Var14);
    iVar24 = *(int *)(lVar18 + 0x18);
    *(long *)(lVar18 + 0x10) = *(long *)(lVar18 + 0x10) + 1;
    if (1 < iVar24) {
      puVar15 = puVar13 + 0x15;
      do {
        puVar15[-0x11] = puVar15;
        puVar15 = puVar15 + 0x15;
      } while (puVar15 != puVar13 + (ulong)(iVar24 - 2) * 0x15 + 0x2a);
    }
    puVar13[(long)iVar24 * 0x15 + -0x11] = 0;
  }
  lVar10 = *(long *)(this + 0x88);
  *(undefined8 *)(lVar18 + 0x20) = puVar13[4];
  puVar13[4] = 0;
  puVar13[6] = 0;
  *(undefined4 *)(puVar13 + 5) = 0;
  *(undefined4 *)(puVar13 + 0x13) = 1;
  *(undefined1 *)((long)puVar13 + 0x9c) = 0;
  puVar13[10] = 0;
  puVar13[0xb] = 0;
  puVar13[0xc] = 0;
  puVar13[0xd] = 0;
  *(undefined4 *)(puVar13 + 0xe) = 0;
  *puVar13 = 0;
  puVar13[1] = 0;
  puVar13[2] = 0;
  puVar13[3] = 0;
  *(undefined4 *)(puVar13 + 0x14) = 0;
  *(undefined1 *)((long)puVar13 + 0xa4) = 1;
  *(undefined4 *)(puVar13 + 7) = 0;
  *(undefined4 *)((long)puVar13 + 0x3c) = 0;
  *(undefined4 *)(puVar13 + 8) = 0;
  *(undefined4 *)((long)puVar13 + 0x44) = 0;
  *(undefined4 *)(puVar13 + 9) = 0;
  *(undefined4 *)((long)puVar13 + 0x4c) = 0x3f800000;
  puVar13[0xf] = 0;
  puVar13[0x10] = 0;
  puVar13[0x11] = 0;
  puVar13[0x12] = 0;
  if (lVar10 == 0) {
    *(undefined8 **)(this + 0x88) = puVar13;
    *(undefined8 **)(this + 0x90) = puVar13;
  }
  else {
    *(undefined8 **)(*(long *)(this + 0x90) + 0x20) = puVar13;
    *(undefined8 **)(this + 0x90) = puVar13;
  }
  *(int *)(this + 0xa0) = *(int *)(this + 0xa0) + 1;
  *(undefined4 *)(puVar13 + 0xe) = uVar9;
  puVar15 = (undefined8 *)0x0;
  if ((-1 < iVar21) && (puVar15 = *(undefined8 **)(this + 0x48), iVar21 != 0)) {
    iVar24 = 0;
    do {
      iVar24 = iVar24 + 1;
      puVar15 = (undefined8 *)*puVar15;
    } while (iVar24 != iVar21);
  }
  puVar25 = (undefined8 *)0x0;
  puVar13[10] = puVar15;
  if ((-1 < iVar22) && (puVar25 = *(undefined8 **)(this + 0x48), iVar22 != 0)) {
    iVar21 = 0;
    do {
      iVar21 = iVar21 + 1;
      puVar25 = (undefined8 *)*puVar25;
    } while (iVar21 != iVar22);
  }
  puVar13[0xb] = puVar25;
  puVar15 = (undefined8 *)0x0;
  if ((-1 < iVar28) && (puVar15 = *(undefined8 **)(this + 0x48), iVar28 != 0)) {
    iVar22 = 0;
    do {
      iVar22 = iVar22 + 1;
      puVar15 = (undefined8 *)*puVar15;
    } while (iVar22 != iVar28);
  }
  puVar13[0xc] = puVar15;
  puVar15 = (undefined8 *)0x0;
  if ((-1 < iVar23) && (puVar15 = *(undefined8 **)(this + 0x48), iVar23 != 0)) {
    iVar22 = 0;
    do {
      iVar22 = iVar22 + 1;
      puVar15 = (undefined8 *)*puVar15;
    } while (iVar22 != iVar23);
  }
  puVar13[0xd] = puVar15;
  if (-1 < iVar17) {
    puVar15 = *(undefined8 **)(this + 0x68);
    if (iVar17 != 0) {
      iVar22 = 0;
      do {
        iVar22 = iVar22 + 1;
        puVar15 = (undefined8 *)*puVar15;
      } while (iVar17 != iVar22);
    }
    if (puVar15 != (undefined8 *)0x0) {
      iVar17 = *(int *)(puVar15 + 5);
      *puVar13 = puVar15;
      puVar15[(long)iVar17 + 3] = puVar13;
      *(int *)(puVar15 + 5) = iVar17 + 1;
    }
  }
  if (-1 < iVar20) {
    puVar15 = *(undefined8 **)(this + 0x68);
    if (iVar20 != 0) {
      iVar17 = 0;
      do {
        iVar17 = iVar17 + 1;
        puVar15 = (undefined8 *)*puVar15;
      } while (iVar17 != iVar20);
    }
    if (puVar15 != (undefined8 *)0x0) {
      iVar20 = *(int *)(puVar15 + 5);
      puVar13[1] = puVar15;
      puVar15[(long)iVar20 + 3] = puVar13;
      *(int *)(puVar15 + 5) = iVar20 + 1;
    }
  }
  if (-1 < iVar16) {
    puVar15 = *(undefined8 **)(this + 0x68);
    if (iVar16 != 0) {
      iVar20 = 0;
      do {
        iVar20 = iVar20 + 1;
        puVar15 = (undefined8 *)*puVar15;
      } while (iVar20 != iVar16);
    }
    if (puVar15 != (undefined8 *)0x0) {
      iVar16 = *(int *)(puVar15 + 5);
      puVar13[2] = puVar15;
      puVar15[(long)iVar16 + 3] = puVar13;
      *(int *)(puVar15 + 5) = iVar16 + 1;
    }
  }
  if (-1 < iVar19) {
    puVar15 = *(undefined8 **)(this + 0x68);
    if (iVar19 != 0) {
      iVar16 = 0;
      do {
        iVar16 = iVar16 + 1;
        puVar15 = (undefined8 *)*puVar15;
      } while (iVar16 != iVar19);
    }
    if (puVar15 != (undefined8 *)0x0) {
      iVar16 = *(int *)(puVar15 + 5);
      puVar13[3] = puVar15;
      puVar15[(long)iVar16 + 3] = puVar13;
      *(int *)(puVar15 + 5) = iVar16 + 1;
    }
  }
  puVar12 = (undefined8 *)puVar12[4];
  goto joined_r0x00def1dc;
}

