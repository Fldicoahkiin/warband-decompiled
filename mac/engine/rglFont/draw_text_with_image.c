// rglFont::draw_text_with_image(rglString const&, float const&, rglVec2 const&, rglMeta_mesh&, unsigned int const&, float const&, float const&, unsigned int, float const&)  macOS 0x1008d6024

void FUN_1008d6024(long param_1,long param_2,float *param_3,float *param_4,long param_5,
                  undefined8 param_6,float *param_7,float *param_8,undefined4 *param_9)

{
  long *plVar1;
  float *pfVar2;
  byte bVar3;
  undefined4 uVar4;
  long lVar5;
  long *plVar6;
  bool bVar7;
  int iVar8;
  float fVar9;
  void *pvVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  logic_error *this;
  uint uVar17;
  int iVar18;
  size_t sVar19;
  ulong uVar20;
  bool bVar21;
  int iVar22;
  float *pfVar23;
  uint uVar24;
  uint uVar25;
  float *pfVar26;
  uint uVar27;
  float fVar28;
  undefined8 uStack_10120;
  undefined1 auStack_10118 [16];
  float *pfStack_10108;
  uint uStack_100fc;
  float fStack_100f8;
  float fStack_100f4;
  undefined4 uStack_100f0;
  float fStack_100e4;
  float fStack_100e0;
  float fStack_100dc;
  int iStack_100d8;
  float fStack_100d4;
  uint auStack_100d0 [2];
  undefined1 *puStack_100c8;
  undefined8 uStack_100c0;
  undefined1 auStack_100b8 [128];
  uint auStack_10038 [16386];
  
  lVar5 = *(long *)PTR____stack_chk_guard_100c10798;
  auStack_10118 = ZEXT816(0);
  pfStack_10108 = (float *)0x0;
  fStack_100e4 = *param_4 + param_4[1];
  plVar1 = (long *)(param_5 + 0x48);
  puVar16 = *(undefined8 **)(param_5 + 0x48);
  if (*(undefined8 **)(param_5 + 0x50) == puVar16) {
    pvVar10 = operator_new(0x3d0);
    FUN_1008d6e5c(pvVar10);
    uVar11 = FUN_1008d719a(&DAT_10384ba20);
    FUN_1008d7250(pvVar10,uVar11);
    if (*(int *)((long)pvVar10 + 0x2e4) != 1) {
      *(undefined4 *)((long)pvVar10 + 0x2e4) = 1;
      *(undefined1 *)((long)pvVar10 + 0x3c9) = 0;
    }
    if (*(int *)((long)pvVar10 + 0x2c4) != 1) {
      *(undefined4 *)((long)pvVar10 + 0x2c4) = 1;
      *(undefined1 *)((long)pvVar10 + 0x3c9) = 0;
    }
    FUN_1008d7332(param_5,0,pvVar10);
    puVar16 = (undefined8 *)*plVar1;
  }
  uVar11 = *puVar16;
  uStack_10120 = uVar11;
  FUN_1008d7392(uVar11);
  fStack_100f8 = *param_7;
  fStack_100f4 = *param_3;
  uStack_100f0 = *param_9;
  fStack_100e0 = (*param_4 * *(float *)(param_1 + 0x24)) / *(float *)(param_1 + 0x1c);
  fStack_100dc = (*(float *)(param_1 + 0x24) * param_4[1]) / *(float *)(param_1 + 0x20);
  iStack_100d8 = 0;
  uVar27 = *(uint *)(param_2 + 0x14);
  fStack_100d4 = fStack_100e0;
  if ((int)uVar27 < 1) {
    iVar18 = 0;
  }
  else {
    iVar18 = 0;
    uVar17 = 0;
    do {
      if (uVar27 <= uVar17) {
                    /* WARNING: Subroutine does not return */
        ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xcc,
                      "i<str_length");
      }
      lVar14 = *(long *)(param_2 + 8);
      bVar3 = *(byte *)(lVar14 + (ulong)uVar17);
      uVar24 = (uint)(char)bVar3;
      if ((byte)(bVar3 + 0x10) < 5) {
        uVar25 = uVar17 + 3;
        iVar22 = 1;
        if ((int)uVar25 < (int)uVar27) {
          if (uVar27 <= uVar17 + 1) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xcc,
                          "i<str_length");
          }
          if (uVar27 <= uVar17 + 2) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xcc,
                          "i<str_length");
          }
          if (uVar27 <= uVar25) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xcc,
                          "i<str_length");
          }
          uVar24 = *(byte *)(lVar14 + (ulong)uVar25) & 0x3f |
                   (*(byte *)(lVar14 + (ulong)(uVar17 + 2)) & 0x3f) << 6 |
                   (uVar24 & 7) << 0x12 |
                   (uint)(*(byte *)(lVar14 + (ulong)(uVar17 + 1)) & 0x3f) << 0xc;
          iVar8 = 4;
          goto LAB_1008d62d4;
        }
      }
      else if ((bVar3 & 0xf0) == 0xe0) {
        uVar25 = uVar17 + 2;
        iVar22 = 1;
        if ((int)uVar25 < (int)uVar27) {
          if (uVar27 <= uVar17 + 1) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xcc,
                          "i<str_length");
          }
          if (uVar27 <= uVar25) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xcc,
                          "i<str_length");
          }
          uVar24 = (uVar24 & 0xf) << 0xc | (*(byte *)(lVar14 + (ulong)(uVar17 + 1)) & 0x3f) << 6 |
                   *(byte *)(lVar14 + (ulong)uVar25) & 0x3f;
          iVar8 = 3;
          goto LAB_1008d62d4;
        }
      }
      else if ((byte)(bVar3 + 0x3e) < 0x1e) {
        uVar25 = uVar17 + 1;
        iVar22 = 1;
        if ((int)uVar25 < (int)uVar27) {
          if (uVar27 <= uVar25) {
                    /* WARNING: Subroutine does not return */
            ___assert_rtn("operator[]","/Users/admin/Develop/MBExp/rgl/rglString.cpp",0xcc,
                          "i<str_length");
          }
          uVar24 = (uVar24 & 0x1f) << 6 | *(byte *)(lVar14 + (ulong)uVar25) & 0x3f;
          iVar8 = 2;
          goto LAB_1008d62d4;
        }
      }
      else {
        iVar22 = 1;
        iVar8 = 1;
        if (-1 < (char)bVar3) {
LAB_1008d62d4:
          iVar22 = iVar8;
          auStack_10038[iVar18] = uVar24;
          iVar18 = iVar18 + 1;
          iStack_100d8 = iVar18;
        }
      }
      uVar17 = uVar17 + iVar22;
    } while (((int)uVar17 < (int)uVar27) && (iVar18 < 0x4000));
  }
  auStack_100d0[0] = 0;
  fVar28 = FUN_1008d73ea(param_1,(long)auStack_10038,iVar18,(int *)auStack_100d0,&iStack_100d8);
  fVar28 = fStack_100d4 * 1.001 * fVar28 + 0.0;
  if ((0.0 < fVar28) && (*param_8 - *param_7 < fVar28)) {
    fVar28 = (*param_8 - *param_7) / fVar28;
    fStack_100e0 = fStack_100e0 * fVar28;
    fStack_100dc = fVar28 * fStack_100dc;
  }
  fStack_100e4 = fStack_100e4 * 7.0;
  uStack_100fc = 0;
  if (0 < iStack_100d8) {
    do {
      bVar21 = true;
      uVar27 = uStack_100fc;
      do {
        if ((int)uVar27 < iStack_100d8) {
          uVar12 = (ulong)(int)uVar27;
          do {
            uVar17 = auStack_10038[uVar12];
            if (uVar17 == 9) {
LAB_1008d6407:
              bVar7 = false;
LAB_1008d640f:
              uVar12 = (ulong)((int)uVar12 + 1);
              goto LAB_1008d6411;
            }
            if (uVar17 == 10) {
              bVar7 = true;
              goto LAB_1008d640f;
            }
            if (uVar17 == 0x20) goto LAB_1008d6407;
            uVar12 = uVar12 + 1;
          } while ((long)uVar12 < (long)iStack_100d8);
          bVar7 = false;
        }
        else {
          bVar7 = false;
          uVar12 = (ulong)uVar27;
        }
LAB_1008d6411:
        auStack_100d0[0] = (uint)uVar12;
        fStack_100d4 = fStack_100e0;
        fVar28 = FUN_1008d73ea(param_1,(long)auStack_10038,iStack_100d8,(int *)&uStack_100fc,
                               (int *)auStack_100d0);
        if ((!bVar21) && (fVar9 = *param_7, *param_8 - fVar9 < fStack_100d4 * fVar28 + 0.0))
        goto LAB_1008d64a3;
        uVar27 = auStack_100d0[0];
      } while (((int)auStack_100d0[0] < iStack_100d8) && (bVar21 = false, !bVar7));
      fVar9 = *param_7;
LAB_1008d64a3:
      fStack_100f8 = fVar9 + 0.0;
      if ((int)uStack_100fc < (int)uVar27) {
        fVar28 = fStack_100f8 / fStack_100e0;
        uVar17 = uStack_100fc;
        fStack_100d4 = fVar28;
        do {
          auStack_100d0[0] = auStack_10038[(int)uVar17];
          if ((long)(int)auStack_100d0[0] < 0x200) {
            lVar14 = param_1 + 0x70 + (long)(int)auStack_100d0[0] * 0x1c;
          }
          else {
            lVar13 = FUN_1008d7636(param_1 + 0x48,auStack_100d0);
            lVar14 = param_1 + 0x2c;
            fVar28 = fStack_100d4;
            if (lVar13 != 0) {
              lVar14 = lVar13 + 0x14;
            }
          }
          uVar24 = auStack_10038[(int)uVar17];
          if (uVar24 == 9) {
            fStack_100f8 = (*(float *)(param_1 + 0x3870) * 0.25 +
                            (float)(int)((fStack_100f8 / fStack_100e0 - fVar28) * 4.0) * 0.25 +
                           fVar28) * fStack_100e0;
          }
          else if (uVar24 != 10) {
            if (uVar24 == 0x3c) {
              uVar25 = uVar17 + 5;
              uVar24 = 0x3c;
              if ((((iStack_100d8 <= (int)uVar25) || (auStack_10038[(long)(int)uVar17 + 1] != 0x69))
                  || (auStack_10038[(long)(int)uVar17 + 2] != 0x6d)) ||
                 ((auStack_10038[(long)(int)uVar17 + 3] != 0x67 ||
                  (auStack_10038[(long)(int)uVar17 + 4] != 0x3d)))) goto LAB_1008d68d1;
              puStack_100c8 = auStack_100b8;
              uStack_100c0 = 0x80;
              auStack_100b8[0] = 0;
              auStack_100d0[0] = 0;
              if ((int)uVar25 < (int)uVar27) {
                lVar13 = (long)(int)uVar25;
                uVar17 = auStack_10038[lVar13];
                if (uVar17 == 0x3e) goto LAB_1008d64ea;
                iVar18 = 0;
                do {
                  lVar13 = lVar13 + 1;
                  FUN_100ab15ea(auStack_100d0,iVar18 + 1);
                  puStack_100c8[uStack_100c0._4_4_] = (char)uVar17;
                  puStack_100c8[(long)uStack_100c0._4_4_ + 1] = 0;
                  iVar18 = uStack_100c0._4_4_ + 1;
                  uStack_100c0 = CONCAT44(iVar18,(undefined4)uStack_100c0);
                  uVar25 = uVar25 + 1;
                  if ((int)uVar27 <= lVar13) break;
                  uVar17 = auStack_10038[lVar13];
                } while (uVar17 != 0x3e);
                if (0 < iVar18) {
                  lVar15 = 0;
                  do {
                    if (puStack_100c8[lVar15] == ' ') {
                      puStack_100c8[lVar15] = 0x5f;
                    }
                    lVar15 = lVar15 + 1;
                  } while (lVar15 < iVar18);
                }
                uVar17 = uVar25;
                if ((int)uVar27 <= lVar13) goto LAB_1008d68ac;
              }
              else {
LAB_1008d64ea:
                uVar17 = uVar25;
                if ((int)uVar27 <= (int)uVar25) {
LAB_1008d68ac:
                  if (puStack_100c8 != auStack_100b8) {
                    _free(puStack_100c8);
                  }
                  uVar24 = auStack_10038[(int)uVar17];
                  goto LAB_1008d68d1;
                }
              }
              lVar14 = FUN_100a5d7b0(&DAT_10384ba20,(long)auStack_100d0);
              fVar9 = fStack_100f4;
              fVar28 = fStack_100f8;
              if ((float *)auStack_10118._8_8_ == pfStack_10108) {
                lVar13 = (long)(auStack_10118._8_8_ - auStack_10118._0_8_) >> 4;
                uVar12 = lVar13 + 1;
                if (uVar12 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
                  std::__vector_base_common<true>::__throw_length_error();
                }
                if ((ulong)((long)pfStack_10108 - auStack_10118._0_8_ >> 4) < 0x7ffffffffffffff) {
                  uVar20 = (long)pfStack_10108 - auStack_10118._0_8_ >> 3;
                  if (uVar20 < uVar12) {
                    uVar20 = uVar12;
                  }
                  if (uVar20 != 0) {
                    if (0xfffffffffffffff < uVar20) {
                      this = (logic_error *)___cxa_allocate_exception(0x10);
                      std::logic_error::logic_error
                                (this,
                                 "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                );
                      *(undefined **)this = PTR_vtable_100c10648 + 0x10;
                    /* WARNING: Subroutine does not return */
                      ___cxa_throw(this,PTR_typeinfo_100c101a8,PTR__length_error_100c10178);
                    }
                    goto LAB_1008d65d8;
                  }
                  uVar20 = 0;
                  pvVar10 = (void *)0x0;
                }
                else {
                  uVar20 = 0xfffffffffffffff;
LAB_1008d65d8:
                  pvVar10 = operator_new(uVar20 << 4);
                }
                lVar13 = lVar13 * 0x10;
                pfVar26 = (float *)(uVar20 * 0x10 + (long)pvVar10);
                lVar15 = (long)pvVar10 + lVar13 + 0x10;
                *(float *)(lVar15 + -0x10) = fVar28;
                *(float *)(lVar15 + -0xc) = fVar9;
                *(long *)(lVar15 + -8) = lVar14;
                uVar11 = auStack_10118._0_8_;
                sVar19 = auStack_10118._8_8_ - auStack_10118._0_8_;
                pvVar10 = (void *)((long)pvVar10 + (lVar13 - sVar19));
                if (0 < (long)sVar19) {
                  _memcpy(pvVar10,(void *)auStack_10118._0_8_,sVar19);
                }
                auStack_10118._8_8_ = lVar15;
                auStack_10118._0_8_ = pvVar10;
                pfStack_10108 = pfVar26;
                if ((void *)uVar11 != (void *)0x0) {
                  operator_delete((void *)uVar11);
                }
              }
              else {
                *(float *)auStack_10118._8_8_ = fStack_100f8;
                *(float *)(auStack_10118._8_8_ + 4) = fStack_100f4;
                *(long *)(auStack_10118._8_8_ + 8) = lVar14;
                auStack_10118._8_8_ = (float *)(auStack_10118._8_8_ + 0x10);
              }
              fStack_100f8 = (*(float *)(lVar14 + 0x3a4) - *(float *)(lVar14 + 0x394)) *
                             fStack_100e4 + fStack_100f8;
              fVar28 = fStack_100d4;
              if (puStack_100c8 == auStack_100b8) goto LAB_1008d69b2;
              _free(puStack_100c8);
            }
            else {
LAB_1008d68d1:
              fStack_100f8 = *(float *)(lVar14 + 0x10) * fStack_100e0 + fStack_100f8;
              FUN_1008d76b6(param_1,uVar24,&fStack_100f8,param_7,param_8,&fStack_100e0,uStack_10120,
                            param_6);
              fStack_100f8 = *(float *)(lVar14 + 0x18) * fStack_100e0 + fStack_100f8;
            }
            fVar28 = fStack_100d4;
          }
LAB_1008d69b2:
          uVar17 = uVar17 + 1;
        } while ((int)uVar17 < (int)uVar27);
        fVar9 = *param_7;
      }
      fStack_100f4 = param_4[1] * -0.9 * *(float *)(param_1 + 0x24) * *(float *)(param_1 + 0x28) +
                     fStack_100f4;
      uStack_100fc = uVar27;
      fStack_100f8 = fVar9;
    } while ((int)uVar27 < iStack_100d8);
    uVar11 = uStack_10120;
  }
  FUN_1008d7842(uVar11);
  puVar16 = *(undefined8 **)(param_5 + 0x48);
  uVar20 = (*(long *)(param_5 + 0x50) - (long)puVar16 >> 3) - 1;
  uVar12 = (long)(auStack_10118._8_8_ - auStack_10118._0_8_) >> 4;
  pfVar26 = (float *)auStack_10118._0_8_;
  if ((uVar12 == 0) || (uVar20 != uVar12)) {
    if (uVar20 == uVar12) goto LAB_1008d6c8c;
    puVar16 = (undefined8 *)*plVar1;
  }
  else {
    lVar14 = puVar16[1];
    if (*(long *)(lVar14 + 0xb0) == *(long *)(auStack_10118._0_8_ + 8)) {
      uVar20 = 1;
      pfVar23 = (float *)auStack_10118._0_8_;
      do {
        *(float *)(lVar14 + 0x278) = fStack_100e4;
        *(undefined8 *)(lVar14 + 0x27c) = 0;
        *(undefined4 *)(lVar14 + 0x288) = 0;
        *(float *)(lVar14 + 0x28c) = fStack_100e4;
        *(undefined4 *)(lVar14 + 0x290) = 0;
        *(undefined8 *)(lVar14 + 0x298) = 0;
        *(float *)(lVar14 + 0x2a0) = fStack_100e4;
        fVar28 = pfVar23[1];
        *(float *)(lVar14 + 0x2a8) =
             (*(float *)(lVar14 + 0x3a4) - *(float *)(lVar14 + 0x394)) * fStack_100e4 * 0.5 +
             *pfVar23;
        *(float *)(lVar14 + 0x2ac) = fVar28;
        *(undefined4 *)(lVar14 + 0x2b0) = 0x3dcccccd;
        if (uVar12 <= uVar20) goto LAB_1008d6c91;
        puVar16 = (undefined8 *)*plVar1;
        lVar14 = puVar16[uVar20 + 1];
        uVar20 = uVar20 + 1;
        pfVar2 = pfVar23 + 6;
        pfVar23 = pfVar23 + 4;
      } while (*(long *)(lVar14 + 0xb0) == *(long *)pfVar2);
    }
  }
  lVar14 = *(long *)(param_5 + 0x50);
  if (1 < (ulong)(lVar14 - (long)puVar16 >> 3)) {
    uVar12 = 1;
    do {
      plVar6 = (long *)puVar16[uVar12];
      if ((plVar6 != (long *)0x0) && ((char)plVar6[0x79] == '\0')) {
        (**(code **)(*plVar6 + 8))();
        puVar16 = *(undefined8 **)(param_5 + 0x48);
        lVar14 = *(long *)(param_5 + 0x50);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < (ulong)(lVar14 - (long)puVar16 >> 3));
  }
  *(undefined8 **)(param_5 + 0x50) = puVar16;
  if (*(undefined8 **)(param_5 + 0x58) == puVar16) {
    FUN_1008d7c88(plVar1,&uStack_10120);
  }
  else {
    *puVar16 = uStack_10120;
    *(long *)(param_5 + 0x50) = *(long *)(param_5 + 0x50) + 8;
  }
  pfVar26 = (float *)auStack_10118._0_8_;
  if (auStack_10118._8_8_ != auStack_10118._0_8_) {
    lVar14 = 8;
    uVar12 = 0;
    do {
      lVar13 = FUN_1008d7db0(*(undefined8 *)((long)pfVar26 + lVar14));
      *(float *)(lVar13 + 0x278) = fStack_100e4;
      *(undefined8 *)(lVar13 + 0x27c) = 0;
      *(undefined4 *)(lVar13 + 0x288) = 0;
      *(float *)(lVar13 + 0x28c) = fStack_100e4;
      *(undefined4 *)(lVar13 + 0x290) = 0;
      *(undefined8 *)(lVar13 + 0x298) = 0;
      *(float *)(lVar13 + 0x2a0) = fStack_100e4;
      uVar4 = *(undefined4 *)((long)pfVar26 + lVar14 + -4);
      *(float *)(lVar13 + 0x2a8) =
           (*(float *)(lVar13 + 0x3a4) - *(float *)(lVar13 + 0x394)) * fStack_100e4 * 0.5 +
           *(float *)((long)pfVar26 + lVar14 + -8);
      *(undefined4 *)(lVar13 + 0x2ac) = uVar4;
      *(undefined4 *)(lVar13 + 0x2b0) = 0x3dcccccd;
      FUN_1008d7332(param_5,0,lVar13);
      uVar12 = uVar12 + 1;
      lVar14 = lVar14 + 0x10;
      pfVar26 = (float *)auStack_10118._0_8_;
    } while (uVar12 < (ulong)((long)(auStack_10118._8_8_ - auStack_10118._0_8_) >> 4));
  }
LAB_1008d6c8c:
  if (pfVar26 != (float *)0x0) {
LAB_1008d6c91:
    auStack_10118._8_8_ = pfVar26;
    operator_delete(pfVar26);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar5) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

