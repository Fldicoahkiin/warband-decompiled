// Game::add_merchandise_to_troop(int, int, int, int)  Linux 0x10615f0

/* Game::add_merchandise_to_troop(int, int, int, int) */

void __thiscall
Game::add_merchandise_to_troop(Game *this,int param_1,int param_2,int param_3,int param_4)

{
  long lVar1;
  Item *this_00;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  float *pfVar10;
  int *piVar11;
  int iVar12;
  ulong *puVar13;
  long lVar14;
  ulong *puVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  int *piVar20;
  float *pfVar21;
  int iVar22;
  long in_FS_OFFSET;
  float fVar23;
  float fVar24;
  float fVar25;
  float local_80;
  int local_7c;
  void *local_78;
  int *local_70;
  int *local_68;
  void *local_58;
  float *local_50;
  float *local_48;
  long local_40;
  
  lVar18 = (long)param_3 * 0x1070 + *(long *)(this + 0x141a8);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_80 = 0.0;
  local_78 = (void *)0x0;
  local_70 = (int *)0x0;
  local_68 = (int *)0x0;
  local_58 = (void *)0x0;
  local_50 = (float *)0x0;
  local_48 = (float *)0x0;
  local_7c = 0;
  if (0 < num_item_kinds) {
    piVar20 = (int *)0x0;
    do {
      lVar19 = (long)local_7c * 0xd28 + item_kinds;
      uVar6 = (uint)*(undefined8 *)(lVar19 + 0xcb0);
      if ((param_1 == (uVar6 & 0xff)) && ((uVar6 & 0x11000) == 0x10000)) {
        if ((-1 < param_4) && (iVar22 = *(int *)(lVar19 + 0x208), iVar22 != 0)) {
          if (iVar22 < 1) goto LAB_01061688;
          if (param_4 != *(int *)(lVar19 + 0x1c8)) {
            piVar11 = (int *)(lVar19 + 0x1cc);
            do {
              if (piVar11 == (int *)(lVar19 + 0x1cc + (ulong)(iVar22 - 1) * 4)) goto LAB_01061688;
              iVar8 = *piVar11;
              piVar11 = piVar11 + 1;
            } while (iVar8 != param_4);
          }
        }
        if (local_68 == piVar20) {
          std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
                    ((vector<int,std::allocator<int>> *)&local_78,&local_7c);
        }
        else {
          if (piVar20 != (int *)0x0) {
            *piVar20 = local_7c;
          }
          local_70 = piVar20 + 1;
        }
        if (local_50 == local_48) {
          std::vector<float,std::allocator<float>>::_M_emplace_back_aux<float>
                    ((vector<float,std::allocator<float>> *)&local_58,&local_80);
        }
        else {
          if (local_50 != (float *)0x0) {
            *local_50 = local_80;
          }
          local_50 = local_50 + 1;
        }
        local_80 = (float)*(int *)(lVar19 + 0xd04) * *(float *)(lVar19 + 0xd08) * 0.01 + local_80;
        piVar20 = local_70;
      }
LAB_01061688:
      local_7c = local_7c + 1;
    } while (local_7c < num_item_kinds);
    if (((long)piVar20 - (long)local_78 >> 2 != 0) && (0 < param_2)) {
      uVar16 = *(ulong *)(lVar18 + 0x268);
      iVar22 = 0;
      do {
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        lVar19 = ((long)piVar20 - (long)local_78 >> 2) + -1;
        iVar8 = *(int *)((long)local_78 + lVar19 * 4);
        lVar14 = 0;
        do {
          lVar9 = lVar14;
          if (lVar19 == lVar9) goto LAB_01061833;
          lVar14 = lVar9 + 1;
        } while (*(float *)((long)local_58 + (lVar9 + 1) * 4) <=
                 ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * local_80);
        iVar8 = *(int *)((long)local_78 + lVar9 * 4);
LAB_01061833:
        uVar6 = (uint)uVar16;
        piVar20 = local_70;
        if ((uVar16 & 0x10) == 0) {
          iVar12 = 0x5a;
LAB_0106186a:
          lVar19 = 0;
LAB_01061870:
          if (*(int *)(lVar18 + 0x2f0 + lVar19 * 8) != -1) goto code_r0x0106187a;
          this_00 = (Item *)(lVar18 + 0x2f0 + (long)(int)lVar19 * 8);
                    /* try { // try from 010618ae to 01061d86 has its CatchHandler @ 01061da3 */
          Item::assign_item_kind(this_00,iVar8);
          iVar8 = *(int *)(lVar18 + 0x2f0 + (long)(int)lVar19 * 8);
          if (-1 < iVar8) {
            fVar2 = *(float *)(this + 0x141e4);
            vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
            if (0.1 <= (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) {
              fVar23 = ABS(fVar2 - 1.0);
              if ((1.001 < fVar2) || (fVar2 < 0.999)) {
                fVar23 = fVar23 * 5.0 + 3.0;
              }
              puVar13 = &_rgl_two_to_the_power_table;
              pfVar21 = (float *)(item_modifiers + 0x134);
              fVar25 = 1.0 / (fVar23 + 1.0);
              puVar15 = &_rgl_two_to_the_power_table;
              uVar16 = *(ulong *)((long)iVar8 * 0xd28 + item_kinds + 0xcc8);
              pfVar10 = (float *)(item_modifiers + 0x134);
              fVar23 = fVar25;
              do {
                if ((*puVar15 & uVar16) != 0) {
                  fVar3 = pfVar10[-1];
                  fVar24 = ABS(fVar2 - fVar3);
                  if ((fVar2 <= 1.001) || (1.001 <= fVar3)) {
                    if ((fVar2 < 0.999) && (0.999 < fVar3)) {
                      fVar24 = fVar24 * 5.0 + 3.0;
                    }
                  }
                  else {
                    fVar24 = fVar24 * 5.0 + 3.0;
                  }
                  fVar23 = fVar23 + *pfVar10 / (fVar24 + 1.0);
                }
                pfVar10 = pfVar10 + 0x4e;
                puVar15 = puVar15 + 1;
              } while (pfVar10 != (float *)&DAT_03117efc);
              vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
              fVar23 = fVar23 * ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0);
              if (fVar25 < fVar23) {
                iVar8 = 0;
                do {
                  if ((*puVar13 & uVar16) != 0) {
                    fVar3 = pfVar21[-1];
                    fVar24 = ABS(fVar2 - fVar3);
                    if ((fVar2 <= 1.001) || (1.001 <= fVar3)) {
                      if ((fVar2 < 0.999) && (0.999 < fVar3)) {
                        fVar24 = fVar24 * 5.0 + 3.0;
                      }
                    }
                    else {
                      fVar24 = fVar24 * 5.0 + 3.0;
                    }
                    fVar25 = fVar25 + *pfVar21 / (fVar24 + 1.0);
                    if (fVar23 < fVar25) {
                      if (iVar8 != -1) {
                        Item::set_modifier(this_00,iVar8);
                      }
                      goto LAB_01061b1c;
                    }
                  }
                  iVar8 = iVar8 + 1;
                  puVar13 = puVar13 + 1;
                  pfVar21 = pfVar21 + 0x4e;
                } while (iVar8 < 0x2b);
                uVar16 = *(ulong *)(lVar18 + 0x268);
                uVar6 = (uint)uVar16;
                piVar20 = local_70;
                goto joined_r0x01061b30;
              }
            }
          }
LAB_01061b1c:
          uVar16 = *(ulong *)(lVar18 + 0x268);
          uVar6 = (uint)uVar16;
          piVar20 = local_70;
        }
        else {
          uVar5 = *(ushort *)(lVar18 + 0x2a6) & 0xf;
          if ((int)skills._6220_4_ < (int)uVar5) {
            uVar5 = skills._6220_4_;
          }
          if (10 < uVar5) {
            iVar12 = 0x60;
            goto LAB_0106186a;
          }
          iVar12 = *(int *)(&DAT_0143c0e0 + (ulong)uVar5 * 4);
          if (0 < iVar12) goto LAB_0106186a;
        }
joined_r0x01061b30:
        local_70 = piVar20;
        if (param_2 == iVar22 + 1) goto LAB_01061b36;
        iVar22 = iVar22 + 1;
      } while( true );
    }
  }
  uVar6 = (uint)*(undefined8 *)(lVar18 + 0x268);
LAB_01061b36:
  iVar22 = 0x5a;
  if ((uVar6 & 0x10) != 0) {
    iVar22 = 0x60;
    uVar6 = *(ushort *)(lVar18 + 0x2a6) & 0xf;
    if ((int)skills._6220_4_ < (int)uVar6) {
      uVar6 = skills._6220_4_;
    }
    if ((uVar6 < 0xb) && (iVar22 = *(int *)(&DAT_0143c0e0 + (ulong)uVar6 * 4), iVar22 < 1)) {
      iVar22 = 0x60;
    }
  }
  piVar20 = (int *)(lVar18 + 0x2f0);
  iVar8 = 0;
  piVar11 = piVar20;
  do {
    iVar12 = iVar8;
    iVar7 = iVar8;
    if (*piVar11 == -1) break;
    iVar8 = iVar8 + 1;
    piVar11 = piVar11 + 2;
    iVar12 = iVar22;
    iVar7 = iVar22;
  } while (iVar22 != iVar8);
  while (iVar7 = iVar7 + 1, iVar7 < iVar22) {
    while (lVar19 = (long)iVar7, *(int *)(lVar18 + 0x2f0 + lVar19 * 8) == -1) {
      iVar7 = iVar7 + 1;
      if (iVar22 == iVar7) goto LAB_01061be0;
    }
    *(undefined8 *)(lVar18 + 0x2f0 + (long)iVar12 * 8) =
         *(undefined8 *)(lVar18 + 0x2f0 + lVar19 * 8);
    *(undefined4 *)(lVar18 + 0x2f0 + lVar19 * 8) = 0xffffffff;
    iVar12 = iVar12 + 1;
  }
LAB_01061be0:
  if (1 < iVar12) {
    lVar19 = 0;
    piVar11 = piVar20;
    do {
      iVar22 = (int)lVar19 + 1;
      if (iVar22 < iVar12) {
        lVar14 = lVar19;
        iVar8 = iVar22;
        do {
          while( true ) {
            lVar19 = (long)iVar8;
            lVar9 = lVar18 + lVar14 * 8;
            lVar1 = lVar18 + lVar19 * 8;
            iVar7 = *(int *)(lVar9 + 0x2f0);
            iVar4 = *(int *)(lVar1 + 0x2f0);
            if (iVar4 <= iVar7) break;
            iVar8 = iVar8 + 1;
            lVar14 = lVar19;
            if (iVar12 == iVar8) goto LAB_01061c74;
          }
          lVar19 = lVar14;
          if (iVar7 <= iVar4) {
            uVar16 = 0;
            if (-1 < iVar4) {
              uVar16 = (ulong)*(byte *)(lVar1 + 0x2f7);
            }
            uVar17 = 0;
            if (-1 < iVar7) {
              uVar17 = (ulong)*(byte *)(lVar9 + 0x2f7);
            }
            if (*(float *)(item_modifiers + uVar17 * 0x138 + 0x130) <=
                *(float *)(item_modifiers + uVar16 * 0x138 + 0x130) &&
                *(float *)(item_modifiers + uVar16 * 0x138 + 0x130) !=
                *(float *)(item_modifiers + uVar17 * 0x138 + 0x130)) {
              lVar19 = (long)iVar8;
            }
          }
          iVar8 = iVar8 + 1;
          lVar14 = lVar19;
        } while (iVar12 != iVar8);
      }
LAB_01061c74:
      iVar8 = *piVar11;
      iVar7 = piVar11[1];
      *(undefined8 *)piVar11 = *(undefined8 *)(lVar18 + 0x2f0 + lVar19 * 8);
      lVar14 = lVar19 * 2;
      lVar19 = (long)iVar22;
      piVar20[lVar14] = iVar8;
      (piVar20 + lVar14)[1] = iVar7;
      piVar11 = piVar11 + 2;
    } while (iVar22 != iVar12 + -1);
  }
  if (local_58 != (void *)0x0) {
    ::operator_delete(local_58);
  }
  if (local_78 != (void *)0x0) {
    ::operator_delete(local_78);
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
code_r0x0106187a:
  lVar19 = lVar19 + 1;
  if (iVar12 <= (int)lVar19) goto joined_r0x01061b30;
  goto LAB_01061870;
}

