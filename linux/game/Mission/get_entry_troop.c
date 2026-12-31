// Mission::get_entry_troop(int, int&, int&, int&, int&, int&, int&)  Linux 0xf23800

/* Mission::get_entry_troop(int, int&, int&, int&, int&, int&, int&) */

void __thiscall
Mission::get_entry_troop
          (Mission *this,int param_1,int *param_2,int *param_3,int *param_4,int *param_5,
          int *param_6,int *param_7)

{
  int *piVar1;
  void *pvVar2;
  ulong uVar3;
  bool bVar4;
  byte bVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  long lVar11;
  long lVar12;
  uint *puVar13;
  Party *this_00;
  int *piVar14;
  int iVar15;
  long lVar16;
  byte bVar17;
  uint uVar18;
  long lVar19;
  int *piVar20;
  long lVar21;
  bool bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  int local_84;
  int local_58;
  uint local_54;
  uint local_48;
  int local_44;
  int local_3c;
  
  lVar21 = (long)param_1;
  piVar20 = (int *)(lVar21 * 0x84 +
                   *(long *)((long)*(int *)(this + 0xc858) * 0x208 + mission_templates + 0x1d0));
  *param_2 = -1;
  *param_3 = -1;
  *param_6 = -1;
  *param_7 = -1;
  *param_4 = -1;
  iVar9 = ((int)(piVar20[1] & 0x7000U) >> 0xc) + -1;
  *param_5 = iVar9;
  *param_6 = iVar9;
  lVar12 = cur_game;
  uVar18 = piVar20[1];
  if ((uVar18 & 0x10) != 0) {
    lVar16 = *(long *)(cur_game + 0x14208);
    lVar19 = (long)*(int *)(this + 0xc85c) * 0x8328 + lVar16 + 1000 + lVar21 * 0xf8;
    lVar11 = *(long *)(lVar19 + 0x30);
    if (lVar11 == *(long *)(lVar19 + 0x38)) {
      lVar11 = *(long *)(*(long *)(lVar19 + 0x48) + -8) + 0x200;
    }
    *param_4 = *(int *)(lVar11 + -4);
    iVar9 = *(int *)(this + 0xc85c);
    lVar11 = (long)iVar9 * 0x8328;
    lVar16 = lVar16 + lVar11;
    lVar19 = lVar16 + lVar21 * 0xf8;
    pvVar2 = *(void **)(lVar19 + 0x418);
    if (pvVar2 == *(void **)(lVar19 + 0x420)) {
      lVar16 = lVar16 + 1000 + lVar21 * 0xf8;
      ::operator_delete(pvVar2);
      lVar12 = cur_game;
      lVar11 = *(long *)(lVar19 + 0x430);
      *(long *)(lVar16 + 0x48) = lVar11 + -8;
      lVar11 = *(long *)(lVar11 + -8);
      *(long *)(lVar16 + 0x38) = lVar11;
      *(long *)(lVar16 + 0x40) = lVar11 + 0x200;
      *(long *)(lVar19 + 0x418) = lVar11 + 0x1fc;
      iVar9 = *(int *)(this + 0xc85c);
      lVar11 = (long)iVar9 * 0x8328;
    }
    else {
      *(long *)(lVar19 + 0x418) = (long)pvVar2 + -4;
    }
    if (basic_game._32304_4_ != 0) {
      lVar19 = *(long *)(lVar12 + 0x14208);
      lVar12 = lVar11 + lVar19 + 0x438 + lVar21 * 0xf8;
      lVar16 = *(long *)(lVar12 + 0x30);
      if (*(long *)(lVar12 + 0x38) == lVar16) {
        lVar16 = *(long *)(*(long *)(lVar12 + 0x48) + -8) + 0x200;
      }
      *param_5 = *(int *)(lVar16 + -4);
      lVar12 = (long)*(int *)(this + 0xc85c) * 0x8328 + lVar19 + 0x488 + lVar21 * 0xf8;
      lVar16 = *(long *)(lVar12 + 0x30);
      if (lVar16 == *(long *)(lVar12 + 0x38)) {
        lVar16 = *(long *)(*(long *)(lVar12 + 0x48) + -8) + 0x200;
      }
      *param_6 = *(int *)(lVar16 + -4);
      std::deque<int,std::allocator<int>>::pop_back
                ((deque<int,std::allocator<int>> *)
                 ((long)*(int *)(this + 0xc85c) * 0x8328 + lVar19 + 0x438 + lVar21 * 0xf8));
      std::deque<int,std::allocator<int>>::pop_back
                ((deque<int,std::allocator<int>> *)
                 (lVar21 * 0xf8 + 0x488 +
                 (long)*(int *)(this + 0xc85c) * 0x8328 + *(long *)(cur_game + 0x14208)));
      iVar9 = *(int *)(this + 0xc85c);
      lVar11 = (long)iVar9 * 0x8328;
      lVar12 = cur_game;
    }
    iVar10 = *(int *)(lVar11 + 0x4d8 + lVar21 * 0xf8 + *(long *)(lVar12 + 0x14208));
    piVar14 = param_7;
    if (iVar10 == -0xd0cd) {
      iVar10 = *(int *)(lVar12 + 4) * 0x93 + iVar9 * 0x4f + param_1 * 0x25 + piVar20[7] * 0x13;
    }
LAB_00f23a86:
    *piVar14 = iVar10;
    goto LAB_00f23a88;
  }
  if ((uVar18 & 4) == 0) {
    if ((uVar18 & 0xc0) == 0) {
      if ((uVar18 & 1) == 0) {
        if ((uVar18 & 2) == 0) {
          *param_2 = *(int *)(cur_game + 0x738);
          *param_5 = 0;
          *param_6 = 0;
          uVar18 = *param_2;
          local_44 = -1;
          local_84 = -1;
        }
        else {
          iVar9 = 0;
          if (1 < *(int *)(this + (long)(1 - *(int *)(this + 0xcc74)) * 4 + 0xcc68)) {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            iVar9 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) %
                         (long)*(int *)(this + (long)(1 - *(int *)(this + 0xcc74)) * 4 + 0xcc68));
          }
          local_44 = -1;
          *param_2 = *(int *)(this + ((long)iVar9 + 0x3218 +
                                     (long)(1 - *(int *)(this + 0xcc74)) * 0x80) * 4 + 8);
          local_84 = 1 - *(int *)(this + 0xcc74);
          *param_5 = 0;
          *param_6 = 0;
          uVar18 = *param_2;
        }
      }
      else {
        iVar9 = 0;
        if (1 < *(int *)(this + (long)*(int *)(this + 0xcc74) * 4 + 0xcc68)) {
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          iVar9 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) %
                       (long)*(int *)(this + (long)*(int *)(this + 0xcc74) * 4 + 0xcc68));
        }
        local_44 = -1;
        *param_2 = *(int *)(this + ((long)iVar9 + 0x3218 + (long)*(int *)(this + 0xcc74) * 0x80) * 4
                                   + 8);
        local_84 = *(int *)(this + 0xcc74);
        *param_5 = 1;
        *param_6 = 1;
        uVar18 = *param_2;
      }
    }
    else {
      iVar9 = *(int *)(this + 0xcc70);
      if ((((uVar18 & 0x40) == 0) || (iVar9 != 0)) && (((uVar18 & 0x80) == 0 || (iVar9 != 1)))) {
        iVar10 = *(int *)(this + 0xcc74);
        if ((iVar9 != 2) ||
           (((uVar6 = uVar18 & 0x40, iVar10 != 1 && (uVar6 = uVar18 & 0x80, iVar10 != 0)) ||
            (uVar6 == 0)))) {
          iVar9 = 0;
          if (1 < *(int *)(this + (long)iVar10 * 4 + 0xcc68)) {
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            iVar9 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) %
                         (long)*(int *)(this + (long)iVar10 * 4 + 0xcc68));
          }
          local_44 = 1;
          uVar18 = *(uint *)(this + ((long)iVar9 + 0x3218 + (long)iVar10 * 0x80) * 4 + 8);
          *param_2 = uVar18;
          local_84 = *(int *)(this + 0xcc74);
          goto LAB_00f23a9c;
        }
      }
      if (*(int *)((long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8) + 0x5f8
                  ) == 0) {
        uVar18 = *(uint *)(cur_game + 0x738);
        local_44 = 0;
        local_84 = -1;
        *param_2 = uVar18;
      }
      else {
        iVar9 = 0;
        if (1 < *(int *)(this + (long)(1 - *(int *)(this + 0xcc74)) * 4 + 0xcc68)) {
          vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
          iVar9 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) %
                       (long)*(int *)(this + (long)(1 - *(int *)(this + 0xcc74)) * 4 + 0xcc68));
        }
        local_44 = 0;
        uVar18 = *(uint *)(this + ((long)iVar9 + 0x3218 + (long)(1 - *(int *)(this + 0xcc74)) * 0x80
                                  ) * 4 + 8);
        *param_2 = uVar18;
        local_84 = 1 - *(int *)(this + 0xcc74);
      }
    }
