// Meta_mission::start_encounter_2(int)  Linux 0xf101e0

/* Meta_mission::start_encounter_2(int) */

void __thiscall Meta_mission::start_encounter_2(Meta_mission *this,int param_1)

{
  rglHash_vector<Party> *this_00;
  float *pfVar1;
  float fVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int *piVar9;
  undefined4 *puVar10;
  Party *this_01;
  long lVar11;
  long lVar12;
  uint *puVar13;
  long lVar14;
  Game *pGVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  long lVar19;
  int iVar20;
  Game *pGVar21;
  
  *(int *)(this + 0x2c4) = param_1;
  if ((*(int *)(this + 0x24) == 2) && (param_1 < 1)) {
    lVar6 = *(long *)(cur_game + 0x141f8);
    this_00 = (rglHash_vector<Party> *)(cur_game + 0x870);
    lVar14 = (ulong)(*(uint *)(this + 8) & 0xf) * 0x130 +
             *(long *)(*(long *)(cur_game + 0x850) + (ulong)(*(uint *)(this + 8) >> 4) * 8);
    uVar3 = *(uint *)(lVar14 + 0xf4);
    uVar4 = *(undefined4 *)(lVar14 + 0xf0);
    *(uint *)this = uVar3;
    *(undefined4 *)(this + 4) = uVar4;
    lVar14 = rglHash_vector<Party>::operator[](this_00,uVar3);
    fVar2 = *(float *)(lVar6 + 0x140 + (long)*(int *)(lVar14 + 0x214) * 0xd48);
    lVar6 = *(long *)(cur_game + 0x141f8);
    lVar14 = rglHash_vector<Party>::operator[]
                       ((rglHash_vector<Party> *)(cur_game + 0x870),
                        *(uint *)((ulong)(*(uint *)(this + 8) & 0xf) * 0x130 +
                                  *(long *)(*(long *)(cur_game + 0x850) +
                                           (ulong)(*(uint *)(this + 8) >> 4) * 8) + 0xf0));
    pfVar1 = (float *)(lVar6 + 0x140 + (long)*(int *)(lVar14 + 0x214) * 0xd48);
    if (*pfVar1 <= 0.0 && *pfVar1 != 0.0) {
      if (fVar2 < 0.0) goto LAB_00f10b94;
      *(undefined4 *)(this + 0x138) = 1;
      *(uint *)(this + 0x10) = *(uint *)(this + 0x10) & 0xffffffef;
      *(undefined4 *)(this + 0x144) = 1;
      lVar6 = 1;
    }
    else {
      if (0.0 <= fVar2) {
LAB_00f10b94:
        *(undefined4 *)(this + 0x138) = 0;
        *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 0x10;
        *(undefined4 *)(this + 0x144) = 0;
        goto LAB_00f1021c;
      }
      *(undefined4 *)(this + 0x138) = 0;
      *(uint *)(this + 0x10) = *(uint *)(this + 0x10) & 0xffffffef;
      lVar6 = 0;
      *(undefined4 *)(this + 0x144) = 1;
    }
  }
  else {
    if (*(int *)(this + 0x144) == 0) goto LAB_00f1021c;
    lVar6 = (long)*(int *)(this + 0x138);
  }
  this_01 = (Party *)rglHash_vector<Party>::operator[]
                               ((rglHash_vector<Party> *)(cur_game + 0x870),
                                *(uint *)(this + lVar6 * 4));
  iVar20 = Party::count_members(this_01,0x10);
  if (iVar20 < 4) {
    *(undefined4 *)(this + 0x28) = 0;
  }
  else if (iVar20 < 0xb) {
    *(undefined4 *)(this + 0x28) = 1;
  }
  else {
    *(uint *)(this + 0x28) = (0x32 < iVar20) + 2;
  }
  iVar20 = Game::compute_number_advantage
                     (cur_game,*(int *)(cur_game + 0x738),
                      *(int *)(this + (long)*(int *)(this + 0x138) * 4),
                      *(int *)(this + (long)(1 - *(int *)(this + 0x138)) * 4));
  if (iVar20 < 7) {
    if (iVar20 < -0x20) {
      iVar20 = -0x20;
    }
    *(int *)(this + 0x1c) = iVar20;
    iVar20 = *(int *)(this + 0x2c4);
  }
  else {
    *(undefined4 *)(this + 0x1c) = 6;
    iVar20 = *(int *)(this + 0x2c4);
  }
  if (iVar20 < 1) {
    *(uint *)(this + 0x3c) = *(uint *)(this + 0x3c) | 1;
  }
LAB_00f1021c:
  lVar6 = rglHash_vector<Party>::operator[]
                    ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(cur_game + 0x738));
  if (((*(byte *)(lVar6 + 0x25b) & 1) != 0) ||
     ((float)((&rgl_cur_msec)[*(int *)(lVar6 + 0x53a8)] - *(long *)(lVar6 + 0x53b0)) / 100000.0 <
      0.25)) {
    *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 2;
  }
  pGVar15 = cur_game;
  uVar3 = *(uint *)(cur_game + 0x738);
  lVar6 = (ulong)(*(uint *)(this + 8) & 0xf) * 0x130 +
          *(long *)(*(long *)(cur_game + 0x850) + (ulong)(*(uint *)(this + 8) >> 4) * 8);
  if (uVar3 == *(uint *)(lVar6 + 0xf4)) {
    *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 4;
  }
  else if (uVar3 == *(uint *)(lVar6 + 0xf0)) {
    *(uint *)(this + 0x10) = *(uint *)(this + 0x10) | 8;
  }
  *(undefined4 *)(this + 0x2c0) = 0;
  if (uVar3 != 0xffffffff) {
    lVar6 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(pGVar15 + 0x870),uVar3);
    pGVar15 = cur_game;
    iVar20 = *(int *)(lVar6 + 0x278);
    if (0 < iVar20) {
      lVar6 = *(long *)(lVar6 + 0x260);
      lVar14 = *(long *)(cur_game + 0x141a8);
      piVar9 = (int *)(lVar6 + 4);
      do {
        if ((*(byte *)(lVar14 + 0x268 + (long)*piVar9 * 0x1070) & 0x10) != 0) {
          piVar9[3] = 0;
          piVar9[-1] = 1;
        }
        piVar9 = piVar9 + 8;
      } while (piVar9 != (int *)(lVar6 + 0x24 + (ulong)(iVar20 - 1) * 0x20));
    }
  }
  if (*(uint *)this != 0xffffffff) {
    lVar6 = rglHash_vector<Party>::operator[]
                      ((rglHash_vector<Party> *)(pGVar15 + 0x870),*(uint *)this);
    pGVar15 = cur_game;
    iVar20 = *(int *)(lVar6 + 0x278);
    if (0 < iVar20) {
      lVar6 = *(long *)(lVar6 + 0x260);
      lVar14 = *(long *)(cur_game + 0x141a8);
      piVar9 = (int *)(lVar6 + 4);
      do {
        if ((*(byte *)(lVar14 + 0x268 + (long)*piVar9 * 0x1070) & 0x10) != 0) {
          piVar9[3] = 0;
          piVar9[-1] = 1;
        }
        piVar9 = piVar9 + 8;
      } while (piVar9 != (int *)(lVar6 + 0x24 + (ulong)(iVar20 - 1) * 0x20));
    }
  }
  if (*(uint *)(this + 4) != 0xffffffff) {
    lVar6 = rglHash_vector<Party>::operator[]
                      ((rglHash_vector<Party> *)(pGVar15 + 0x870),*(uint *)(this + 4));
    pGVar15 = cur_game;
    iVar20 = *(int *)(lVar6 + 0x278);
    if (0 < iVar20) {
      lVar6 = *(long *)(lVar6 + 0x260);
      lVar14 = *(long *)(cur_game + 0x141a8);
      piVar9 = (int *)(lVar6 + 4);
      do {
        if ((*(byte *)(lVar14 + 0x268 + (long)*piVar9 * 0x1070) & 0x10) != 0) {
          piVar9[3] = 0;
          piVar9[-1] = 1;
        }
        piVar9 = piVar9 + 8;
      } while ((int *)(lVar6 + 0x24 + (ulong)(iVar20 - 1) * 0x20) != piVar9);
    }
  }
  iVar20 = *(int *)(this + 0x138);
  uVar3 = *(uint *)(this + (long)iVar20 * 4);
  if (-1 < (int)uVar3) {
    pGVar21 = pGVar15 + 0x174e8;
    lVar6 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(pGVar15 + 0x870),uVar3);
    if (0 < *(int *)(lVar6 + 0x278)) {
      lVar14 = *(long *)(lVar6 + 0x260);
      lVar19 = 0;
      iVar20 = 0;
      uVar17 = uVar3 % 0x2717;
      do {
        if (0 < *(int *)(lVar14 + lVar19)) {
          iVar18 = 0;
          do {
            if (*(uint *)(pGVar15 + 0x14160) <= uVar3) {
              rgl_error("Hash vector failed at index %d");
              lVar14 = *(long *)(lVar6 + 0x260);
            }
            if (((int)uVar3 < 0x2717) &&
               (uVar3 == *(uint *)(pGVar15 + (long)(int)uVar3 * 8 + 0x870))) {
              uVar5 = *(uint *)(pGVar15 + (long)(int)uVar3 * 8 + 0x874);
LAB_00f1054a:
              lVar8 = (ulong)(uVar5 & 0xf) * 0x5e10;
              lVar12 = (long)((int)uVar5 >> 4) << 3;
            }
            else {
              if (uVar3 == *(uint *)(pGVar15 + (long)(int)uVar17 * 8 + 0x870)) {
                uVar7 = (long)(int)uVar17;
LAB_00f10543:
                uVar5 = *(uint *)(pGVar15 + uVar7 * 8 + 0x874);
                goto LAB_00f1054a;
              }
              uVar7 = (ulong)uVar17;
              iVar16 = 0;
              do {
                iVar16 = iVar16 + 1;
                uVar7 = (ulong)(((int)uVar7 + 0x4f) % 0x2717);
                if (uVar3 == *(uint *)(pGVar15 + uVar7 * 8 + 0x870)) {
                  if (iVar16 != 1000) goto LAB_00f10543;
                  break;
                }
              } while (iVar16 != 1000);
              lVar8 = 0x582f0;
              lVar12 = -8;
            }
            lVar11 = (long)iVar18;
            iVar16 = iVar18 + 0x45db;
            iVar18 = iVar18 + 1;
            *(uint *)(pGVar21 + lVar11 * 4) =
                 iVar16 + *(int *)(*(long *)(*(long *)(*(long *)(pGVar15 + 0x14148) + lVar12) +
                                             0x260 + lVar8) + 4 + lVar19) * 0x1bf + uVar3 * 0x7bb7;
          } while ((iVar18 < *(int *)(lVar14 + lVar19)) && (iVar18 < 0x20));
        }
        iVar20 = iVar20 + 1;
        lVar19 = lVar19 + 0x20;
        pGVar21 = pGVar21 + 0x80;
      } while ((iVar20 < *(int *)(lVar6 + 0x278)) && (iVar20 < 0x20));
    }
    iVar20 = *(int *)(this + 0x138);
    pGVar15 = cur_game;
  }
  uVar3 = *(uint *)(this + (long)(1 - iVar20) * 4);
  if (-1 < (int)uVar3) {
    pGVar21 = pGVar15 + 0x184e8;
    lVar6 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(pGVar15 + 0x870),uVar3);
    if (0 < *(int *)(lVar6 + 0x278)) {
      lVar14 = *(long *)(lVar6 + 0x260);
      lVar19 = 0;
      iVar20 = 0;
      uVar17 = uVar3 % 0x2717;
      do {
        if (0 < *(int *)(lVar14 + lVar19)) {
          iVar18 = 0;
          do {
            if (*(uint *)(pGVar15 + 0x14160) <= uVar3) {
              rgl_error("Hash vector failed at index %d");
              lVar14 = *(long *)(lVar6 + 0x260);
            }
            if (((int)uVar3 < 0x2717) &&
               (uVar3 == *(uint *)(pGVar15 + (long)(int)uVar3 * 8 + 0x870))) {
              uVar5 = *(uint *)(pGVar15 + (long)(int)uVar3 * 8 + 0x874);
LAB_00f106ea:
              lVar8 = (ulong)(uVar5 & 0xf) * 0x5e10;
              lVar12 = (long)((int)uVar5 >> 4) << 3;
            }
            else {
              if (uVar3 == *(uint *)(pGVar15 + (long)(int)uVar17 * 8 + 0x870)) {
                uVar7 = (long)(int)uVar17;
LAB_00f106e3:
                uVar5 = *(uint *)(pGVar15 + uVar7 * 8 + 0x874);
                goto LAB_00f106ea;
              }
              uVar7 = (ulong)uVar17;
              iVar16 = 0;
              do {
                iVar16 = iVar16 + 1;
                uVar7 = (ulong)(((int)uVar7 + 0x4f) % 0x2717);
                if (uVar3 == *(uint *)(pGVar15 + uVar7 * 8 + 0x870)) {
                  if (iVar16 != 1000) goto LAB_00f106e3;
                  break;
                }
              } while (iVar16 != 1000);
              lVar8 = 0x582f0;
              lVar12 = -8;
            }
            lVar11 = (long)iVar18;
            iVar16 = iVar18 + 0x45db;
            iVar18 = iVar18 + 1;
            *(uint *)(pGVar21 + lVar11 * 4) =
                 iVar16 + *(int *)(*(long *)(*(long *)(*(long *)(pGVar15 + 0x14148) + lVar12) +
                                             0x260 + lVar8) + 4 + lVar19) * 0x1bf + uVar3 * 0x7bb7;
          } while ((iVar18 < *(int *)(lVar14 + lVar19)) && (iVar18 < 0x20));
        }
        iVar20 = iVar20 + 1;
        lVar19 = lVar19 + 0x20;
        pGVar21 = pGVar21 + 0x80;
      } while ((iVar20 < *(int *)(lVar6 + 0x278)) && (iVar20 < 0x20));
    }
    pGVar15 = cur_game;
  }
  lVar6 = rglHash_vector<Party>::operator[]
                    ((rglHash_vector<Party> *)(pGVar15 + 0x870),*(uint *)(pGVar15 + 0x738));
  pGVar15 = cur_game;
  iVar20 = *(int *)(lVar6 + 0x278);
  if ((iVar20 < 1) || (lVar6 = *(long *)(lVar6 + 0x260), (*(byte *)(lVar6 + 8) & 1) != 0)) {
    iVar18 = 0;
    lVar14 = *(long *)(cur_game + 0x141a8);
  }
  else {
    puVar13 = (uint *)(lVar6 + 0x28);
    iVar18 = 0;
    do {
      iVar18 = iVar18 + 1;
      if (iVar20 == iVar18) goto LAB_00f107ab;
      uVar3 = *puVar13;
      puVar13 = puVar13 + 8;
    } while ((uVar3 & 1) == 0);
    iVar20 = iVar18;
LAB_00f107ab:
    piVar9 = (int *)(lVar6 + 4);
    iVar18 = 0;
    lVar14 = *(long *)(cur_game + 0x141a8);
    do {
      if ((*(byte *)(lVar14 + 0x268 + (long)*piVar9 * 0x1070) & 0x10) == 0) {
        iVar18 = iVar18 + piVar9[4];
      }
      piVar9 = piVar9 + 8;
    } while ((int *)(lVar6 + 0x24 + (ulong)(iVar20 - 1) * 0x20) != piVar9);
  }
  *(int *)(this + 0x168) = iVar18;
  this[0x34] = (Meta_mission)0x0;
  this[0x35] = (Meta_mission)0x0;
  *(undefined4 *)(this + 0x38) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x164) = 0;
  this[0x20] = (Meta_mission)0x0;
  this[0x21] = (Meta_mission)0x0;
  *(undefined4 *)(this + 0x16c) = 0;
  *(undefined4 *)(this + 0x170) = 0;
  *(undefined4 *)(this + 0x274) = 0;
  *(undefined4 *)(this + 0x278) = 0;
  lVar14 = lVar14 + (long)*(int *)(pGVar15 + 0x750) * 0x1070;
  puVar10 = (undefined4 *)(lVar14 + 0x2f0);
  do {
    *puVar10 = 0xffffffff;
    puVar10 = puVar10 + 2;
  } while ((undefined4 *)(lVar14 + 0x5f0) != puVar10);
  return;
}

