// Game::collect_attached_parties_aux(int, Party&)  Linux 0xe790e0

/* Game::collect_attached_parties_aux(int, Party&) */

void __thiscall Game::collect_attached_parties_aux(Game *this,int param_1,Party *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  int *piVar13;
  int iVar14;
  ulong uVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  int *piVar19;
  uint uVar20;
  ulong uVar21;
  ulong uVar22;
  
  uVar21 = 0;
  uVar20 = *(uint *)(this + 0x14160);
  uVar4 = 0;
  uVar1 = (uint)param_1 % 0x2717;
  uVar22 = (ulong)(int)uVar1;
  uVar6 = (ulong)(uint)param_1;
  do {
    iVar9 = (int)uVar4;
    if (uVar20 <= (uint)param_1) {
      rgl_error("Hash vector failed at index %d");
      uVar20 = *(uint *)(this + 0x14160);
      iVar9 = (int)uVar21;
    }
    if (((uint)param_1 < 0x2717) && (*(int *)(this + uVar6 * 8 + 0x870) == param_1)) {
      uVar2 = *(uint *)(this + uVar6 * 8 + 0x874);
LAB_00e791c3:
      lVar5 = (ulong)(uVar2 & 0xf) * 0x5e10;
      lVar8 = (long)((int)uVar2 >> 4) << 3;
    }
    else {
      if (*(int *)(this + uVar22 * 8 + 0x870) == param_1) {
        uVar4 = uVar22;
LAB_00e791bc:
        uVar2 = *(uint *)(this + uVar4 * 8 + 0x874);
        goto LAB_00e791c3;
      }
      uVar4 = (ulong)uVar1;
      iVar14 = 0;
      do {
        iVar14 = iVar14 + 1;
        uVar4 = (ulong)(((int)uVar4 + 0x4f) % 0x2717);
        if (*(int *)(this + uVar4 * 8 + 0x870) == param_1) {
          if (iVar14 != 1000) goto LAB_00e791bc;
          break;
        }
      } while (iVar14 != 1000);
      lVar5 = 0x582f0;
      lVar8 = -8;
    }
    lVar18 = *(long *)(this + 0x14148);
    if (*(int *)(*(long *)(lVar18 + lVar8) + 0x278 + lVar5) <= iVar9) break;
    if (uVar20 <= (uint)param_1) {
      rgl_error("Hash vector failed at index %d");
      uVar20 = *(uint *)(this + 0x14160);
      lVar18 = *(long *)(this + 0x14148);
    }
    if (((uint)param_1 < 0x2717) && (*(int *)(this + uVar6 * 8 + 0x870) == param_1)) {
      uVar2 = *(uint *)(this + uVar6 * 8 + 0x874);
LAB_00e7927a:
      lVar5 = (ulong)(uVar2 & 0xf) * 0x5e10;
      lVar8 = (long)((int)uVar2 >> 4) << 3;
    }
    else {
      if (*(int *)(this + uVar22 * 8 + 0x870) == param_1) {
        uVar4 = uVar22;
LAB_00e79273:
        uVar2 = *(uint *)(this + uVar4 * 8 + 0x874);
        goto LAB_00e7927a;
      }
      uVar4 = (ulong)uVar1;
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        uVar4 = (ulong)(((int)uVar4 + 0x4f) % 0x2717);
        if (*(int *)(this + uVar4 * 8 + 0x870) == param_1) {
          if (iVar9 != 1000) goto LAB_00e79273;
          break;
        }
      } while (iVar9 != 1000);
      lVar5 = 0x582f0;
      lVar8 = -8;
    }
    lVar17 = uVar21 * 0x20;
    iVar9 = *(int *)(*(long *)(*(long *)(lVar18 + lVar8) + 0x260 + lVar5) + 0x10 + lVar17);
    if (uVar20 <= (uint)param_1) {
      rgl_error("Hash vector failed at index %d");
      uVar20 = *(uint *)(this + 0x14160);
      lVar18 = *(long *)(this + 0x14148);
    }
    if (((uint)param_1 < 0x2717) && (*(int *)(this + uVar6 * 8 + 0x870) == param_1)) {
      uVar2 = *(uint *)(this + uVar6 * 8 + 0x874);
LAB_00e7933a:
      lVar5 = (ulong)(uVar2 & 0xf) * 0x5e10;
      lVar8 = (long)((int)uVar2 >> 4) << 3;
    }
    else {
      if (*(int *)(this + uVar22 * 8 + 0x870) == param_1) {
        uVar4 = uVar22;
LAB_00e79333:
        uVar2 = *(uint *)(this + uVar4 * 8 + 0x874);
        goto LAB_00e7933a;
      }
      uVar4 = (ulong)uVar1;
      iVar14 = 0;
      do {
        iVar14 = iVar14 + 1;
        uVar4 = (ulong)(((int)uVar4 + 0x4f) % 0x2717);
        if (*(int *)(this + uVar4 * 8 + 0x870) == param_1) {
          if (iVar14 != 1000) goto LAB_00e79333;
          break;
        }
      } while (iVar14 != 1000);
      lVar5 = 0x582f0;
      lVar8 = -8;
    }
    uVar2 = *(uint *)(*(long *)(*(long *)(lVar18 + lVar8) + 0x260 + lVar5) + 8 + lVar17);
    if (uVar20 <= (uint)param_1) {
      rgl_error("Hash vector failed at index %d");
      uVar20 = *(uint *)(this + 0x14160);
      lVar18 = *(long *)(this + 0x14148);
    }
    if (((uint)param_1 < 0x2717) && (*(int *)(this + uVar6 * 8 + 0x870) == param_1)) {
      iVar14 = *(int *)(*(long *)((ulong)(*(uint *)(this + uVar6 * 8 + 0x874) & 0xf) * 0x5e10 +
                                  *(long *)(lVar18 + (long)((int)*(uint *)(this + uVar6 * 8 + 0x874)
                                                           >> 4) * 8) + 0x260) + lVar17);
      if (uVar20 <= (uint)param_1) {
LAB_00e796d8:
        rgl_error("Hash vector failed at index %d");
        lVar18 = *(long *)(this + 0x14148);
        goto LAB_00e79421;
      }
LAB_00e79530:
      if (*(int *)(this + uVar6 * 8 + 0x870) != param_1) goto LAB_00e7942d;
      uVar20 = *(uint *)(this + uVar6 * 8 + 0x874);
LAB_00e7949a:
      lVar5 = (ulong)(uVar20 & 0xf) * 0x5e10;
      lVar8 = (long)((int)uVar20 >> 4) << 3;
    }
    else {
      if (*(int *)(this + uVar22 * 8 + 0x870) == param_1) {
        uVar4 = uVar22;
LAB_00e793eb:
        lVar5 = (ulong)(*(uint *)(this + uVar4 * 8 + 0x874) & 0xf) * 0x5e10;
        lVar8 = (long)((int)*(uint *)(this + uVar4 * 8 + 0x874) >> 4) << 3;
      }
      else {
        uVar4 = (ulong)uVar1;
        iVar14 = 0;
        do {
          iVar14 = iVar14 + 1;
          uVar4 = (ulong)(((int)uVar4 + 0x4f) % 0x2717);
          if (*(int *)(this + uVar4 * 8 + 0x870) == param_1) {
            if (iVar14 != 1000) goto LAB_00e793eb;
            break;
          }
        } while (iVar14 != 1000);
        lVar5 = 0x582f0;
        lVar8 = -8;
      }
      iVar14 = *(int *)(*(long *)(*(long *)(lVar18 + lVar8) + 0x260 + lVar5) + lVar17);
      if (uVar20 <= (uint)param_1) goto LAB_00e796d8;
LAB_00e79421:
      if ((uint)param_1 < 0x2717) goto LAB_00e79530;
LAB_00e7942d:
      if (*(int *)(this + uVar22 * 8 + 0x870) == param_1) {
        uVar4 = uVar22;
LAB_00e79493:
        uVar20 = *(uint *)(this + uVar4 * 8 + 0x874);
        goto LAB_00e7949a;
      }
      uVar4 = (ulong)uVar1;
      iVar10 = 0;
      do {
        iVar10 = iVar10 + 1;
        uVar4 = (ulong)(((int)uVar4 + 0x4f) % 0x2717);
        if (*(int *)(this + uVar4 * 8 + 0x870) == param_1) {
          if (iVar10 != 1000) goto LAB_00e79493;
          break;
        }
      } while (iVar10 != 1000);
      lVar5 = 0x582f0;
      lVar8 = -8;
    }
    if (iVar14 != 0) {
      iVar10 = *(int *)(*(long *)(*(long *)(lVar18 + lVar8) + 0x260 + lVar5) + 4 + lVar17);
      if (((byte)param_2[0x25a] & 0x10) == 0) {
        iVar7 = *(int *)(param_2 + 0x278);
LAB_00e79580:
        if (0 < iVar7) {
          lVar5 = *(long *)(param_2 + 0x260);
          iVar3 = 0;
          piVar19 = (int *)(lVar5 + 4);
          do {
            if ((iVar10 == *piVar19) && (((piVar19[1] ^ uVar2) & 1) == 0)) goto LAB_00e795be;
            iVar3 = iVar3 + 1;
            piVar19 = piVar19 + 8;
          } while (iVar3 != iVar7);
          if (0x1ff < iVar7) goto LAB_00e79620;
        }
        if (-1 < iVar7) {
          lVar5 = *(long *)(param_2 + 0x260);
          iVar3 = iVar7;
LAB_00e795be:
          iVar16 = iVar7 + 1;
          iVar11 = 0x20;
          if (0x1f < iVar16) {
            iVar11 = iVar16;
          }
          uVar4 = (ulong)iVar11;
          uVar15 = *(long *)(param_2 + 0x268) - lVar5 >> 5;
          if (uVar15 < uVar4) {
            std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                      ((vector<Party_stack,std::allocator<Party_stack>> *)(param_2 + 0x260),
                       uVar4 - uVar15);
            iVar7 = *(int *)(param_2 + 0x278);
            lVar5 = *(long *)(param_2 + 0x260);
joined_r0x00e79b5f:
            if (iVar3 == iVar7) {
              iVar16 = iVar3 + 1;
              iVar7 = 0x20;
              if (0x1f < iVar16) {
                iVar7 = iVar16;
              }
              uVar15 = (ulong)iVar7;
              uVar4 = *(long *)(param_2 + 0x268) - lVar5 >> 5;
              if (uVar4 < uVar15) {
                std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
                          ((vector<Party_stack,std::allocator<Party_stack>> *)(param_2 + 0x260),
                           uVar15 - uVar4);
                lVar5 = *(long *)(param_2 + 0x260);
              }
              else if (uVar15 < uVar4) {
                *(ulong *)(param_2 + 0x268) = uVar15 * 0x20 + lVar5;
              }
LAB_00e79ac8:
              *(int *)(param_2 + 0x278) = iVar16;
              piVar19 = (int *)(lVar5 + (long)iVar3 * 0x20);
              piVar19[4] = iVar9;
              piVar19[5] = 0;
              piVar19[3] = 0;
              piVar19[6] = 0;
              piVar19[1] = iVar10;
              piVar19[2] = uVar2;
              *piVar19 = iVar14;
              if ((uVar2 & 1) == 0) {
                Party::raise_stack_to_non_prisoner(param_2,iVar3);
              }
              goto LAB_00e79620;
            }
          }
          else {
            if (uVar4 < uVar15) {
              *(ulong *)(param_2 + 0x268) = uVar4 * 0x20 + lVar5;
              goto joined_r0x00e79b5f;
            }
            if (iVar7 == iVar3) goto LAB_00e79ac8;
          }
          piVar19 = (int *)(lVar5 + (long)iVar3 * 0x20);
          *piVar19 = *piVar19 + iVar14;
          piVar19[4] = piVar19[4] + iVar9;
        }
      }
      else {
        if ((uVar2 & 1) == 0) {
          iVar3 = Party::get_limit_companion_members(param_2);
          iVar7 = *(int *)(param_2 + 0x278);
          iVar16 = 0;
          if ((iVar7 < 1) ||
             (piVar19 = *(int **)(param_2 + 0x260), (*(byte *)(piVar19 + 2) & 1) != 0))
          goto LAB_00e797d0;
          piVar13 = piVar19;
          do {
            iVar16 = iVar16 + *piVar13;
            if (piVar13 == piVar19 + (ulong)(iVar7 - 1) * 8) goto LAB_00e797d0;
            pbVar12 = (byte *)(piVar13 + 10);
            piVar13 = piVar13 + 8;
          } while ((*pbVar12 & 1) == 0);
          iVar3 = iVar3 - iVar16;
        }
        else {
          iVar3 = Party::get_limit_prisoner_members(param_2);
          iVar7 = *(int *)(param_2 + 0x278);
          if (0 < iVar7) {
            pbVar12 = (byte *)(*(long *)(param_2 + 0x260) + 8);
            iVar16 = 0;
            do {
              if ((*pbVar12 & 1) != 0) {
                iVar16 = iVar16 + *(int *)(pbVar12 + -8);
              }
              pbVar12 = pbVar12 + 0x20;
            } while (pbVar12 !=
                     (byte *)(*(long *)(param_2 + 0x260) + 0x28 + (ulong)(iVar7 - 1) * 0x20));
LAB_00e797d0:
            iVar3 = iVar3 - iVar16;
          }
        }
        if (0 < iVar3) goto LAB_00e79580;
      }
LAB_00e79620:
      param_2[0x288] = (Party)0x1;
    }
    uVar20 = *(uint *)(this + 0x14160);
    uVar21 = uVar21 + 1;
    uVar4 = uVar21 & 0xffffffff;
  } while( true );
  uVar4 = 0;
  uVar21 = (ulong)(int)uVar1;
  do {
    if (uVar20 <= (uint)param_1) {
      rgl_error("Hash vector failed at index %d");
    }
    if (((uint)param_1 < 0x2717) && (*(int *)(this + (ulong)(uint)param_1 * 8 + 0x870) == param_1))
    {
      uVar20 = *(uint *)(this + (ulong)(uint)param_1 * 8 + 0x874);
LAB_00e798bc:
      lVar5 = (ulong)(uVar20 & 0xf) * 0x5e10;
      lVar8 = (long)((int)uVar20 >> 4) << 3;
    }
    else {
      if (*(int *)(this + uVar21 * 8 + 0x870) == param_1) {
        uVar6 = uVar21;
LAB_00e798b4:
        uVar20 = *(uint *)(this + uVar6 * 8 + 0x874);
        goto LAB_00e798bc;
      }
      uVar6 = (ulong)uVar1;
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        uVar6 = (ulong)(((int)uVar6 + 0x4f) % 0x2717);
        if (*(int *)(this + uVar6 * 8 + 0x870) == param_1) {
          if (iVar9 != 1000) goto LAB_00e798b4;
          break;
        }
      } while (iVar9 != 1000);
      lVar5 = 0x582f0;
      lVar8 = -8;
    }
    lVar18 = *(long *)(this + 0x14148);
    lVar5 = lVar5 + *(long *)(lVar18 + lVar8);
    if ((ulong)(*(long *)(lVar5 + 0x298) - *(long *)(lVar5 + 0x290) >> 2) <= uVar4) {
      return;
    }
    if (*(uint *)(this + 0x14160) <= (uint)param_1) {
      rgl_error("Hash vector failed at index %d");
      lVar18 = *(long *)(this + 0x14148);
    }
    if (((uint)param_1 < 0x2717) && (*(int *)(this + (ulong)(uint)param_1 * 8 + 0x870) == param_1))
    {
      uVar20 = *(uint *)(this + (ulong)(uint)param_1 * 8 + 0x874);
LAB_00e7998c:
      lVar5 = (ulong)(uVar20 & 0xf) * 0x5e10;
      lVar8 = (long)((int)uVar20 >> 4) << 3;
    }
    else {
      if (*(int *)(this + uVar21 * 8 + 0x870) == param_1) {
        uVar6 = uVar21;
LAB_00e79984:
        uVar20 = *(uint *)(this + uVar6 * 8 + 0x874);
        goto LAB_00e7998c;
      }
      uVar6 = (ulong)uVar1;
      iVar9 = 0;
      do {
        iVar9 = iVar9 + 1;
        uVar6 = (ulong)(((int)uVar6 + 0x4f) % 0x2717);
        if (*(int *)(this + uVar6 * 8 + 0x870) == param_1) {
          if (iVar9 != 1000) goto LAB_00e79984;
          break;
        }
      } while (iVar9 != 1000);
      lVar5 = 0x582f0;
      lVar8 = -8;
    }
    lVar17 = uVar4 * 4;
    uVar4 = uVar4 + 1;
    collect_attached_parties_aux
              (this,*(int *)(*(long *)(*(long *)(lVar18 + lVar8) + 0x290 + lVar5) + lVar17),param_2)
    ;
    uVar20 = *(uint *)(this + 0x14160);
  } while( true );
}