LAB_00f23a9c:
    if (-1 < (int)uVar18) goto LAB_00f23c89;
    lVar12 = (long)*param_4;
  }
  else {
    if (*piVar20 == *(int *)(this + 0xc860)) {
      iVar10 = *(int *)(cur_game + 0x74c);
      piVar14 = param_4;
      goto LAB_00f23a86;
    }
    if (*param_4 != -1) {
LAB_00f23a88:
      uVar18 = *param_2;
      local_44 = -1;
      local_84 = -1;
      goto LAB_00f23a9c;
    }
    if ((*(int *)(this + 0xd7a4) == 0) && (1 < *(int *)(cur_game + 0x141b0))) {
      iVar9 = 1;
      puVar13 = (uint *)(*(long *)(cur_game + 0x141a8) + 0x1664);
      do {
        if (((*(uint *)(this + 0xc85c) == (*puVar13 & 0xffff)) &&
            (*piVar20 == (int)(*puVar13 & 0xff0000) >> 0x10)) && (puVar13[1] == 0)) {
          *param_4 = iVar9;
        }
        iVar9 = iVar9 + 1;
        puVar13 = puVar13 + 0x41c;
      } while (iVar9 < *(int *)(lVar12 + 0x141b0));
      goto LAB_00f23a88;
    }
    uVar18 = *param_2;
    local_44 = -1;
    local_84 = -1;
    if ((int)uVar18 < 0) goto LAB_00f23af7;
LAB_00f23c89:
    this_00 = (Party *)rglHash_vector<Party>::operator[]
                                 ((rglHash_vector<Party> *)(cur_game + 0x870),uVar18);
    local_54 = *(uint *)(this_00 + 0x278);
    if ((*(byte *)((long)piVar20 + 7) & 1) == 0) {
      local_3c = 1;
      local_48 = 0;
    }
    else {
      local_48 = local_54 - 1;
      local_54 = 0xffffffff;
      local_3c = -1;
    }
    iVar9 = Party::count_members(this_00,0x112);
    if (local_84 == -1) {
      local_58 = 1;
      if (-1 < param_1) goto LAB_00f23d0b;
LAB_00f23d20:
      lVar12 = 0;
      bVar25 = 0;
      bVar23 = 0;
      bVar17 = 0;
      bVar5 = 0;
      lVar19 = cur_game;
      do {
        while( true ) {
          if (local_84 == -1) {
            uVar18 = *(uint *)(lVar19 + 0x738);
          }
          else {
            uVar18 = *(uint *)(this + lVar12 * 4 + (long)local_84 * 0x200 + 0xc868);
          }
          lVar16 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(lVar19 + 0x870),uVar18);
          uVar8 = module_ini_options._208_4_;
          uVar7 = module_ini_options._204_4_;
          lVar19 = cur_game;
          iVar10 = *(int *)(lVar16 + 0x278);
          if ((iVar10 < 1) || (lVar16 = *(long *)(lVar16 + 0x260), (*(byte *)(lVar16 + 8) & 1) != 0)
             ) break;
          puVar13 = (uint *)(lVar16 + 0x28);
          iVar15 = 0;
          do {
            iVar15 = iVar15 + 1;
            if (iVar15 == iVar10) goto LAB_00f23dc4;
            uVar18 = *puVar13;
            puVar13 = puVar13 + 8;
          } while ((uVar18 & 1) == 0);
          iVar10 = iVar15;
LAB_00f23dc4:
          piVar14 = (int *)(lVar16 + 0xc);
          piVar1 = (int *)(lVar16 + 0x2c + (ulong)(iVar10 - 1) * 0x20);
          lVar16 = *(long *)(cur_game + 0x141a8);
          do {
            while( true ) {
              lVar11 = (long)piVar14[-2] * 0x1070 + lVar16;
              uVar3 = *(ulong *)(lVar11 + 0x268);
              if ((uVar3 & 0x10) == 0) break;
              if (*piVar14 == 0) {
                if (piVar14[-2] == *(int *)(lVar19 + 0x74c)) {
                  bVar22 = *(float *)(lVar11 + 0x2d8) <= (float)uVar8 &&
                           (float)uVar8 != *(float *)(lVar11 + 0x2d8);
                }
                else {
                  bVar22 = *(float *)(lVar11 + 0x2d8) <= (float)uVar7 &&
                           (float)uVar7 != *(float *)(lVar11 + 0x2d8);
                }
                if (!bVar22) {
                  iVar10 = *(int *)(lVar11 + 0x1048);
                  this[lVar21 + 0x59c78] = (Mission)0x0;
                  if (iVar10 < 0) {
                    bVar17 = 1;
                    bVar23 = 1;
                  }
                  else {
                    bVar25 = 1;
                  }
                }
              }
LAB_00f23e30:
              piVar14 = piVar14 + 8;
              if (piVar1 == piVar14) goto LAB_00f23e90;
            }
            if (piVar14[-3] <= piVar14[1] + *piVar14) goto LAB_00f23e30;
            this[lVar21 + 0x59c78] = (Mission)0x0;
            if (((uVar3 & 0x1000000) == 0) || ((*(byte *)((long)piVar20 + 9) & 1) != 0)) {
              if ((uVar3 & 0x4000000) == 0) {
                bVar17 = 1;
                bVar23 = bVar17;
              }
              else {
                bVar5 = 1;
                bVar17 = bVar23;
              }
              goto LAB_00f23e30;
            }
            piVar14 = piVar14 + 8;
            bVar25 = 1;
          } while (piVar1 != piVar14);
LAB_00f23e90:
          lVar12 = lVar12 + 1;
          if (local_58 <= (int)lVar12) goto LAB_00f23e9f;
        }
        lVar12 = lVar12 + 1;
      } while ((int)lVar12 < local_58);
    }
    else {
      local_58 = *(int *)(this + (long)local_84 * 4 + 0xcc68);
      if (-1 < param_1) {
LAB_00f23d0b:
        this[lVar21 + 0x59c78] = (Mission)0x1;
      }
      if (0 < local_58) goto LAB_00f23d20;
      bVar25 = 0;
      bVar17 = 0;
      bVar5 = 0;
      lVar19 = cur_game;
    }
