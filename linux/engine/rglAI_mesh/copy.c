// rglAI_mesh::copy(rglMatrix_frame const&)  Linux 0xdede80

/* rglAI_mesh::copy(rglMatrix_frame const&) */

void __thiscall rglAI_mesh::copy(rglAI_mesh *this,rglMatrix_frame *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  code *pcVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  _List_node_base *p_Var11;
  undefined8 *puVar12;
  int iVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  bool bVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
  fVar1 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(param_1 + 0x34);
  fVar3 = *(float *)(param_1 + 0x38);
  fVar25 = *(float *)(param_1 + 0x10) * 0.0 - *(float *)(param_1 + 0x14) * 0.0;
  fVar22 = *(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x18) * 0.0;
  fVar27 = *(float *)(param_1 + 0x18) * 0.0 - *(float *)(param_1 + 0x10);
  fVar20 = fVar25 * fVar25 + fVar22 * fVar22 + fVar27 * fVar27;
  fVar23 = SQRT(fVar20);
  if (NAN(fVar23)) {
    fVar23 = sqrtf(fVar20);
  }
  uVar6 = basic_game._32224_8_;
  fVar20 = 0.0;
  if (1e-10 < fVar23) {
    iVar13 = *(int *)(this + 0xa8);
    fVar23 = 1.0 / fVar23;
    fVar20 = fVar22 * fVar23;
    fVar27 = fVar27 * fVar23;
    fVar22 = fVar23 * fVar25 * 0.0;
    fVar28 = fVar22 - fVar27;
    fVar23 = fVar23 * fVar25;
    fVar22 = fVar20 - fVar22;
    fVar25 = fVar27 * 0.0 - fVar20 * 0.0;
  }
  else {
    iVar13 = *(int *)(this + 0xa8);
    fVar28 = -1.0;
    fVar27 = 1.0;
    fVar23 = fVar20;
    fVar22 = fVar20;
    fVar25 = fVar20;
  }
  if (iVar13 != 2) {
    return;
  }
  if (basic_game._32208_8_ != 0) {
    for (plVar14 = (long *)basic_game._32208_8_; (long *)*plVar14 != (long *)0x0;
        plVar14 = (long *)*plVar14) {
    }
    *plVar14 = *(long *)(basic_game._32224_8_ + 0x20);
    *(undefined8 *)(uVar6 + 0x20) = basic_game._32208_8_;
    basic_game._32208_8_ = 0;
    basic_game._32216_8_ = 0;
    basic_game._32232_4_ = 0;
  }
  uVar6 = basic_game._32256_8_;
  plVar14 = (long *)basic_game._32240_8_;
  if (basic_game._32240_8_ == 0) {
    if (basic_game._32272_8_ == 0) goto LAB_00dee098;
  }
  else {
    for (; (long *)*plVar14 != (long *)0x0; plVar14 = (long *)*plVar14) {
    }
    *plVar14 = *(long *)(basic_game._32256_8_ + 0x20);
    *(undefined8 *)(uVar6 + 0x20) = basic_game._32240_8_;
    basic_game._32240_8_ = 0;
    basic_game._32248_8_ = 0;
    basic_game._32264_4_ = 0;
    if (basic_game._32272_8_ == 0) goto LAB_00dee098;
  }
  uVar6 = basic_game._32288_8_;
  for (lVar15 = basic_game._32272_8_; *(long *)(lVar15 + 0x20) != 0;
      lVar15 = *(long *)(lVar15 + 0x20)) {
  }
  *(undefined8 *)(lVar15 + 0x20) = *(undefined8 *)(basic_game._32288_8_ + 0x20);
  *(undefined8 *)(uVar6 + 0x20) = basic_game._32272_8_;
  basic_game._32272_8_ = 0;
  basic_game._32280_8_ = 0;
  basic_game._32296_4_ = 0;
LAB_00dee098:
  for (puVar9 = *(undefined8 **)(this + 0x48); puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)*puVar9) {
    *(undefined4 *)(puVar9 + 3) = 0xffffffff;
  }
  for (puVar9 = *(undefined8 **)(this + 0x68); puVar9 != (undefined8 *)0x0;
      puVar9 = (undefined8 *)*puVar9) {
    *(undefined4 *)(puVar9 + 9) = 0xffffffff;
  }
  lVar15 = *(long *)(this + 0x88);
  lVar18 = basic_game._32288_8_;
  do {
    basic_game._32288_8_ = lVar18;
    if (lVar15 == 0) {
      if ((long *)basic_game._32240_8_ != (long *)0x0) {
        iVar13 = (int)*(long *)(basic_game._32240_8_ + 0x48);
        plVar14 = (long *)basic_game._32240_8_;
        while( true ) {
          if (iVar13 < 0) {
                    /* WARNING: Does not return */
            pcVar7 = (code *)invalidInstructionException();
            (*pcVar7)();
          }
          puVar9 = *(undefined8 **)(this + 0x68);
          if (iVar13 != 0) {
            iVar8 = 0;
            do {
              iVar8 = iVar8 + 1;
              puVar9 = (undefined8 *)*puVar9;
            } while (iVar13 != iVar8);
          }
          iVar13 = *(int *)(puVar9[1] + 0x18);
          puVar10 = (undefined8 *)0x0;
          if ((-1 < iVar13) && (puVar10 = (undefined8 *)basic_game._32208_8_, iVar13 != 0)) {
            iVar8 = 0;
            do {
              iVar8 = iVar8 + 1;
              puVar10 = (undefined8 *)*puVar10;
            } while (iVar13 != iVar8);
          }
          plVar14[1] = (long)puVar10;
          iVar13 = *(int *)(puVar9[2] + 0x18);
          puVar9 = (undefined8 *)0;
          if ((-1 < iVar13) && (puVar9 = (undefined8 *)basic_game._32208_8_, iVar13 != 0)) {
            iVar8 = 0;
            do {
              iVar8 = iVar8 + 1;
              puVar9 = (undefined8 *)*puVar9;
            } while (iVar13 != iVar8);
          }
          plVar14[2] = (long)puVar9;
          plVar14 = (long *)*plVar14;
          if (plVar14 == (long *)0x0) break;
          iVar13 = *(int *)(plVar14 + 9);
        }
      }
      return;
    }
    if (*(char *)(lVar15 + 0x9c) != '\0') {
      puVar9 = *(undefined8 **)(lVar18 + 0x20);
      if (puVar9 == (undefined8 *)0x0) {
        uVar17 = (ulong)*(int *)(lVar18 + 0x18);
        if (0xc2000000000000 < uVar17) {
LAB_00deedae:
                    /* WARNING: Subroutine does not return */
          __cxa_throw_bad_array_new_length();
        }
        puVar9 = operator_new__(uVar17 * 0xa8);
        uVar16 = 0;
        puVar10 = puVar9;
        if (uVar17 != 0) {
          do {
            uVar16 = uVar16 + 1;
            puVar10[4] = 0;
            puVar10[6] = 0;
            *(undefined4 *)(puVar10 + 5) = 0;
            *(undefined4 *)(puVar10 + 0x13) = 1;
            *(undefined1 *)((long)puVar10 + 0x9c) = 0;
            puVar10[10] = 0;
            puVar10[0xb] = 0;
            puVar10[0xc] = 0;
            puVar10[0xd] = 0;
            *(undefined4 *)(puVar10 + 0xe) = 0;
            *puVar10 = 0;
            puVar10[1] = 0;
            puVar10[2] = 0;
            puVar10[3] = 0;
            *(undefined4 *)(puVar10 + 0x14) = 0;
            *(undefined1 *)((long)puVar10 + 0xa4) = 1;
            *(undefined4 *)(puVar10 + 7) = 0;
            *(undefined4 *)((long)puVar10 + 0x3c) = 0;
            *(undefined4 *)(puVar10 + 8) = 0;
            *(undefined4 *)((long)puVar10 + 0x44) = 0;
            *(undefined4 *)(puVar10 + 9) = 0;
            *(undefined4 *)((long)puVar10 + 0x4c) = 0x3f800000;
            puVar10[0xf] = 0;
            puVar10[0x10] = 0;
            puVar10[0x11] = 0;
            puVar10[0x12] = 0;
            puVar10 = puVar10 + 0x15;
          } while (uVar17 != uVar16);
        }
        p_Var11 = ::operator_new(0x18);
        *(undefined8 *)p_Var11 = 0;
        *(undefined8 *)(p_Var11 + 8) = 0;
        *(undefined8 **)(p_Var11 + 0x10) = puVar9;
        std::__detail::_List_node_base::_M_hook(p_Var11);
        iVar13 = *(int *)(lVar18 + 0x18);
        *(long *)(lVar18 + 0x10) = *(long *)(lVar18 + 0x10) + 1;
        if (1 < iVar13) {
          puVar10 = puVar9 + 0x15;
          do {
            puVar10[-0x11] = puVar10;
            puVar10 = puVar10 + 0x15;
          } while (puVar9 + (ulong)(iVar13 - 2) * 0x15 + 0x2a != puVar10);
        }
        puVar9[(long)iVar13 * 0x15 + -0x11] = 0;
      }
      bVar19 = basic_game._32272_8_ == 0;
      *(undefined8 *)(lVar18 + 0x20) = puVar9[4];
      puVar9[4] = 0;
      puVar9[6] = 0;
      *(undefined4 *)(puVar9 + 5) = 0;
      *(undefined4 *)(puVar9 + 0x13) = 1;
      *(undefined1 *)((long)puVar9 + 0x9c) = 0;
      puVar9[10] = 0;
      puVar9[0xb] = 0;
      puVar9[0xc] = 0;
      puVar9[0xd] = 0;
      *(undefined4 *)(puVar9 + 0xe) = 0;
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      puVar9[3] = 0;
      *(undefined4 *)(puVar9 + 0x14) = 0;
      *(undefined1 *)((long)puVar9 + 0xa4) = 1;
      *(undefined4 *)(puVar9 + 7) = 0;
      *(undefined4 *)((long)puVar9 + 0x3c) = 0;
      *(undefined4 *)(puVar9 + 8) = 0;
      *(undefined4 *)((long)puVar9 + 0x44) = 0;
      *(undefined4 *)(puVar9 + 9) = 0;
      *(undefined4 *)((long)puVar9 + 0x4c) = 0x3f800000;
      puVar9[0xf] = 0;
      puVar9[0x10] = 0;
      puVar9[0x11] = 0;
      puVar9[0x12] = 0;
      if (bVar19) {
        basic_game._32272_8_ = puVar9;
      }
      else {
        *(undefined8 **)(basic_game._32280_8_ + 0x20) = puVar9;
      }
      basic_game._32296_4_ = basic_game._32296_4_ + 1;
      basic_game._32280_8_ = puVar9;
      *(undefined4 *)(puVar9 + 0xe) = *(undefined4 *)(lVar15 + 0x70);
      if (0 < *(int *)(lVar15 + 0x70)) {
        lVar18 = 0;
        iVar13 = *(int *)(*(long *)(lVar15 + 0x50) + 0x18);
        if (iVar13 < 0) goto LAB_00dee2f2;
LAB_00dee240:
        puVar10 = (undefined8 *)basic_game._32208_8_;
        if (iVar13 != 0) {
          iVar8 = 0;
          do {
            iVar8 = iVar8 + 1;
            puVar10 = (undefined8 *)*puVar10;
          } while (iVar13 != iVar8);
        }
        if (puVar10 == (undefined8 *)0x0) goto LAB_00dee2f2;
        puVar9[lVar18 + 10] = puVar10;
        iVar13 = *(int *)(*(long *)(lVar15 + lVar18 * 8) + 0x48);
        if (iVar13 < 0) goto LAB_00dee430;
LAB_00dee277:
        puVar10 = (undefined8 *)basic_game._32240_8_;
        if (iVar13 != 0) {
          iVar8 = 0;
          do {
            iVar8 = iVar8 + 1;
            puVar10 = (undefined8 *)*puVar10;
          } while (iVar13 != iVar8);
        }
        if (puVar10 == (undefined8 *)0x0) goto LAB_00dee430;
        do {
          lVar4 = puVar9[lVar18];
          if (lVar4 != 0) {
            if (puVar9 == *(undefined8 **)(lVar4 + 0x18)) {
              uVar6 = *(undefined8 *)(lVar4 + 0x20);
              *(int *)(lVar4 + 0x28) = *(int *)(lVar4 + 0x28) + -1;
              *(undefined8 *)(lVar4 + 0x20) = 0;
              *(undefined8 *)(lVar4 + 0x18) = uVar6;
            }
            else if (puVar9 == *(undefined8 **)(lVar4 + 0x20)) {
              *(undefined8 *)(lVar4 + 0x20) = 0;
              *(int *)(lVar4 + 0x28) = *(int *)(lVar4 + 0x28) + -1;
            }
          }
          iVar13 = *(int *)(puVar10 + 5);
          puVar9[lVar18] = puVar10;
          puVar10[(long)iVar13 + 3] = puVar9;
          *(int *)(puVar10 + 5) = iVar13 + 1;
          iVar13 = (int)lVar18;
          lVar18 = lVar18 + 1;
          if (*(int *)(lVar15 + 0x70) <= iVar13 + 1) break;
          iVar13 = *(int *)(*(long *)(lVar15 + 0x50 + lVar18 * 8) + 0x18);
          if (-1 < iVar13) goto LAB_00dee240;
LAB_00dee2f2:
          uVar6 = basic_game._32224_8_;
          puVar10 = *(undefined8 **)(basic_game._32224_8_ + 0x20);
          if (puVar10 == (undefined8 *)0x0) {
            uVar17 = (ulong)*(int *)(basic_game._32224_8_ + 0x18);
            if (0x3f8000000000000 < uVar17) goto LAB_00deedae;
            puVar10 = operator_new__(uVar17 << 5);
            uVar16 = 0;
            puVar12 = puVar10;
            if (uVar17 != 0) {
              do {
                uVar16 = uVar16 + 1;
                *puVar12 = 0;
                *(undefined1 *)((long)puVar12 + 0x14) = 0;
                *(undefined4 *)(puVar12 + 3) = 0;
                *(undefined4 *)(puVar12 + 1) = 0;
                *(undefined4 *)((long)puVar12 + 0xc) = 0;
                *(undefined4 *)(puVar12 + 2) = 0;
                puVar12 = puVar12 + 4;
              } while (uVar17 != uVar16);
            }
            p_Var11 = ::operator_new(0x18);
            *(undefined8 *)p_Var11 = 0;
            *(undefined8 *)(p_Var11 + 8) = 0;
            *(undefined8 **)(p_Var11 + 0x10) = puVar10;
            std::__detail::_List_node_base::_M_hook(p_Var11);
            iVar13 = *(int *)(uVar6 + 0x18);
            *(long *)(uVar6 + 0x10) = *(long *)(uVar6 + 0x10) + 1;
            if (1 < iVar13) {
              puVar12 = puVar10 + 4;
              do {
                puVar12[-4] = puVar12;
                puVar12 = puVar12 + 4;
              } while (puVar10 + ((ulong)(iVar13 - 2) + 2) * 4 != puVar12);
            }
            puVar10[(long)iVar13 * 4 + -4] = 0;
          }
          bVar19 = basic_game._32208_8_ == 0;
          *(undefined8 *)(uVar6 + 0x20) = *puVar10;
          *puVar10 = 0;
          *(undefined1 *)((long)puVar10 + 0x14) = 0;
          *(undefined4 *)(puVar10 + 3) = 0;
          *(undefined4 *)(puVar10 + 1) = 0;
          *(undefined4 *)((long)puVar10 + 0xc) = 0;
          *(undefined4 *)(puVar10 + 2) = 0;
          if (bVar19) {
            basic_game._32208_8_ = puVar10;
          }
          else {
            *(undefined8 **)basic_game._32216_8_ = puVar10;
          }
          basic_game._32232_4_ = basic_game._32232_4_ + 1;
          lVar4 = *(long *)(lVar15 + 0x50 + lVar18 * 8);
          iVar13 = -1;
          fVar21 = *(float *)(lVar4 + 0xc) - fVar2;
          fVar26 = *(float *)(lVar4 + 8) - fVar1;
          fVar24 = *(float *)(lVar4 + 0x10) - fVar3;
          basic_game._32216_8_ = puVar10;
          *(float *)(puVar10 + 1) = fVar24 * fVar23 + fVar26 * fVar20 + fVar21 * fVar27;
          *(float *)(puVar10 + 2) = fVar21 * 0.0 + fVar26 * 0.0 + fVar24;
          *(float *)((long)puVar10 + 0xc) = fVar24 * fVar25 + fVar28 * fVar26 + fVar22 * fVar21;
          if (basic_game._32208_8_ != 0) {
            iVar13 = 0;
            puVar12 = (undefined8 *)basic_game._32208_8_;
            do {
              if (puVar12 == puVar10) goto LAB_00dee415;
              puVar12 = (undefined8 *)*puVar12;
              iVar13 = iVar13 + 1;
            } while (puVar12 != (undefined8 *)0x0);
            iVar13 = -1;
          }
LAB_00dee415:
          *(int *)(lVar4 + 0x18) = iVar13;
          puVar9[lVar18 + 10] = puVar10;
          iVar13 = *(int *)(*(long *)(lVar15 + lVar18 * 8) + 0x48);
          if (-1 < iVar13) goto LAB_00dee277;
LAB_00dee430:
          uVar6 = basic_game._32256_8_;
          puVar10 = *(undefined8 **)(basic_game._32256_8_ + 0x20);
          if (puVar10 == (undefined8 *)0x0) {
            uVar17 = (ulong)*(int *)(basic_game._32256_8_ + 0x18);
            if (0x174000000000000 < uVar17) goto LAB_00deedae;
            puVar10 = operator_new__(uVar17 * 0x58);
            uVar16 = 0;
            puVar12 = puVar10;
            if (uVar17 != 0) {
              do {
                uVar16 = uVar16 + 1;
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
                puVar12 = puVar12 + 0xb;
              } while (uVar17 != uVar16);
            }
            p_Var11 = ::operator_new(0x18);
            *(undefined8 *)p_Var11 = 0;
            *(undefined8 *)(p_Var11 + 8) = 0;
            *(undefined8 **)(p_Var11 + 0x10) = puVar10;
            std::__detail::_List_node_base::_M_hook(p_Var11);
            iVar13 = *(int *)(uVar6 + 0x18);
            *(long *)(uVar6 + 0x10) = *(long *)(uVar6 + 0x10) + 1;
            if (1 < iVar13) {
              puVar12 = puVar10 + 0xb;
              do {
                puVar12[-0xb] = puVar12;
                puVar12 = puVar12 + 0xb;
              } while (puVar12 != puVar10 + (ulong)(iVar13 - 2) * 0xb + 0x16);
            }
            puVar10[(long)iVar13 * 0xb + -0xb] = 0;
          }
          bVar19 = basic_game._32240_8_ == 0;
          *(undefined8 *)(uVar6 + 0x20) = *puVar10;
          *puVar10 = 0;
          *(undefined1 *)((long)puVar10 + 0x2c) = 0;
          puVar10[1] = 0;
          puVar10[2] = 0;
          puVar10[3] = 0;
          puVar10[4] = 0;
          *(undefined4 *)(puVar10 + 5) = 0;
          *(undefined4 *)(puVar10 + 6) = 0x3f800000;
          *(undefined4 *)((long)puVar10 + 0x34) = 0x3f800000;
          *(undefined4 *)(puVar10 + 7) = 0;
          *(undefined4 *)((long)puVar10 + 0x3c) = 0;
          *(undefined4 *)(puVar10 + 8) = 0;
          *(undefined4 *)((long)puVar10 + 0x44) = 0;
          *(undefined4 *)(puVar10 + 9) = 0;
          *(undefined4 *)((long)puVar10 + 0x4c) = 0;
          *(undefined4 *)(puVar10 + 10) = 0;
          *(undefined4 *)((long)puVar10 + 0x54) = 0;
          if (bVar19) {
            basic_game._32264_4_ = basic_game._32264_4_ + 1;
            plVar14 = *(long **)(lVar15 + lVar18 * 8);
            basic_game._32240_8_ = puVar10;
LAB_00dee4fe:
            iVar13 = 0;
            puVar12 = (undefined8 *)basic_game._32240_8_;
            do {
              if (puVar12 == puVar10) goto LAB_00dee525;
              puVar12 = (undefined8 *)*puVar12;
              iVar13 = iVar13 + 1;
            } while (puVar12 != (undefined8 *)0x0);
            iVar13 = -1;
          }
          else {
            iVar13 = -1;
            *(undefined8 **)basic_game._32248_8_ = puVar10;
            basic_game._32264_4_ = basic_game._32264_4_ + 1;
            plVar14 = *(long **)(lVar15 + lVar18 * 8);
            if (basic_game._32240_8_ != 0) goto LAB_00dee4fe;
          }
LAB_00dee525:
          plVar5 = *(long **)(this + 0x68);
          basic_game._32248_8_ = puVar10;
          *(int *)(plVar14 + 9) = iVar13;
          iVar13 = -1;
          if (plVar5 != (long *)0x0) {
            iVar13 = 0;
            do {
              if (plVar5 == plVar14) goto LAB_00dee555;
              plVar5 = (long *)*plVar5;
              iVar13 = iVar13 + 1;
            } while (plVar5 != (long *)0x0);
            iVar13 = -1;
          }
LAB_00dee555:
          *(int *)(puVar10 + 9) = iVar13;
        } while( true );
      }
    }
    lVar15 = *(long *)(lVar15 + 0x20);
    lVar18 = basic_game._32288_8_;
  } while( true );
}

