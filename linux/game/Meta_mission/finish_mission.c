// Meta_mission::finish_mission()  Linux 0xf0fc00

/* Meta_mission::finish_mission() */

void __thiscall Meta_mission::finish_mission(Meta_mission *this)

{
  Mission *pMVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  Party *pPVar5;
  uint uVar6;
  long lVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  rglHash_vector<Party> *this_00;
  Game *pGVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  
  pMVar1 = cur_mission;
  rglSound_manager::stop_all_sounds((rglSound_manager *)rgl_sound_manager,false);
  pGVar11 = cur_game;
  if (((basic_game._32304_4_ == 0) && (((byte)pMVar1[0xd77e] & 1) != 0)) &&
     (cur_game != (Game *)0x0)) {
    uVar3 = 0;
    lVar7 = (long)*(int *)(cur_game + 0x74c) * 0x1070 + *(long *)(cur_game + 0x141a8);
    do {
      if (uVar3 < 10) {
        *(undefined8 *)(lVar7 + 0x1008 + uVar3 * 8) = *(undefined8 *)(pMVar1 + uVar3 * 8 + 0x3d8);
      }
      *(undefined8 *)(lVar7 + 0x2f0 + uVar3 * 8) = *(undefined8 *)(pMVar1 + uVar3 * 8 + 0xd8);
      uVar3 = uVar3 + 1;
    } while (uVar3 != 0x60);
  }
  Game::refill_ammo_all(pGVar11);
  pMVar1 = cur_mission;
  if (((this[0x2c8] != (Meta_mission)0x0) && (((byte)cur_mission[0xd77c] & 1) == 0)) ||
     ((-1 < *(int *)(this + 0x154) &&
      ((*(byte *)((long)*(int *)(this + 0x154) * 0x208 + mission_templates + 0x130) & 0x10) != 0))))
  {
    uVar6 = *(uint *)(cur_mission + 8);
    if (0 < (int)uVar6) {
      uVar9 = 0;
      iVar2 = *(int *)(**(long **)(cur_mission + 0x28) + 8);
      while (iVar2 == 0) {
        uVar9 = uVar9 + 1;
        if (uVar9 == uVar6) goto LAB_00f0fd08;
        iVar2 = *(int *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                         (*(long **)(cur_mission + 0x28))[uVar9 >> 4] + 8);
      }
      while (pGVar11 = cur_game, (int)uVar9 < (int)uVar6) {
        lVar7 = (ulong)(uVar9 & 0xf) * 0x94c0 +
                *(long *)(*(long *)(pMVar1 + 0x28) + (ulong)(uVar9 >> 4) * 8);
        if (*(int *)(lVar7 + 0x2c) == 0) {
          uVar10 = *(uint *)(lVar7 + 0x978);
          if (((int)uVar10 < 0) || (iVar2 = *(int *)(lVar7 + 0x97c), iVar2 < 0)) {
            iVar2 = *(int *)(lVar7 + 0x2d0);
            lVar4 = (long)iVar2 * 0x1070 + *(long *)(cur_game + 0x141a8);
            if (((*(byte *)(lVar4 + 0x268) & 0x10) != 0) &&
               (iVar12 = *(int *)(cur_game + 0x74c),
               *(undefined4 *)(lVar4 + 0x2d8) = *(undefined4 *)(lVar7 + 0x92a8), iVar2 == iVar12)) {
              pPVar5 = (Party *)rglHash_vector<Party>::operator[]
                                          ((rglHash_vector<Party> *)(pGVar11 + 0x870),
                                           *(uint *)(pGVar11 + 0x738));
              iVar2 = Party::get_skill_level(pPVar5,9);
              uVar6 = *(uint *)(pMVar1 + 8);
              fVar13 = *(float *)(lVar7 + 0x92a0) - *(float *)(lVar7 + 0x92a8);
              fVar14 = 0.0;
              if (0.0 <= fVar13) {
                fVar14 = fVar13;
              }
              lVar7 = (long)*(int *)(lVar7 + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8);
              *(float *)(lVar7 + 0x2d8) =
                   fVar14 * ((float)iVar2 * 0.05 + 0.1) + *(float *)(lVar7 + 0x2d8);
            }
          }
          else {
            lVar4 = (long)*(int *)(lVar7 + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8);
            if ((*(byte *)(lVar4 + 0x268) & 0x10) == 0) {
              if ((uVar10 == *(uint *)(cur_game + 0x738)) && (0 < *(int *)(lVar4 + 0x288))) {
                fVar14 = (float)*(int *)(lVar7 + 0x92c8);
                iVar12 = *(int *)(*(long *)(cur_game + 0x141a8) + 0x2e8 +
                                 (long)*(int *)(cur_game + 0x74c) * 0x1070);
                if (iVar12 < *(int *)(lVar4 + 0x2e8)) {
                  fVar14 = fVar14 * (7.0 / ((float)(*(int *)(lVar4 + 0x2e8) - iVar12) + 7.0));
                }
                pPVar5 = (Party *)rglHash_vector<Party>::operator[]
                                            ((rglHash_vector<Party> *)(cur_game + 0x870),uVar10);
                Party::add_experience_to_stack(pPVar5,iVar2,(int)fVar14);
                lVar4 = (long)*(int *)(lVar7 + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8);
                pGVar11 = cur_game;
                if ((*(byte *)(lVar4 + 0x268) & 0x10) != 0) {
                  uVar10 = *(uint *)(lVar7 + 0x978);
                  goto LAB_00f0fe1b;
                }
              }
            }
            else {
LAB_00f0fe1b:
              this_00 = (rglHash_vector<Party> *)(cur_game + 0x870);
              *(undefined4 *)(lVar4 + 0x2d8) = *(undefined4 *)(lVar7 + 0x92a8);
              pPVar5 = (Party *)rglHash_vector<Party>::operator[](this_00,uVar10);
              iVar2 = Party::get_skill_level(pPVar5,9);
              pGVar11 = cur_game;
              fVar13 = *(float *)(lVar7 + 0x92a0) - *(float *)(lVar7 + 0x92a8);
              lVar4 = (long)*(int *)(lVar7 + 0x2d0) * 0x1070 + *(long *)(cur_game + 0x141a8);
              fVar14 = 0.0;
              if (0.0 <= fVar13) {
                fVar14 = fVar13;
              }
              *(float *)(lVar4 + 0x2d8) =
                   fVar14 * ((float)iVar2 * 0.05 + 0.1) + *(float *)(lVar4 + 0x2d8);
            }
            iVar2 = *(int *)(lVar7 + 0x34);
            if (iVar2 != 1) {
              if (iVar2 == 5) {
                uVar6 = *(uint *)(lVar7 + 0x978);
                if ((-1 < (int)uVar6) && (iVar2 = *(int *)(lVar7 + 0x97c), -1 < iVar2)) {
                  lVar4 = rglHash_vector<Party>::operator[]
                                    ((rglHash_vector<Party> *)(pGVar11 + 0x870),uVar6);
                  pGVar11 = cur_game;
                  piVar8 = (int *)((long)iVar2 * 0x20 + *(long *)(lVar4 + 0x260));
                  *piVar8 = *piVar8 + -1;
                  uVar6 = *(uint *)(lVar7 + 0x978);
                }
                if (*(uint *)(pGVar11 + 0x738) == uVar6) {
                  iVar2 = *(int *)(lVar7 + 0x97c);
                  iVar12 = 0;
LAB_00f101bc:
                  Mission::shift_party_member_with_instance_no
                            (pMVar1,(int *)(pGVar11 + 0x164e8),uVar6,iVar2,*(int *)(lVar7 + 0x2e0),
                             iVar12);
                  uVar6 = *(uint *)(pMVar1 + 8);
                  goto LAB_00f0fed9;
                }
              }
              else if (iVar2 == 4) {
                uVar6 = *(uint *)(lVar7 + 0x978);
                if ((-1 < (int)uVar6) && (iVar2 = *(int *)(lVar7 + 0x97c), -1 < iVar2)) {
                  lVar4 = rglHash_vector<Party>::operator[]
                                    ((rglHash_vector<Party> *)(pGVar11 + 0x870),uVar6);
                  pGVar11 = cur_game;
                  piVar8 = (int *)((long)iVar2 * 0x20 + *(long *)(lVar4 + 0x260) + 0x10);
                  *piVar8 = *piVar8 + 1;
                  uVar6 = *(uint *)(lVar7 + 0x978);
                }
                if (*(uint *)(pGVar11 + 0x738) == uVar6) {
                  iVar2 = *(int *)(lVar7 + 0x97c);
                  iVar12 = 1;
                  goto LAB_00f101bc;
                }
              }
            }
            uVar6 = *(uint *)(pMVar1 + 8);
          }
        }
LAB_00f0fed9:
        uVar9 = uVar9 + 1;
        if ((int)uVar9 < (int)uVar6) {
          while (*(int *)((ulong)(uVar9 & 0xf) * 0x94c0 +
                          *(long *)(*(long *)(pMVar1 + 0x28) + (ulong)(uVar9 >> 4) * 8) + 8) == 0) {
            uVar9 = uVar9 + 1;
            if (uVar9 == uVar6) goto LAB_00f0fd08;
          }
        }
      }
    }
LAB_00f0fd08:
    if ((*(int *)(this + 0x14) - 3U < 2) || (*(int *)(this + 0x14) == 1)) {
      process_party_mission_end(this,*(int *)(cur_game + 0x738));
      if (-1 < *(int *)this) {
        process_party_mission_end(this,*(int *)this);
      }
      if (-1 < *(int *)(this + 4)) {
        process_party_mission_end(this,*(int *)(this + 4));
        return;
      }
    }
  }
  return;
}