LAB_00f23e9f:
    if ((*param_2 == *(int *)(lVar19 + 0x738)) &&
       (lVar12 = *(long *)(this_00 + 0x260), *(int *)(lVar12 + 0xc) == 0)) {
      *param_3 = 0;
      *param_4 = *(int *)(lVar19 + 0x74c);
      *(undefined4 *)(lVar12 + 0xc) = 1;
    }
    uVar7 = module_ini_options._204_4_;
    if (local_48 == local_54) {
      lVar12 = (long)*param_4;
    }
    else {
      lVar12 = (long)*param_4;
      if (*param_4 == -1) {
        lVar21 = *(long *)(lVar19 + 0x141a8);
        piVar14 = (int *)((long)(int)local_48 * 0x20 + *(long *)(this_00 + 0x260));
        iVar10 = -1;
        do {
          lVar12 = (long)piVar14[1] * 0x1070 + lVar21;
          uVar3 = *(ulong *)(lVar12 + 0x268);
          if ((uVar3 & 0x10) == 0) {
            if (piVar14[4] + piVar14[3] < *piVar14) {
              uVar18 = piVar20[1];
              bVar23 = 0;
              if ((uVar18 & 0x400) == 0) {
                bVar23 = (byte)piVar14[2] & 1 ^ 1;
              }
              bVar22 = true;
LAB_00f24003:
              if (bVar23 != 0) {
                if ((uVar18 & 0x70000) != 0) {
                  bVar23 = (byte)(uVar18 >> 0x10);
                  bVar4 = (bool)(bVar5 ^ 1);
                  if (((uVar3 & 0x1000000) == 0) || ((*(byte *)((long)piVar20 + 9) & 1) != 0)) {
                    if ((uVar3 & 0x4000000) != 0) {
                      bVar4 = true;
                      bVar24 = 0;
                      goto LAB_00f24032;
                    }
                    bVar24 = 0;
                    bVar23 = bVar23 & 1;
                  }
                  else {
                    bVar24 = 1;
LAB_00f24032:
                    bVar23 = bVar23 & 1 & (bVar17 ^ 1);
                  }
                  if (((((uVar18 & 0x20000) == 0) || (!bVar4)) &&
                      (((uVar18 & 0x40000) == 0 || (bVar24 < bVar25)))) && (bVar23 == 0))
                  goto LAB_00f23f98;
                }
                if ((!bVar22) ||
                   (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
                   (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 <=
                   (float)(*piVar14 - piVar14[4]) / (float)iVar9 + 0.25)) {
                  *param_3 = local_48;
                  iVar10 = piVar14[1];
                  *param_4 = iVar10;
                  if ((*(byte *)(lVar21 + 0x268 + (long)iVar10 * 0x1070) & 0x10) == 0) {
                    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                    *param_7 = vc_rand_seed >> 0x10 & 0x7fff;
                    if (local_48 < 0x20) {
                      uVar18 = piVar14[3];
                      if (uVar18 < 0x20) {
                        if (*param_2 == *(int *)(lVar19 + 0x738)) {
                          *param_7 = *(int *)(lVar19 + 8 +
                                             ((long)(int)uVar18 + 0x5938 +
                                             (long)(int)local_48 * 0x20) * 4);
                          goto LAB_00f241c0;
                        }
                        goto LAB_00f241ef;
                      }
                    }
                    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                    *param_7 = vc_rand_seed >> 0x10 & 0x7fff;
                    uVar18 = piVar14[3];
                  }
                  else {
LAB_00f241c0:
                    uVar18 = piVar14[3];
                  }
LAB_00f241ef:
                  piVar14[3] = uVar18 + 1;
                }
                iVar10 = *param_4;
              }
            }
          }
          else if (((piVar14[3] == 0) && (*(int *)(lVar12 + 0x5f8) == 0)) &&
                  ((piVar14[1] == *(int *)(lVar19 + 0x74c) ||
                   ((float)uVar7 < *(float *)(lVar12 + 0x2d8) ||
                    (float)uVar7 == *(float *)(lVar12 + 0x2d8))))) {
            uVar18 = piVar20[1];
            bVar23 = (byte)piVar14[2] & 1 ^ 1;
            if ((((uVar18 & 0x200) == 0) || (local_48 == 0)) &&
               ((local_48 == 0 & (byte)(uVar18 >> 8)) == 0)) {
              bVar22 = false;
              goto LAB_00f24003;
            }
          }
LAB_00f23f98:
          local_48 = local_48 + local_3c;
          lVar12 = (long)iVar10;
        } while ((local_54 != local_48) && (piVar14 = piVar14 + (long)local_3c * 8, iVar10 == -1));
      }
    }
  }
  if ((-1 < (int)lVar12) &&
     (lVar21 = *(long *)(cur_game + 0x141a8), *(undefined4 *)(lVar21 + 0x5f8 + lVar12 * 0x1070) = 1,
     (*(byte *)(lVar21 + 0x268 + (long)*param_4 * 0x1070) & 0x10) != 0)) {
    *param_7 = -1;
  }
LAB_00f23af7:
  if (*param_5 == -1) {
    *param_5 = local_44;
    *param_6 = local_44;
  }
  return;
}

