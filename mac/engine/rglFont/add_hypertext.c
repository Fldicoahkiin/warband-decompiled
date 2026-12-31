// rglFont::add_hypertext(rglString const&, float const&, rglVec2 const&, rglMesh&, unsigned int const&, unsigned int const&, unsigned int const&, float const&, float const&, unsigned int, int, std::vector<rglVec3, std::allocator<rglVec3>>&, std::vector<rglVec3, std::allocator<rglVec3>>&, std::vector<int, std::allocator<int>>&, std::vector<rglHyperlink_value_types, std::allocator<rglHyperlink_value_types>>&, std::vector<int, std::allocator<int>>&)  macOS 0x100966d2c

float FUN_100966d2c(long param_1,undefined8 param_2,float *param_3,float *param_4,undefined8 param_5
                   ,undefined8 param_6,undefined8 param_7,undefined8 param_8,float *param_9,
                   float *param_10,uint param_11,float param_12,undefined8 *param_13,
                   undefined8 *param_14,undefined8 *param_15,long *param_16,undefined8 *param_17)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  float *pfVar5;
  bool bVar6;
  char *****pppppcVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  undefined4 *puVar11;
  long lVar12;
  long *plVar13;
  undefined8 uVar14;
  long *plVar15;
  size_t sVar16;
  bool bVar17;
  int *piVar18;
  long lVar19;
  undefined8 *puVar20;
  float *pfVar21;
  ulong uVar22;
  uint uVar23;
  char *****pppppcVar24;
  int iVar25;
  long lVar26;
  ulong uVar27;
  uint uVar28;
  ulong uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fStack_101f0;
  int iStack_101ec;
  float fStack_101e8;
  float fStack_101e4;
  undefined8 uStack_101e0;
  float fStack_101d8;
  int iStack_101d4;
  undefined4 uStack_101d0;
  undefined4 uStack_101cc;
  float fStack_101bc;
  ulong uStack_101b8;
  ulong uStack_101b0;
  int iStack_101a8;
  float fStack_101a4;
  long lStack_101a0;
  float fStack_10198;
  float fStack_10194;
  float fStack_10190;
  float fStack_1018c;
  char cStack_10181;
  float fStack_10180;
  float fStack_1017c;
  float fStack_10178;
  undefined4 uStack_10174;
  uint uStack_10170;
  float fStack_1016c;
  undefined4 auStack_10168 [2];
  char *****pppppcStack_10160;
  undefined4 uStack_10154;
  char ****appppcStack_10150 [16];
  undefined8 uStack_100d0;
  long *plStack_100c8;
  undefined8 uStack_100c0;
  long alStack_100b8 [16];
  int aiStack_10038 [16386];
  
  lVar3 = *(long *)PTR____stack_chk_guard_100c10798;
  param_13[1] = *param_13;
  param_14[1] = *param_14;
  param_15[1] = *param_15;
  param_16[1] = *param_16;
  param_17[1] = *param_17;
  fStack_10180 = *param_9;
  fStack_101e4 = *param_3;
  fStack_10178 = 0.0;
  fStack_101d8 = (*param_4 * *(float *)(param_1 + 0x24)) / *(float *)(param_1 + 0x1c);
  fStack_1018c = (*(float *)(param_1 + 0x24) * param_4[1]) / *(float *)(param_1 + 0x20);
  uStack_101e0 = param_5;
  fStack_10190 = fStack_101d8;
  fStack_1017c = fStack_101e4;
  FUN_10092a0d3(param_2,aiStack_10038,&DAT_100b4efa8,&iStack_101a8);
  lStack_101a0 = param_1;
  if ((param_11 & 0x102) == 0) {
    fStack_101d8 = fStack_101d8 * 1.001;
    uStack_100d0 = (long *)((ulong)uStack_100d0 & 0xffffffff00000000);
    fVar32 = FUN_1008d73ea(param_1,(long)aiStack_10038,iStack_101a8,(int *)&uStack_100d0,
                           &iStack_101a8);
    fStack_101bc = 0.0;
    fVar31 = 0.0;
    if ((param_11 & 0x10000) != 0) {
      fVar31 = *param_4 * 0.5;
    }
    fVar31 = fVar32 * fStack_101d8 + fVar31;
    fStack_101d8 = *param_9;
    if ((0.0 < fVar31) && (fVar32 = *param_10 - fStack_101d8, fVar32 < fVar31)) {
      if ((param_11 & 0x4000) == 0) {
        fStack_10190 = fStack_10190 * (fVar32 / fVar31);
        fStack_1018c = (fVar32 / fVar31) * fStack_1018c;
      }
      else {
        fStack_101bc = fVar31 - fVar32;
      }
    }
  }
  else {
    fStack_101d8 = *param_9;
    fStack_101bc = 0.0;
  }
  fStack_101a4 = 0.0;
  fStack_10198 = -NAN;
  if (iStack_101a8 < 1) {
  }
  else {
    cStack_10181 = (param_11 & 0x300) == 0x200 || (param_11 & 0x18) == 0;
    fStack_101e8 = *(float *)(&DAT_100b4d448 + (ulong)((param_11 & 0x800) == 0) * 4);
    lVar1 = lStack_101a0 + 0x48;
    lVar2 = lStack_101a0 + 0x2c;
    uVar27 = 0;
    uStack_101b0 = 0;
    uStack_10170 = 0;
    uStack_101b8 = 0;
    do {
      bVar17 = true;
      fVar32 = 0.0;
      fStack_1016c = fStack_101d8;
LAB_100967001:
      if ((int)uVar27 < iStack_101a8) {
        uVar9 = (ulong)(int)uVar27;
        do {
          iVar8 = aiStack_10038[uVar9];
          if (iVar8 == 9) {
LAB_10096703f:
            bVar6 = false;
LAB_100967047:
            uVar9 = (ulong)((int)uVar9 + 1);
            goto LAB_100967049;
          }
          if (iVar8 == 10) {
            bVar6 = true;
            goto LAB_100967047;
          }
          if (iVar8 == 0x20) goto LAB_10096703f;
          uVar9 = uVar9 + 1;
        } while ((long)uVar9 < (long)iStack_101a8);
        bVar6 = false;
      }
      else {
        bVar6 = false;
        uVar9 = uVar27;
      }
LAB_100967049:
      uStack_100d0 = (long *)CONCAT44(uStack_100d0._4_4_,(int)uVar9);
      fStack_101d8 = fStack_10190;
      fStack_10194 = fVar32;
      fVar30 = FUN_1008d73ea(lStack_101a0,(long)aiStack_10038,iStack_101a8,(int *)&fStack_101a4,
                             (int *)&uStack_100d0);
      fVar31 = *param_4;
      fVar32 = 0.0;
      if ((param_11 & 0x10000) != 0) {
        fVar32 = fVar31 * 0.5;
      }
      fVar32 = fVar30 * fStack_101d8 + fVar32;
      if ((bVar17) || (fVar32 <= *param_10 - *param_9)) {
        uVar27 = (ulong)uStack_100d0 & 0xffffffff;
        if ((iStack_101a8 <= (int)(float)uStack_100d0) || (bVar17 = false, bVar6))
        goto LAB_1009670eb;
        goto LAB_100967001;
      }
      fVar32 = fStack_10194;
LAB_1009670eb:
      if (cStack_10181 == '\0') {
        if ((param_11 & 0x10) == 0) {
          if ((param_11 & 8) == 0) goto LAB_100967191;
          fStack_10180 = *param_10 - fVar32;
          fVar32 = 0.0;
          if ((param_11 & 0x10000) != 0) {
            fVar32 = fVar31 * 0.25;
          }
        }
        else {
          fStack_10180 = (*param_9 + *param_10) * 0.5;
          fVar32 = fVar32 * 0.5;
        }
        fStack_10180 = fStack_10180 - fVar32;
      }
      else {
        fStack_10180 = 0.0;
        if ((param_11 & 0x10000) != 0) {
          fStack_10180 = fVar31 * 0.25;
        }
        fStack_10180 = (*param_9 - fStack_101bc) + fStack_10180;
      }
LAB_100967191:
      uVar22 = (ulong)uStack_10170;
      fVar31 = (float)uVar27;
      uVar9 = uStack_101b0;
      lVar10 = lStack_101a0;
      uVar23 = uStack_10170;
      fStack_10194 = fStack_10180;
      fVar32 = fStack_1016c;
      if ((int)fStack_101a4 < (int)fVar31) {
        fStack_10194 = fStack_10180 / fStack_10190;
        fVar30 = fStack_101a4;
        do {
          uVar29 = (ulong)(uint)fVar30;
          lVar26 = (long)(int)fVar30;
          iVar8 = aiStack_10038[lVar26];
          if ((uVar22 & 1) == 0) {
            if (iVar8 == 0x3c) {
              if (((((int)fVar31 <= (int)((int)fVar30 + 5U)) || (aiStack_10038[lVar26 + 1] != 0x69))
                  || (aiStack_10038[lVar26 + 2] != 0x6d)) ||
                 ((aiStack_10038[lVar26 + 3] != 0x67 || (aiStack_10038[lVar26 + 4] != 0x3d)))) {
                uVar22 = CONCAT71((int7)(uVar22 >> 8),1);
                uStack_101b8 = uVar29;
                goto LAB_100967dda;
              }
              uStack_10170 = (uint)uVar22;
              plStack_100c8 = alStack_100b8;
              uStack_100c0 = (long *)0x80;
              alStack_100b8[0] = (ulong)alStack_100b8[0]._1_7_ << 8;
              uStack_100d0 = (long *)((ulong)uStack_100d0._4_4_ << 0x20);
              lVar26 = (long)(int)((int)fVar30 + 5U);
              iVar25 = aiStack_10038[lVar26];
              iVar8 = 0;
              uVar23 = (int)fVar30 + 7;
              uStack_101b0 = uVar9;
              do {
                uVar28 = uVar23;
                FUN_100ab15ea(&uStack_100d0,iVar8 + 1);
                plVar13 = uStack_100c0;
                lVar10 = lStack_101a0;
                *(char *)((long)plStack_100c8 + (long)uStack_100c0._4_4_) = (char)iVar25;
                *(undefined1 *)((long)plStack_100c8 + (long)uStack_100c0._4_4_ + 1) = 0;
                iVar8 = uStack_100c0._4_4_ + 1;
                uStack_100c0 = (long *)CONCAT44(iVar8,(undefined4)uStack_100c0);
                iVar25 = aiStack_10038[lVar26 + 1];
                if (iVar25 == 0x3e) goto LAB_1009672e7;
                lVar26 = lVar26 + 1;
                uVar23 = uVar28 + 1;
              } while (lVar26 < (int)fVar31);
              uVar28 = uVar28 - 1;
LAB_1009672e7:
              uVar29 = (ulong)uVar28;
              if (-1 < (long)plVar13) {
                lVar26 = 0;
                do {
                  if (*(char *)((long)plStack_100c8 + lVar26) == ' ') {
                    *(undefined1 *)((long)plStack_100c8 + lVar26) = 0x5f;
                  }
                  lVar26 = lVar26 + 1;
                } while (lVar26 < iVar8);
              }
              lVar26 = FUN_100a5d7b0(&DAT_10384ba20,(long)&uStack_100d0);
              if (lVar26 != 0) {
                fStack_10180 = (*(float *)(lVar26 + 0x3a4) - *(float *)(lVar26 + 0x394)) * 0.25 +
                               fStack_10180;
              }
              if (plStack_100c8 != alStack_100b8) {
                _free(plStack_100c8);
              }
              iVar8 = aiStack_10038[(int)uVar28];
              uVar22 = (ulong)uStack_10170;
              uVar9 = uStack_101b0;
              fVar32 = fStack_1016c;
            }
            fVar30 = (float)uVar29;
            if (iVar8 == 0x3c) {
              uVar22 = CONCAT71((int7)(uVar22 >> 8),1);
              uStack_101b8 = uVar29;
            }
            else if (iVar8 != 10) {
              if (iVar8 == 9) {
                fStack_10180 = (*(float *)(lVar10 + 0x3870) * 0.25 +
                                (float)(int)((fStack_10180 / fStack_10190 - fStack_10194) * 4.0) *
                                0.25 + fStack_10194) * fStack_10190;
                fVar32 = fStack_1016c;
              }
              else {
                lVar19 = (long)(int)fVar30;
                uStack_10170 = (uint)uVar22;
                lVar26 = lVar2;
                uStack_101b0 = uVar9;
                if ((uVar9 & 1) == 0) {
                  uStack_100d0 = (long *)CONCAT44(uStack_100d0._4_4_,iVar8);
                  if (iVar8 < 0x200) {
                    lVar26 = lVar10 + 0x70 + (long)iVar8 * 0x1c;
                  }
                  else {
                    lVar10 = FUN_1008d7636(lVar1,&uStack_100d0);
                    if (lVar10 != 0) {
                      lVar26 = lVar10 + 0x14;
                    }
                  }
                  fStack_10180 = *(float *)(lVar26 + 0x10) * fStack_10190 + fStack_10180;
                  iVar8 = aiStack_10038[lVar19];
                  uVar14 = param_6;
                }
                else {
                  if (fVar30 == fStack_101a4) {
                    iStack_101d4 = (int)fVar30 >> 0x1f;
                    lVar10 = *param_16;
                    puVar11 = (undefined4 *)param_16[1];
                    lVar19 = (long)puVar11 - lVar10 >> 2;
                    fStack_101d8 = fVar30;
                    if ((undefined4 *)param_16[2] == puVar11) {
                      uVar9 = lVar19 + 1;
                      if (uVar9 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                        std::__vector_base_common<true>::__throw_length_error();
                      }
                      lVar12 = param_16[2] - lVar10;
                      uVar22 = 0x3fffffffffffffff;
                      if (((ulong)(lVar12 >> 2) < 0x1fffffffffffffff) &&
                         (uVar22 = lVar12 >> 1, uVar22 < uVar9)) {
                        uVar22 = uVar9;
                      }
                      FUN_100968382(&uStack_100d0,uVar22,lVar19,param_16 + 2);
                      *(undefined4 *)uStack_100c0 = *(undefined4 *)(lVar10 + -4 + lVar19 * 4);
                      uStack_100c0 = (long *)((long)uStack_100c0 + 4);
                      plVar13 = (long *)*param_16;
                      plVar15 = (long *)param_16[1];
                      sVar16 = (long)plVar15 - (long)plVar13;
                      plStack_100c8 = (long *)((long)plStack_100c8 - sVar16);
                      if (0 < (long)sVar16) {
                        _memcpy(plStack_100c8,plVar13,sVar16);
                        plVar13 = (long *)*param_16;
                        plVar15 = (long *)param_16[1];
                      }
                      lVar10 = lStack_101a0;
                      *param_16 = (long)plStack_100c8;
                      param_16[1] = (long)uStack_100c0;
                      lVar19 = param_16[2];
                      param_16[2] = alStack_100b8[0];
                      alStack_100b8[0] = lVar19;
                      uStack_100c0 = plVar15;
                      if (plVar15 != plVar13) {
                        uStack_100c0 = (long *)((~((long)plVar15 + (-4 - (long)plVar13)) &
                                                0xfffffffffffffffcU) + (long)plVar15);
                      }
                      lVar19 = CONCAT44(iStack_101d4,fStack_101d8);
                      uStack_100d0 = plVar13;
                      plStack_100c8 = plVar13;
                      if (plVar13 != (long *)0x0) {
                        operator_delete(plVar13);
                      }
                    }
                    else {
                      *puVar11 = *(undefined4 *)(lVar10 + -4 + lVar19 * 4);
                      param_16[1] = (long)(puVar11 + 1);
                      lVar19 = (long)(int)fVar30;
                      lVar10 = lStack_101a0;
                    }
                    puVar11 = (undefined4 *)param_17[1];
                    if ((undefined4 *)param_17[2] == puVar11) {
                      FUN_1008e56ae();
                    }
                    else {
                      *puVar11 = puVar11[-1];
                      param_17[1] = puVar11 + 1;
                    }
                    puVar20 = (undefined8 *)param_13[1];
                    if (puVar20 == (undefined8 *)param_13[2]) {
                      FUN_100968122(param_13,&fStack_10180);
                    }
                    else {
                      puVar20[1] = CONCAT44(uStack_10174,fStack_10178);
                      *puVar20 = CONCAT44(fStack_1017c,fStack_10180);
                      param_13[1] = param_13[1] + 0x10;
                    }
                    pfVar21 = (float *)param_15[1];
                    if (pfVar21 == (float *)param_15[2]) {
                      FUN_1008e56ae(param_15,&fStack_10198);
                    }
                    else {
                      *pfVar21 = fStack_10198;
                      param_15[1] = pfVar21 + 1;
                    }
                  }
                  iVar8 = aiStack_10038[lVar19];
                  uStack_100d0 = (long *)CONCAT44(uStack_100d0._4_4_,iVar8);
                  if ((long)iVar8 < 0x200) {
                    lVar26 = lVar10 + 0x70 + (long)iVar8 * 0x1c;
                  }
                  else {
                    lVar10 = FUN_1008d7636(lVar1,&uStack_100d0);
                    if (lVar10 != 0) {
                      lVar26 = lVar10 + 0x14;
                    }
                  }
                  fStack_10180 = *(float *)(lVar26 + 0x10) * fStack_10190 + fStack_10180;
                  iVar8 = aiStack_10038[lVar19];
                  uVar14 = param_7;
                  if (fStack_10198 == param_12) {
                    uVar14 = param_8;
                  }
                }
                lVar10 = lStack_101a0;
                FUN_1008d76b6(lStack_101a0,iVar8,&fStack_10180,param_9,param_10,&fStack_10190,
                              uStack_101e0,uVar14);
                fStack_10180 = *(float *)(lVar26 + 0x18) * fStack_10190 + fStack_10180;
                uVar22 = (ulong)uStack_10170;
                uVar9 = uStack_101b0;
                fVar32 = fStack_1016c;
              }
            }
          }
          else if (iVar8 == 0x3e) {
            fStack_101d8 = (float)(CONCAT31(fStack_101d8._1_3_,(char)uVar9) & 0xffffff01 ^ 1);
            puVar20 = (undefined8 *)(uVar9 & 0xffffffffffffff01);
            if ((uVar9 & 1) == 0) {
              fStack_10198 = (float)((int)fStack_10198 + 1);
              plStack_100c8 = alStack_100b8;
              uStack_100c0 = (long *)0x80;
              alStack_100b8[0] = (ulong)alStack_100b8[0]._1_7_ << 8;
              uStack_100d0 = (long *)((ulong)uStack_100d0._4_4_ << 0x20);
              iVar8 = (int)uStack_101b8 + 1;
              if (iVar8 < (int)fVar30) {
                lVar26 = lVar26 - iVar8;
                piVar18 = aiStack_10038 + iVar8;
                iVar8 = 0;
                do {
                  iVar25 = *piVar18;
                  FUN_100ab15ea(&uStack_100d0,iVar8 + 1);
                  *(char *)((long)plStack_100c8 + (long)uStack_100c0._4_4_) = (char)iVar25;
                  *(undefined1 *)((long)plStack_100c8 + (long)uStack_100c0._4_4_ + 1) = 0;
                  iVar8 = uStack_100c0._4_4_ + 1;
                  uStack_100c0 = (long *)CONCAT44(iVar8,(undefined4)uStack_100c0);
                  piVar18 = piVar18 + 1;
                  lVar26 = lVar26 + -1;
                } while (lVar26 != 0);
                if (0 < iVar8) {
                  lVar10 = 0;
                  do {
                    if ((byte)(*(char *)((long)plStack_100c8 + lVar10) + 0xbfU) < 0x1a) {
                      *(char *)((long)plStack_100c8 + lVar10) =
                           *(char *)((long)plStack_100c8 + lVar10) + ' ';
                    }
                    lVar10 = lVar10 + 1;
                  } while (lVar10 < iVar8);
                }
              }
              FUN_100ab16ee(auStack_10168,"trp=");
              pppppcVar7 = pppppcStack_10160;
              iVar8 = FUN_100ab1d16(&uStack_100d0,pppppcStack_10160,uStack_10154);
              if (pppppcVar7 != appppcStack_10150) {
                _free(pppppcVar7);
              }
              if (iVar8 == 0) {
                auStack_10168[0] = 1;
                puVar11 = (undefined4 *)param_16[1];
                if (puVar11 < (undefined4 *)param_16[2]) {
                  *puVar11 = 1;
LAB_10096799b:
                  param_16[1] = (long)(puVar11 + 1);
                }
                else {
                  FUN_100968000(param_16,auStack_10168);
                }
              }
              else {
                FUN_100ab16ee(auStack_10168,"fac=");
                pppppcVar7 = pppppcStack_10160;
                iVar8 = FUN_100ab1d16(&uStack_100d0,pppppcStack_10160,uStack_10154);
                if (pppppcVar7 != appppcStack_10150) {
                  _free(pppppcVar7);
                }
                if (iVar8 == 0) {
                  auStack_10168[0] = 2;
                  puVar11 = (undefined4 *)param_16[1];
                  if (puVar11 < (undefined4 *)param_16[2]) {
                    *puVar11 = 2;
                    goto LAB_10096799b;
                  }
                  FUN_100968000(param_16,auStack_10168);
                }
                else {
                  FUN_100ab16ee(auStack_10168,"p=");
                  pppppcVar7 = pppppcStack_10160;
                  iVar8 = FUN_100ab1d16(&uStack_100d0,pppppcStack_10160,uStack_10154);
                  if (pppppcVar7 != appppcStack_10150) {
                    _free(pppppcVar7);
                  }
                  if (iVar8 == 0) {
                    auStack_10168[0] = 3;
                    puVar11 = (undefined4 *)param_16[1];
                    if (puVar11 < (undefined4 *)param_16[2]) {
                      *puVar11 = 3;
                      goto LAB_10096799b;
                    }
                    FUN_100968000(param_16,auStack_10168);
                  }
                  else {
                    FUN_100ab16ee(auStack_10168,"qst=");
                    pppppcVar7 = pppppcStack_10160;
                    iVar8 = FUN_100ab1d16(&uStack_100d0,pppppcStack_10160,uStack_10154);
                    if (pppppcVar7 != appppcStack_10150) {
                      _free(pppppcVar7);
                    }
                    if (iVar8 == 0) {
                      auStack_10168[0] = 4;
                      puVar11 = (undefined4 *)param_16[1];
                      if (puVar11 < (undefined4 *)param_16[2]) {
                        *puVar11 = 4;
                        goto LAB_10096799b;
                      }
                      FUN_100968000(param_16,auStack_10168);
                    }
                    else {
                      FUN_100ab16ee(auStack_10168,"ip=");
                      pppppcVar7 = pppppcStack_10160;
                      iVar8 = FUN_100ab1d16(&uStack_100d0,pppppcStack_10160,uStack_10154);
                      if (pppppcVar7 != appppcStack_10150) {
                        _free(pppppcVar7);
                      }
                      if (iVar8 == 0) {
                        auStack_10168[0] = 5;
                        puVar11 = (undefined4 *)param_16[1];
                        if (puVar11 < (undefined4 *)param_16[2]) goto LAB_100967995;
                        FUN_100968000(param_16,auStack_10168);
                      }
                      else {
                        auStack_10168[0] = 5;
                        puVar11 = (undefined4 *)param_16[1];
                        if (puVar11 < (undefined4 *)param_16[2]) {
LAB_100967995:
                          auStack_10168[0] = 5;
                          *puVar11 = 5;
                          goto LAB_10096799b;
                        }
                        FUN_100968000(param_16,auStack_10168);
                      }
                    }
                  }
                }
              }
              pfVar21 = (float *)&uStack_100d0;
              iVar8 = -1;
              if (0 < (long)uStack_100c0._4_4_) {
                lVar10 = 0;
                do {
                  if (*(char *)((long)plStack_100c8 + lVar10) == '=') {
                    iVar8 = (int)lVar10;
                    break;
                  }
                  lVar10 = lVar10 + 1;
                } while (lVar10 < uStack_100c0._4_4_);
              }
              iStack_101ec = uStack_100c0._4_4_;
              FUN_100ab1e02(auStack_10168,pfVar21,iVar8 + 1);
              pppppcVar7 = pppppcStack_10160;
              pppppcVar24 = pppppcStack_10160;
              if (pppppcStack_10160 == (char *****)0x0) {
                pppppcVar24 = (char *****)&pppppcStack_10160;
              }
              fVar32 = (float)_atoi((char *)pppppcVar24);
              if (pppppcVar7 != appppcStack_10150) {
                _free(pppppcVar7);
              }
              pfVar5 = (float *)param_17[1];
              fStack_101f0 = fVar32;
              if (pfVar5 == (float *)param_17[2]) {
                pfVar21 = &fStack_101f0;
                FUN_1008e56ae(param_17,pfVar21);
              }
              else {
                *pfVar5 = fVar32;
                param_17[1] = pfVar5 + 1;
              }
              lVar10 = lStack_101a0;
              puVar20 = (undefined8 *)param_13[1];
              if (puVar20 == (undefined8 *)param_13[2]) {
                pfVar21 = &fStack_10180;
                FUN_100968122(param_13,pfVar21);
              }
              else {
                puVar20[1] = CONCAT44(uStack_10174,fStack_10178);
                *puVar20 = CONCAT44(fStack_1017c,fStack_10180);
                param_13[1] = param_13[1] + 0x10;
              }
              pfVar5 = (float *)param_15[1];
              if (pfVar5 == (float *)param_15[2]) {
                pfVar21 = &fStack_10198;
                FUN_1008e56ae(param_15,pfVar21);
              }
              else {
                *pfVar5 = fStack_10198;
                param_15[1] = pfVar5 + 1;
              }
              if (plStack_100c8 != alStack_100b8) {
                _free(plStack_100c8);
              }
              uVar22 = 0;
              uVar9 = CONCAT71((int7)((ulong)pfVar21 >> 8),fStack_101d8._0_1_);
              fVar32 = fStack_1016c;
            }
            else {
              uStack_100d0 = (long *)CONCAT44(param_4[1] * 0.9 * *(float *)(lVar10 + 0x24) *
                                              *(float *)(lVar10 + 0x28) + fStack_1017c,
                                              fStack_10180 + 0.0);
              plStack_100c8 = (long *)(ulong)(uint)(fStack_10178 + 0.0);
              puVar4 = (undefined8 *)param_14[1];
              if (puVar4 < (undefined8 *)param_14[2]) {
                puVar4[1] = plStack_100c8;
                *puVar4 = uStack_100d0;
                param_14[1] = param_14[1] + 0x10;
              }
              else {
                puVar20 = &uStack_100d0;
                FUN_100968252(param_14,puVar20);
              }
              uVar22 = 0;
              uVar9 = CONCAT71((int7)((ulong)puVar20 >> 8),fStack_101d8._0_1_);
              fVar32 = fStack_1016c;
            }
          }
LAB_100967dda:
          uVar23 = (uint)uVar22;
          fVar30 = (float)((int)fVar30 + 1);
        } while ((int)fVar30 < (int)fVar31);
      }
      uStack_101b0 = uVar9;
      uStack_10170 = uVar23;
      if ((uVar9 & 1) != 0) {
        uStack_100d0 = (long *)CONCAT44(param_4[1] * 0.9 * *(float *)(lVar10 + 0x24) *
                                        *(float *)(lVar10 + 0x28) + fStack_1017c,fStack_10180 + 0.0)
        ;
        plStack_100c8 = (long *)(ulong)(uint)(fStack_10178 + 0.0);
        puVar20 = (undefined8 *)param_14[1];
        if (puVar20 < (undefined8 *)param_14[2]) {
          puVar20[1] = plStack_100c8;
          *puVar20 = uStack_100d0;
          param_14[1] = param_14[1] + 0x10;
        }
        else {
          FUN_100968252(param_14,&uStack_100d0);
        }
        fVar32 = fStack_1016c;
      }
      fVar30 = 0.0;
      if ((param_11 & 0x10000) != 0) {
        fVar30 = *param_4 * 0.25;
      }
      fStack_101d8 = fVar30 + fStack_10180;
      if (fVar30 + fStack_10180 <= fVar32) {
        fStack_101d8 = fVar32;
      }
      fStack_1017c = param_4[1] * -0.9 * *(float *)(lVar10 + 0x24) * *(float *)(lVar10 + 0x28) *
                     fStack_101e8 + fStack_1017c;
      fStack_10180 = *param_9;
      fStack_101a4 = fVar31;
    } while ((int)fVar31 < iStack_101a8);
  }
  iStack_101d4 = 0;
  uStack_101d0 = 0;
  uStack_101cc = 0;
  FUN_1008d7842(uStack_101e0);
  if ((param_11 & 0x110) == 0x110) {
    fVar32 = *param_10 - *param_9;
  }
  else {
    fVar32 = (fStack_101d8 - *param_9) + 0.0001;
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != lVar3) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return fVar32;
}

