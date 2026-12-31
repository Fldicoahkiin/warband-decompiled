// Game::init_map()  Linux 0xf1c170

/* Game::init_map() */

void Game::init_map(void)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  rglScene *this;
  long lVar7;
  long lVar8;
  void *pvVar9;
  uint *puVar10;
  int *piVar11;
  ulong uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  int iVar16;
  undefined8 *puVar17;
  long lVar18;
  ulong uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int *piVar23;
  long lVar24;
  rglManifold *this_00;
  long in_FS_OFFSET;
  float fVar25;
  float fVar26;
  float fVar27;
  uint local_80;
  int local_7c;
  int local_70;
  int local_6c;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  long local_40;
  
  uVar4 = basic_game._31984_8_;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (basic_game[0x78c0] != '\0') goto LAB_00f1c197;
  puVar2 = *(undefined8 **)(basic_game._31984_8_ + 8);
  puVar17 = *(undefined8 **)basic_game._31984_8_;
  if (((long)puVar2 - (long)puVar17 >> 2) * -0x71c71c71c71c71c7 != 0) {
    uVar3 = puVar17[1];
    *(undefined8 *)(basic_game._31984_8_ + 0x68) = *puVar17;
    *(undefined8 *)(uVar4 + 0x70) = uVar3;
    uVar3 = puVar17[1];
    *(undefined8 *)(uVar4 + 0x78) = *puVar17;
    *(undefined8 *)(uVar4 + 0x80) = uVar3;
    do {
      lVar6 = 0;
      do {
        fVar25 = *(float *)((long)puVar17 + lVar6);
        if (fVar25 < *(float *)(uVar4 + 0x68 + lVar6)) {
          *(float *)(uVar4 + 0x68 + lVar6) = fVar25;
          fVar25 = *(float *)((long)puVar17 + lVar6);
        }
        pfVar1 = (float *)(uVar4 + 0x78 + lVar6);
        if (*pfVar1 <= fVar25 && fVar25 != *pfVar1) {
          *(float *)(uVar4 + 0x78 + lVar6) = fVar25;
        }
        lVar6 = lVar6 + 4;
      } while (lVar6 != 0xc);
      puVar17 = (undefined8 *)((long)puVar17 + 0x24);
    } while (puVar2 != puVar17);
  }
  local_4c = 5;
  local_48 = 5;
  local_44 = 0;
  this = ::operator_new(0x3f8);
                    /* try { // try from 00f1c28c to 00f1c290 has its CatchHandler @ 00f1ccd2 */
  rglScene::rglScene(this,(rglVec2 *)(uVar4 + 0x68),(rglVec2 *)(uVar4 + 0x78),&local_4c,
                     (int *)&local_48,(int *)&local_44);
  uVar4 = basic_game._31984_8_;
  lVar18 = *(long *)(basic_game._31984_8_ + 0x20);
  lVar6 = *(long *)(basic_game._31984_8_ + 0x18);
  lVar7 = (lVar18 - lVar6 >> 4) * -0x71c71c71c71c71c7;
  basic_game._31976_8_ = this;
  if (module_ini_options._264_4_ == 0) {
    if (lVar7 != 0) {
      lVar7 = 0;
      uVar12 = 1;
      do {
        piVar11 = (int *)(lVar6 + lVar7);
        if (0 < *piVar11) {
          iVar20 = 0;
          do {
            if (piVar11[(long)iVar20 + 10] != -1) {
              lVar6 = lVar6 + (long)piVar11[(long)iVar20 + 10] * 0x90;
              uVar13 = *(uint *)(lVar6 + 0x24) & 7;
              if (((piVar11[9] & 7U) == 1) || (uVar13 == 1)) {
                fVar25 = 1e+09;
              }
              else if ((piVar11[9] & 7U) == 0) {
                fVar25 = 1e+09;
                if (uVar13 == 0) goto LAB_00f1c52b;
              }
              else {
                fVar25 = 1e+09;
                if (uVar13 != 0) {
LAB_00f1c52b:
                  fVar26 = (float)piVar11[0x1e] - *(float *)(lVar6 + 0x78);
                  fVar27 = (float)piVar11[0x1d] - *(float *)(lVar6 + 0x74);
                  fVar25 = (float)piVar11[0x1f] - *(float *)(lVar6 + 0x7c);
                  fVar26 = fVar26 * fVar26 + fVar27 * fVar27 + fVar25 * fVar25;
                  fVar25 = SQRT(fVar26);
                  if (NAN(fVar25)) {
                    fVar25 = sqrtf(fVar26);
                  }
                }
              }
              piVar11[(long)iVar20 + 0xe] = (int)fVar25;
            }
            lVar6 = *(long *)(uVar4 + 0x18);
            iVar20 = iVar20 + 1;
            piVar11 = (int *)(lVar6 + lVar7);
          } while (iVar20 < *piVar11);
          lVar18 = *(long *)(uVar4 + 0x20);
        }
        lVar7 = lVar7 + 0x90;
        if ((ulong)((lVar18 - lVar6 >> 4) * -0x71c71c71c71c71c7) <= uVar12) goto LAB_00f1c5a0;
        uVar12 = uVar12 + 1;
      } while( true );
    }
  }
  else if (lVar7 != 0) {
    lVar7 = 0;
    uVar12 = 1;
    do {
      piVar11 = (int *)(lVar6 + lVar7);
      if (0 < *piVar11) {
        iVar20 = 0;
        do {
          if (piVar11[(long)iVar20 + 10] != -1) {
            lVar6 = lVar6 + (long)piVar11[(long)iVar20 + 10] * 0x90;
            uVar13 = piVar11[9] & 7;
            uVar22 = *(uint *)(lVar6 + 0x24) & 7;
            if ((uVar13 == 1) || (uVar22 == 1)) {
              fVar25 = 1e+09;
              goto LAB_00f1c370;
            }
            if (uVar13 == 7) {
LAB_00f1c4ab:
              fVar26 = (float)piVar11[0x1e] - *(float *)(lVar6 + 0x78);
              fVar27 = (float)piVar11[0x1d] - *(float *)(lVar6 + 0x74);
              fVar25 = (float)piVar11[0x1f] - *(float *)(lVar6 + 0x7c);
              fVar26 = fVar26 * fVar26 + fVar27 * fVar27 + fVar25 * fVar25;
              fVar25 = SQRT(fVar26);
              if (NAN(fVar25)) {
                fVar25 = sqrtf(fVar26);
              }
            }
            else if (uVar13 == 0) {
              if ((uVar22 == 0) || (fVar25 = 1e+09, uVar22 == 7)) goto LAB_00f1c4ab;
            }
            else {
              fVar25 = 1e+09;
              if (uVar22 != 0) goto LAB_00f1c4ab;
            }
LAB_00f1c370:
            piVar11[(long)iVar20 + 0xe] = (int)fVar25;
          }
          lVar6 = *(long *)(uVar4 + 0x18);
          iVar20 = iVar20 + 1;
          piVar11 = (int *)(lVar6 + lVar7);
        } while (iVar20 < *piVar11);
        lVar18 = *(long *)(uVar4 + 0x20);
      }
      lVar7 = lVar7 + 0x90;
      if ((ulong)((lVar18 - lVar6 >> 4) * -0x71c71c71c71c71c7) <= uVar12) goto LAB_00f1c5a0;
      uVar12 = uVar12 + 1;
    } while( true );
  }
  uVar12 = 0;
  this_00 = (rglManifold *)basic_game._31984_8_;
  goto LAB_00f1c618;
