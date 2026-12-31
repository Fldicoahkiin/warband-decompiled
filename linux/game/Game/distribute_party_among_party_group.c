// Game::distribute_party_among_party_group(Party const&, int)  Linux 0x105eea0

/* Game::distribute_party_among_party_group(Party const&, int) */

void __thiscall Game::distribute_party_among_party_group(Game *this,Party *param_1,int param_2)

{
  long lVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  int iVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  byte *pbVar16;
  int *piVar17;
  int iVar18;
  long lVar19;
  int *piVar20;
  ulong uVar21;
  Party *this_00;
  long in_FS_OFFSET;
  long local_480;
  int local_460;
  int local_44c;
  uint local_448 [128];
  int local_248 [130];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_44c = 0;
  if (((uint)param_2 < *(uint *)(this + 0x14160)) &&
     (iVar4 = FUN_010293a0(this + 0x870), iVar4 != 0)) {
    local_448[0] = param_2;
    local_44c = 1;
    uVar13 = 0;
    uVar5 = (uint)param_2 % 0x2717;
LAB_0105ef2c:
    if (((uint)param_2 < 0x2717) && (param_2 == *(int *)(this + (ulong)(uint)param_2 * 8 + 0x870)))
    {
      uVar6 = *(uint *)(this + (ulong)(uint)param_2 * 8 + 0x874);
LAB_0105efab:
      lVar9 = (ulong)(uVar6 & 0xf) * 0x5e10;
      lVar11 = (long)((int)uVar6 >> 4) << 3;
    }
    else {
      uVar8 = (ulong)(int)uVar5;
      if (param_2 == *(int *)(this + uVar8 * 8 + 0x870)) {
LAB_0105efa4:
        uVar6 = *(uint *)(this + uVar8 * 8 + 0x874);
        goto LAB_0105efab;
      }
      uVar8 = (ulong)uVar5;
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        uVar8 = (ulong)(((int)uVar8 + 0x4f) % 0x2717);
        if (param_2 == *(int *)(this + uVar8 * 8 + 0x870)) {
          if (iVar4 != 1000) goto LAB_0105efa4;
          break;
        }
      } while (iVar4 != 1000);
      lVar9 = 0x582f0;
      lVar11 = -8;
    }
    lVar19 = *(long *)(this + 0x14148);
    lVar9 = lVar9 + *(long *)(lVar19 + lVar11);
    if (uVar13 < (ulong)(*(long *)(lVar9 + 0x298) - *(long *)(lVar9 + 0x290) >> 2)) {
      if (*(uint *)(this + 0x14160) <= (uint)param_2) {
        rgl_error("Hash vector failed at index %d");
        lVar19 = *(long *)(this + 0x14148);
      }
      if (((uint)param_2 < 0x2717) && (param_2 == *(int *)(this + (ulong)(uint)param_2 * 8 + 0x870))
         ) {
        uVar6 = *(uint *)(this + (ulong)(uint)param_2 * 8 + 0x874);
LAB_0105f077:
        lVar9 = (ulong)(uVar6 & 0xf) * 0x5e10;
        lVar11 = (long)((int)uVar6 >> 4) << 3;
      }
      else {
        uVar8 = (ulong)(int)uVar5;
        if (param_2 == *(int *)(this + uVar8 * 8 + 0x870)) {
LAB_0105f070:
          uVar6 = *(uint *)(this + uVar8 * 8 + 0x874);
          goto LAB_0105f077;
        }
        uVar8 = (ulong)uVar5;
        iVar4 = 0;
        do {
          iVar4 = iVar4 + 1;
          uVar8 = (ulong)(((int)uVar8 + 0x4f) % 0x2717);
          if (param_2 == *(int *)(this + uVar8 * 8 + 0x870)) {
            if (iVar4 != 1000) goto LAB_0105f070;
            break;
          }
        } while (iVar4 != 1000);
        lVar9 = 0x582f0;
        lVar11 = -8;
      }
      lVar1 = uVar13 * 4;
      uVar13 = uVar13 + 1;
      get_all_attached_parties_aux
                (this,*(int *)(*(long *)(*(long *)(lVar19 + lVar11) + 0x290 + lVar9) + lVar1),
                 (int *)local_448,&local_44c);
      if (*(uint *)(this + 0x14160) <= (uint)param_2) {
        rgl_error("Hash vector failed at index %d");
      }
      goto LAB_0105ef2c;
    }
    if (0 < local_44c) {
      lVar9 = 0;
      iVar4 = 0;
      do {
        uVar5 = local_448[lVar9];
        if (*(uint *)(this + 0x14160) <= uVar5) {
          rgl_error("Hash vector failed at index %d");
        }
        if ((uVar5 < 0x2717) && (uVar5 == *(uint *)(this + (ulong)uVar5 * 8 + 0x870))) {
          uVar5 = *(uint *)(this + (ulong)uVar5 * 8 + 0x874);
LAB_0105f23c:
          lVar19 = (ulong)(uVar5 & 0xf) * 0x5e10;
          lVar11 = (long)((int)uVar5 >> 4) << 3;
        }
        else {
          lVar11 = (long)(int)(uVar5 % 0x2717);
          if (uVar5 == *(uint *)(this + lVar11 * 8 + 0x870)) {
LAB_0105f235:
            uVar5 = *(uint *)(this + lVar11 * 8 + 0x874);
            goto LAB_0105f23c;
          }
          iVar14 = 0;
          do {
            iVar14 = iVar14 + 1;
            lVar11 = (long)(((int)lVar11 + 0x4f) % 0x2717);
            if (uVar5 == *(uint *)(this + lVar11 * 8 + 0x870)) {
              if (iVar14 != 1000) goto LAB_0105f235;
              break;
            }
          } while (iVar14 != 1000);
          lVar19 = 0x582f0;
          lVar11 = -8;
        }
        iVar14 = Party::count_members
                           ((Party *)(lVar19 + *(long *)(*(long *)(this + 0x14148) + lVar11)),0x100)
        ;
        iVar4 = iVar4 + iVar14;
        iVar14 = (int)lVar9;
        local_248[lVar9] = iVar4;
        lVar9 = lVar9 + 1;
      } while (iVar14 + 1 < local_44c);
      if ((iVar4 != 0) && (0 < *(int *)(param_1 + 0x278))) {
        lVar9 = *(long *)(param_1 + 0x260);
        local_480 = 0;
        local_460 = 0;
        do {
          piVar20 = (int *)(local_480 + lVar9);
          uVar13 = (ulong)piVar20[1];
          if (((*(byte *)(uVar13 * 0x1070 + *(long *)(this + 0x141a8) + 0x268) & 0x10) == 0) &&
             (0 < *piVar20)) {
            iVar14 = 0;
            do {
              iVar18 = 0;
              if (1 < iVar4) {
                vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
                iVar18 = (int)((long)(ulong)(vc_rand_seed >> 0x10 & 0x7fff) % (long)iVar4);
              }
              lVar9 = (long)local_44c;
              if (local_44c < 1) {
LAB_0105f7e8:
                lVar9 = 0;
              }
              else {
                iVar12 = 0;
                piVar17 = local_248;
                if (iVar18 < local_248[0]) goto LAB_0105f7e8;
                do {
                  piVar17 = piVar17 + 1;
                  iVar12 = iVar12 + 1;
                  if (iVar12 == local_44c) goto LAB_0105f36d;
                } while (*piVar17 <= iVar18);
                lVar9 = (long)iVar12;
              }
LAB_0105f36d:
              uVar5 = local_448[lVar9];
              uVar6 = piVar20[2];
              if (*(uint *)(this + 0x14160) <= uVar5) {
                rgl_error("Hash vector failed at index %d",(ulong)uVar5);
              }
              if ((uVar5 < 0x2717) && (uVar5 == *(uint *)(this + (ulong)uVar5 * 8 + 0x870))) {
                lVar9 = (long)((int)*(uint *)(this + (ulong)uVar5 * 8 + 0x874) >> 4) << 3;
                lVar11 = (ulong)(*(uint *)(this + (ulong)uVar5 * 8 + 0x874) & 0xf) * 0x5e10;
              }
              else {
                lVar9 = (long)(int)(uVar5 % 0x2717);
                if (uVar5 == *(uint *)(this + lVar9 * 8 + 0x870)) {
LAB_0105f404:
                  lVar11 = (ulong)(*(uint *)(this + lVar9 * 8 + 0x874) & 0xf) * 0x5e10;
                  lVar9 = (long)((int)*(uint *)(this + lVar9 * 8 + 0x874) >> 4) << 3;
                }
                else {
                  iVar18 = 0;
                  do {
                    iVar18 = iVar18 + 1;
                    lVar9 = (long)(((int)lVar9 + 0x4f) % 0x2717);
                    if (uVar5 == *(uint *)(this + lVar9 * 8 + 0x870)) {
                      if (iVar18 != 1000) goto LAB_0105f404;
                      break;
                    }
                  } while (iVar18 != 1000);
                  lVar11 = 0x582f0;
                  lVar9 = -8;
                }
              }
              this_00 = (Party *)(lVar11 + *(long *)(*(long *)(this + 0x14148) + lVar9));
              if (((byte)this_00[0x25a] & 0x10) == 0) {
                iVar18 = *(int *)(this_00 + 0x278);
LAB_0105f448:
                if (0 < iVar18) {
                  lVar9 = *(long *)(this_00 + 0x260);
                  iVar12 = 0;
                  piVar20 = (int *)(lVar9 + 4);
                  do {
                    if ((*piVar20 == (int)uVar13) && (((piVar20[1] ^ uVar6) & 1) == 0))
                    goto LAB_0105f47f;
                    iVar12 = iVar12 + 1;
                    piVar20 = piVar20 + 8;
                  } while (iVar18 != iVar12);
                  if (0x1ff < iVar18) goto LAB_0105f4d6;
                }
                if (-1 < iVar18) {
                  lVar9 = *(long *)(this_00 + 0x260);
                  iVar12 = iVar18;
LAB_0105f47f:
                  iVar7 = iVar18 + 1;
                  iVar15 = 0x20;
                  if (0x1f < iVar7) {
                    iVar15 = iVar7;
                  }
                  uVar8 = (ulong)iVar15;
                  uVar21 = *(long *)(this_00 + 0x268) - lVar9 >> 5;
                  if (uVar21 < uVar8) {
                    std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                              ((vector<Party_stack,std::allocator<Party_stack>> *)(this_00 + 0x260),
                               uVar8 - uVar21);
                    iVar18 = *(int *)(this_00 + 0x278);
                    lVar9 = *(long *)(this_00 + 0x260);
joined_r0x0105f780:
                    if (iVar12 == iVar18) {
                      iVar7 = iVar12 + 1;
                      iVar18 = 0x20;
                      if (0x1f < iVar7) {
                        iVar18 = iVar7;
                      }
                      uVar8 = (ulong)iVar18;
                      uVar21 = *(long *)(this_00 + 0x268) - lVar9 >> 5;
                      if (uVar21 < uVar8) {
                        std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                                  ((vector<Party_stack,std::allocator<Party_stack>> *)
                                   (this_00 + 0x260),uVar8 - uVar21);
                        lVar9 = *(long *)(this_00 + 0x260);
                      }
                      else if (uVar8 < uVar21) {
                        *(ulong *)(this_00 + 0x268) = uVar8 * 0x20 + lVar9;
                      }
LAB_0105f67f:
                      *(int *)(this_00 + 0x278) = iVar7;
                      puVar10 = (undefined8 *)(lVar9 + (long)iVar12 * 0x20);
                      *(uint *)(puVar10 + 1) = uVar6;
                      *(undefined4 *)((long)puVar10 + 0x14) = 0;
                      *(undefined4 *)((long)puVar10 + 0xc) = 0;
                      *(undefined4 *)(puVar10 + 2) = 0;
                      *(undefined4 *)(puVar10 + 3) = 0;
                      *(int *)((long)puVar10 + 4) = (int)uVar13;
                      *(undefined4 *)puVar10 = 1;
                      if ((((uVar6 & 1) == 0) && (0 < iVar12)) &&
                         (uVar5 = *(uint *)(lVar9 + -0x18 + (long)iVar12 * 0x20), (uVar5 & 1) != 0))
                      {
                        while( true ) {
                          uVar2 = *(undefined4 *)(puVar10 + -4);
                          iVar12 = iVar12 + -1;
                          puVar10[-4] = *puVar10;
                          *(undefined4 *)puVar10 = uVar2;
                          *(undefined4 *)((long)puVar10 + 4) =
                               *(undefined4 *)((long)puVar10 + -0x1c);
                          puVar10[-3] = puVar10[1];
                          uVar3 = puVar10[2];
                          *(uint *)(puVar10 + 1) = uVar5;
                          *(undefined4 *)((long)puVar10 + 0xc) =
                               *(undefined4 *)((long)puVar10 + -0x14);
                          *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(puVar10 + -2);
                          *(undefined4 *)((long)puVar10 + 0x14) =
                               *(undefined4 *)((long)puVar10 + -0xc);
                          puVar10[-2] = uVar3;
                          uVar3 = puVar10[3];
                          *(undefined4 *)(puVar10 + 3) = *(undefined4 *)(puVar10 + -1);
                          *(undefined4 *)((long)puVar10 + 0x1c) =
                               *(undefined4 *)((long)puVar10 + -4);
                          puVar10[-1] = uVar3;
                          if ((iVar12 == 0) || ((*(byte *)(puVar10 + -7) & 1) == 0)) break;
                          uVar5 = *(uint *)(puVar10 + -7);
                          puVar10 = puVar10 + -4;
                        }
                      }
                      goto LAB_0105f4d6;
                    }
                  }
                  else {
                    if (uVar8 < uVar21) {
                      *(ulong *)(this_00 + 0x268) = lVar9 + uVar8 * 0x20;
                      goto joined_r0x0105f780;
                    }
                    if (iVar18 == iVar12) goto LAB_0105f67f;
                  }
                  piVar20 = (int *)(lVar9 + (long)iVar12 * 0x20);
                  *piVar20 = *piVar20 + 1;
                }
              }
              else {
                if ((uVar6 & 1) == 0) {
                  iVar12 = Party::get_limit_companion_members(this_00);
                  iVar18 = *(int *)(this_00 + 0x278);
                  iVar7 = 0;
                  if ((iVar18 < 1) ||
                     (piVar20 = *(int **)(this_00 + 0x260), (*(byte *)(piVar20 + 2) & 1) != 0))
                  goto LAB_0105f5a0;
                  piVar17 = piVar20;
                  do {
                    iVar7 = iVar7 + *piVar17;
                    if (piVar17 == piVar20 + (ulong)(iVar18 - 1) * 8) goto LAB_0105f5a0;
                    pbVar16 = (byte *)(piVar17 + 10);
                    piVar17 = piVar17 + 8;
                  } while ((*pbVar16 & 1) == 0);
                  iVar12 = iVar12 - iVar7;
                }
                else {
                  iVar12 = Party::get_limit_prisoner_members(this_00);
                  iVar18 = *(int *)(this_00 + 0x278);
                  if (0 < iVar18) {
                    pbVar16 = (byte *)(*(long *)(this_00 + 0x260) + 8);
                    iVar7 = 0;
                    do {
                      if ((*pbVar16 & 1) != 0) {
                        iVar7 = iVar7 + *(int *)(pbVar16 + -8);
                      }
                      pbVar16 = pbVar16 + 0x20;
                    } while (pbVar16 !=
                             (byte *)(*(long *)(this_00 + 0x260) + 0x28 + (ulong)(iVar18 - 1) * 0x20
                                     ));
LAB_0105f5a0:
                    iVar12 = iVar12 - iVar7;
                  }
                }
                if (0 < iVar12) goto LAB_0105f448;
              }
LAB_0105f4d6:
              iVar14 = iVar14 + 1;
              this_00[0x288] = (Party)0x1;
              lVar9 = *(long *)(param_1 + 0x260);
              piVar20 = (int *)(local_480 + lVar9);
              if (*piVar20 <= iVar14) break;
              uVar13 = (ulong)(uint)piVar20[1];
            } while( true );
          }
          local_460 = local_460 + 1;
          local_480 = local_480 + 0x20;
        } while (local_460 < *(int *)(param_1 + 0x278));
      }
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