LAB_00f1c5a0:
  this_00 = (rglManifold *)basic_game._31984_8_;
  lVar6 = *(long *)(basic_game._31984_8_ + 0x18);
  lVar18 = *(long *)(basic_game._31984_8_ + 0x20) - lVar6 >> 4;
  uVar12 = 0;
  if (lVar18 * -0x71c71c71c71c71c7 != 0) {
    lVar7 = lVar6;
    do {
      *(undefined4 *)(lVar7 + 0x48) = 0xffffffff;
      *(undefined4 *)(lVar7 + 0x4c) = 0xffffffff;
      lVar8 = lVar7 + 0x90;
      *(undefined4 *)(lVar7 + 0x50) = 0xffffffff;
      lVar7 = lVar8;
    } while (lVar8 != lVar18 * 0x10 + lVar6);
    uVar12 = lVar18 * 0x38e38e38e38e38e4;
  }
LAB_00f1c618:
  local_50 = 7;
  local_54 = 0;
  local_58 = 7;
  pvVar9 = operator_new__(uVar12);
  lVar6 = *(long *)(this_00 + 0x20) - *(long *)(this_00 + 0x18) >> 4;
  if (0x1fc0000000000000 < (ulong)(lVar6 * -0x71c71c71c71c71c7)) {
                    /* WARNING: Subroutine does not return */
    __cxa_throw_bad_array_new_length();
  }
  puVar10 = operator_new__(lVar6 * 0x38e38e38e38e38e4);
  lVar6 = *(long *)(this_00 + 0x20);
  lVar18 = *(long *)(this_00 + 0x18);
  if ((lVar6 - lVar18 >> 4) * -0x71c71c71c71c71c7 != 0) {
    local_70 = -1;
    local_48 = 0;
    uVar12 = 0;
    local_6c = -1;
    local_80 = 1;
LAB_00f1c6b0:
    piVar11 = (int *)((long)(int)uVar12 * 0x90 + lVar18);
    if (piVar11[0x12] < 0) {
      if (piVar11[9] == local_58) {
        piVar11[0x12] = 99999999;
        if (0 < *piVar11) {
          piVar23 = piVar11 + 10;
          iVar20 = 0;
          do {
            iVar16 = *piVar23;
            if ((-1 < iVar16) && (*(int *)(lVar18 + 0x48 + (long)iVar16 * 0x90) < 0)) {
              local_70 = local_70 + 1;
              *(int *)((long)pvVar9 + (long)local_70 * 4) = iVar16;
            }
            iVar20 = iVar20 + 1;
            piVar23 = piVar23 + 1;
          } while (iVar20 < *piVar11);
        }
      }
      else {
        local_7c = -1;
        if (0 < *piVar11) {
          iVar20 = 0;
          lVar6 = lVar18;
          do {
            lVar7 = (long)iVar20;
            uVar13 = piVar11[lVar7 + 10];
            lVar18 = lVar6;
            if ((int)uVar13 < 0) {
              uVar12 = (ulong)local_48;
            }
            else {
              lVar8 = (long)(int)uVar13 * 0x90;
              uVar22 = local_58;
              if (*(uint *)(lVar6 + 0x24 + lVar8) == local_58) {
                piVar11 = (int *)(lVar6 + lVar8);
                local_4c = 0;
                *puVar10 = (uint)uVar12;
                if (*piVar11 < 1) {
                  lVar18 = *(long *)(this_00 + 0x18);
                }
                else {
                  iVar16 = 0;
                  do {
                    local_44 = piVar11[(long)iVar16 + 10];
                    iVar5 = 0;
                    uVar14 = *puVar10;
                    puVar15 = puVar10;
                    while (local_44 != uVar14) {
                      puVar15 = puVar15 + 1;
                      iVar5 = iVar5 + 1;
                      if (0 < iVar5) {
                        if ((int)local_44 < 0) break;
                        lVar6 = (long)(int)local_44 * 0x90 + lVar18;
                        iVar5 = *(int *)(lVar6 + 0x48);
                        if (iVar5 < 0) {
                          if (*(uint *)(lVar6 + 0x24) != uVar22) break;
LAB_00f1cb42:
                          local_4c = 1;
                          puVar10[1] = uVar13;
                          iVar5 = rglManifold::find_region_with_tag_for_joker_region
                                            (this_00,(int *)&local_44,(int *)&local_48,
                                             (int *)puVar10,&local_4c,(int *)&local_50,
                                             (int *)&local_54,(int *)&local_58);
                          if (iVar5 < 0) {
                            uVar22 = local_58;
                            break;
                          }
                          uVar12 = (ulong)(int)local_48;
                          lVar24 = uVar12 * 0x90;
                        }
                        else {
                          if (*(uint *)(lVar6 + 0x24) == uVar22) goto LAB_00f1cb42;
                          uVar12 = (ulong)(int)local_48;
                          lVar24 = uVar12 * 0x90;
                          uVar21 = *(uint *)(lVar18 + 0x24 + lVar24) & local_50;
                          uVar14 = local_50 & *(uint *)(lVar6 + 0x24);
                          if (uVar21 == local_54) {
                            if (uVar21 != uVar14) break;
                          }
                          else if (local_54 == uVar14) break;
                        }
                        local_4c = 0;
                        lVar18 = *(long *)(this_00 + 0x18);
                        pfVar1 = (float *)(lVar24 + lVar18 + 0x38 + lVar7 * 4);
                        if ((1e+09 < *pfVar1 || *pfVar1 == 1e+09) &&
                           (*(uint *)(lVar8 + lVar18 + 0x24) != local_58)) goto LAB_00f1c78d;
                        lVar6 = lVar18;
                        iVar16 = *(int *)(lVar8 + lVar18 + 0x48);
                        goto joined_r0x00f1cb0b;
                      }
                      uVar14 = *puVar15;
                    }
                    local_4c = 0;
                    lVar18 = *(long *)(this_00 + 0x18);
                    iVar16 = iVar16 + 1;
                    piVar11 = (int *)(lVar18 + lVar8);
                    lVar6 = lVar18;
                  } while (iVar16 < *piVar11);
                }
              }
              else {
                lVar18 = *(long *)(this_00 + 0x18);
                piVar11 = (int *)(lVar6 + lVar8);
              }
              uVar12 = (ulong)(int)local_48;
              pfVar1 = (float *)(uVar12 * 0x90 + lVar6 + 0x38 + lVar7 * 4);
              if ((*pfVar1 <= 1e+09 && *pfVar1 != 1e+09) || (piVar11[9] == uVar22)) {
                if (piVar11[9] == uVar22) {
                  iVar16 = piVar11[0x12];
                  iVar5 = -1;
                }
                else {
                  iVar5 = piVar11[0x12];
                  iVar16 = iVar5;
                }
joined_r0x00f1cb0b:
                if (iVar16 < 0) {
                  local_70 = local_70 + 1;
                  *(uint *)((long)pvVar9 + (long)local_70 * 4) = uVar13;
                }
                if (local_7c < 0) {
                  local_7c = iVar5;
                  goto LAB_00f1c790;
                }
                if ((-1 < iVar5) && (iVar5 != local_7c)) {
                  local_6c = local_6c + -1;
                  if (iVar5 < local_7c) {
                    iVar16 = local_7c;
                    local_7c = iVar5;
                  }
                  else {
                    if (iVar5 < local_7c) {
                      local_7c = iVar5;
                    }
                    iVar16 = iVar5;
                  }
                  lVar7 = *(long *)(this_00 + 0x20);
                  if ((lVar7 - lVar6 >> 4) * -0x71c71c71c71c71c7 != 0) {
LAB_00f1ca07:
                    do {
                      iVar5 = *(int *)(lVar6 + 0x48);
                      if ((iVar5 == 99999999) || (iVar5 <= iVar16)) {
                        if (iVar5 == iVar16) {
                          *(int *)(lVar6 + 0x48) = local_7c;
                          lVar6 = lVar6 + 0x90;
                          if (lVar7 == lVar6) break;
                          goto LAB_00f1ca07;
                        }
                      }
                      else {
                        *(int *)(lVar6 + 0x48) = iVar5 + -1;
                      }
                      lVar6 = lVar6 + 0x90;
                    } while (lVar7 != lVar6);
                    uVar12 = (ulong)local_48;
                    goto LAB_00f1c790;
                  }
                }
              }
LAB_00f1c78d:
            }
LAB_00f1c790:
            iVar20 = iVar20 + 1;
            piVar11 = (int *)((long)(int)uVar12 * 0x90 + lVar18);
            lVar6 = lVar18;
          } while (iVar20 < *piVar11);
          if (-1 < local_7c) {
            lVar6 = *(long *)(this_00 + 0x20);
            piVar11[0x12] = local_7c;
            goto LAB_00f1c6c5;
          }
          lVar6 = *(long *)(this_00 + 0x20);
        }
        local_6c = local_6c + 1;
        piVar11[0x12] = local_6c;
      }
    }
LAB_00f1c6c5:
    uVar12 = (lVar6 - lVar18 >> 4) * -0x71c71c71c71c71c7;
    if ((ulong)(long)(int)local_80 < uVar12) {
      local_48 = local_80;
      if (local_70 == -1) {
        uVar12 = (ulong)local_80;
        local_80 = local_80 + 1;
      }
      else {
        lVar7 = (long)local_70;
        local_70 = local_70 + -1;
        local_48 = *(uint *)((long)pvVar9 + lVar7 * 4);
        uVar12 = (ulong)local_48;
      }
      goto LAB_00f1c6b0;
    }
    local_48 = 0;
    if (uVar12 != 0) {
      lVar7 = 0;
      uVar19 = 0;
      uVar12 = 0;
      do {
        uVar13 = (uint)uVar12;
        if (*(int *)(lVar18 + 0x48 + uVar19 * 0x90) == 99999999) {
          local_4c = 0;
          *puVar10 = uVar13;
          piVar11 = (int *)(lVar7 * 0x90 + lVar18);
          if (0 < *piVar11) {
            iVar20 = 0;
            do {
              local_4c = 0;
              local_44 = piVar11[(long)iVar20 + 10];
              iVar16 = 0;
              uVar13 = *puVar10;
              puVar15 = puVar10;
              while (uVar13 != local_44) {
                puVar15 = puVar15 + 1;
                iVar16 = iVar16 + 1;
                if (0 < iVar16) {
                  if (-1 < (int)local_44) {
                    iVar16 = *(int *)(lVar18 + 0x48 + (long)(int)local_44 * 0x90);
                    if (iVar16 == 99999999) {
                      local_4c = 1;
                      puVar10[1] = (uint)uVar12;
                      rglManifold::find_accessible_regions_for_joker_region
                                (this_00,(int *)&local_48,(int *)&local_44,(int *)puVar10,&local_4c)
                      ;
                      uVar12 = (ulong)(int)local_48;
                      lVar18 = *(long *)(this_00 + 0x18);
                      piVar11 = (int *)(uVar12 * 0x90 + lVar18);
                      uVar13 = local_48;
                      if (piVar11[0x14] != -1) goto LAB_00f1c95e;
                      goto LAB_00f1c8f9;
                    }
                    if (piVar11[0x13] == -1) {
                      piVar11[0x13] = iVar16;
                    }
                    else if (iVar16 != piVar11[0x13]) {
                      piVar11[0x14] = iVar16;
                      lVar18 = *(long *)(this_00 + 0x18);
                      lVar6 = *(long *)(this_00 + 0x20);
                      uVar13 = local_48;
                      goto LAB_00f1c830;
                    }
                  }
                  break;
                }
                uVar13 = *puVar15;
              }
              uVar12 = (ulong)(int)local_48;
              lVar18 = *(long *)(this_00 + 0x18);
              piVar11 = (int *)(uVar12 * 0x90 + lVar18);
LAB_00f1c8f9:
              iVar20 = iVar20 + 1;
              uVar13 = (uint)uVar12;
            } while (iVar20 < *piVar11);
LAB_00f1c95e:
            local_4c = 0;
            lVar6 = *(long *)(this_00 + 0x20);
          }
        }
LAB_00f1c830:
        local_48 = uVar13 + 1;
        uVar12 = (ulong)local_48;
        uVar19 = (ulong)(int)local_48;
        if ((ulong)((lVar6 - lVar18 >> 4) * -0x71c71c71c71c71c7) <= uVar19) break;
        lVar7 = (long)(int)local_48;
      } while( true );
    }
  }
  operator_delete__(pvVar9);
  operator_delete__(puVar10);
  rglScene::insert_manifold((rglScene *)basic_game._31976_8_,(rglManifold *)basic_game._31984_8_);
LAB_00f1c197:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

