// Game::update_opacities(float)  Linux 0xf0f410

/* Game::update_opacities(float) */

void __thiscall Game::update_opacities(Game *this,float param_1)

{
  rglHash_vector<Party> *this_00;
  Game GVar1;
  uint uVar2;
  long lVar3;
  Party *pPVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  this_00 = (rglHash_vector<Party> *)(this + 0x870);
  lVar3 = rglHash_vector<Party>::operator[](this_00,*(uint *)(this + 0x738));
  uVar9 = *(uint *)(this + 0x738);
  *(undefined4 *)(lVar3 + 0x210) = 1;
  pPVar4 = (Party *)rglHash_vector<Party>::operator[](this_00,uVar9);
  fVar12 = (float)Party::seeing_range(pPVar4);
  uVar2 = rglHash_vector<Party>::first(this_00);
  uVar9 = *(uint *)(this + 0x14160);
  uVar6 = (ulong)uVar2;
  if (uVar2 < uVar9) {
    do {
      uVar2 = (uint)uVar6;
      if ((uVar2 < 0x2717) && (uVar2 == *(uint *)(this + uVar6 * 8 + 0x870))) {
        uVar10 = *(uint *)(this + uVar6 * 8 + 0x874);
LAB_00f0f51d:
        lVar11 = (ulong)(uVar10 & 0xf) * 0x5e10;
        lVar3 = (long)((int)uVar10 >> 4) << 3;
      }
      else {
        lVar3 = (long)(int)(uVar2 + (int)(uVar6 / 0x2717) * -0x2717);
        if (uVar2 == *(uint *)(this + lVar3 * 8 + 0x870)) {
LAB_00f0f515:
          uVar10 = *(uint *)(this + lVar3 * 8 + 0x874);
          goto LAB_00f0f51d;
        }
        iVar8 = 0;
        do {
          iVar8 = iVar8 + 1;
          lVar3 = (long)(((int)lVar3 + 0x4f) % 0x2717);
          if (uVar2 == *(uint *)(this + lVar3 * 8 + 0x870)) {
            if (iVar8 != 1000) goto LAB_00f0f515;
            break;
          }
        } while (iVar8 != 1000);
        lVar11 = 0x582f0;
        lVar3 = -8;
      }
      pPVar4 = (Party *)(lVar11 + *(long *)(*(long *)(this + 0x14148) + lVar3));
      if (*(uint *)(this + 0x738) == uVar2) {
        lVar3 = *(long *)(pPVar4 + 0x53b8);
        uVar7 = (ulong)uVar9;
        *(undefined4 *)(lVar3 + 0x198) = 0x3f800000;
        *(undefined4 *)(lVar3 + 0x19c) = 0x3f800000;
        *(undefined4 *)(lVar3 + 0x1a0) = 0;
      }
      else {
        uVar7 = (ulong)uVar9;
        if (((*(int *)(pPVar4 + 0x2a8) < 0) &&
            (uVar5 = *(ulong *)(pPVar4 + 600), (uVar5 & 0x1000100) == 0)) &&
           (*(long *)(pPVar4 + 0x53b8) != 0)) {
          fVar13 = 0.0;
          if (this[0x755] == (Game)0x0) {
            lVar3 = rglHash_vector<Party>::operator[](this_00,*(uint *)(this + 0x738));
            fVar13 = *(float *)(pPVar4 + 0x14c) - *(float *)(lVar3 + 0x14c);
            fVar14 = *(float *)(pPVar4 + 0x148) - *(float *)(lVar3 + 0x148);
            fVar14 = fVar13 * fVar13 + fVar14 * fVar14;
            fVar13 = SQRT(fVar14);
            if (NAN(fVar13)) {
              fVar13 = sqrtf(fVar14);
            }
            uVar5 = *(ulong *)(pPVar4 + 600);
          }
          if ((uVar5 & 0x4000) == 0) {
            GVar1 = this[0x755];
            if ((fVar13 <= fVar12) &&
               (fVar14 = (float)Party::get_visibility(pPVar4), fVar13 <= fVar14 * fVar12)) {
              basic_game._2048_8_ = 1;
              run_game_script(this,0x1d,*(int *)(this + 0x738),uVar2);
              if (basic_game._2048_8_ != 0) {
                fVar13 = param_1 * 30.0 + *(float *)(pPVar4 + 0x20c);
                if ((1.0 < fVar13) || (fVar13 < -100.0)) {
                  *(undefined4 *)(pPVar4 + 0x20c) = 0x3f800000;
                }
                else {
                  *(float *)(pPVar4 + 0x20c) = fVar13;
                }
                if (*(int *)(pPVar4 + 0x210) != 0) goto LAB_00f0f7cc;
                *(undefined4 *)(pPVar4 + 0x210) = 1;
                goto LAB_00f0fbb8;
              }
            }
            if (GVar1 == (Game)0x0) {
              fVar13 = *(float *)(pPVar4 + 0x20c) - param_1 * 5.0;
              if ((fVar13 < 0.0) || (fVar13 < -100.0)) {
                *(undefined4 *)(pPVar4 + 0x20c) = 0;
              }
              else {
                *(float *)(pPVar4 + 0x20c) = fVar13;
              }
              if (*(int *)(pPVar4 + 0x210) != 0) {
                *(undefined4 *)(pPVar4 + 0x210) = 0;
                goto LAB_00f0f7bb;
              }
            }
LAB_00f0f7cc:
            if (this[0x755] != (Game)0x0) goto LAB_00f0fa7a;
            if (0.01 < *(float *)(pPVar4 + 0x20c) || *(float *)(pPVar4 + 0x20c) == 0.01) {
LAB_00f0fa48:
              lVar3 = *(long *)(pPVar4 + 0x53b8);
              uVar7 = (ulong)*(uint *)(this + 0x14160);
              *(undefined4 *)(lVar3 + 0x198) = 0x3f800000;
              *(undefined4 *)(lVar3 + 0x19c) = 0x3f800000;
              *(undefined4 *)(lVar3 + 0x1a0) = 0;
              goto LAB_00f0f563;
            }
          }
          else {
            *(undefined4 *)(pPVar4 + 0x20c) = 0x3f800000;
            if (fVar13 <= fVar12 * 0.5) {
              if (*(int *)(pPVar4 + 0x210) == 0) {
                *(undefined4 *)(pPVar4 + 0x210) = 1;
                pPVar4[0x288] = (Party)0x1;
LAB_00f0fbb8:
                run_game_script(this,0x10,uVar2,0);
              }
              else if (fVar12 + fVar12 < fVar13) goto LAB_00f0f7a8;
              goto LAB_00f0f7cc;
            }
            if ((fVar12 + fVar12 < fVar13) && (*(int *)(pPVar4 + 0x210) != 0)) {
LAB_00f0f7a8:
              *(undefined4 *)(pPVar4 + 0x210) = 0;
              pPVar4[0x288] = (Party)0x1;
LAB_00f0f7bb:
              run_game_script(this,0x11,uVar2,0);
              goto LAB_00f0f7cc;
            }
            if (this[0x755] == (Game)0x0) goto LAB_00f0fa48;
LAB_00f0fa7a:
            *(undefined4 *)(pPVar4 + 0x20c) = 0x3f800000;
            *(undefined4 *)(pPVar4 + 0x210) = 1;
          }
          lVar3 = *(long *)(pPVar4 + 0x53b8);
          uVar7 = (ulong)*(uint *)(this + 0x14160);
          *(undefined4 *)(lVar3 + 0x198) = 0;
          *(undefined4 *)(lVar3 + 0x19c) = 0;
          *(undefined4 *)(lVar3 + 0x1a0) = 0;
        }
      }
LAB_00f0f563:
      if ((uVar2 < 0x2717) && (uVar2 == *(uint *)(this + uVar6 * 8 + 0x870))) {
        uVar2 = *(int *)(this + uVar6 * 8 + 0x874) + 1;
      }
      else {
        lVar3 = (long)(int)(uVar2 + (int)(uVar6 / 0x2717) * -0x2717);
        if (uVar2 == *(uint *)(this + lVar3 * 8 + 0x870)) {
LAB_00f0f5f2:
          uVar2 = *(int *)(this + lVar3 * 8 + 0x874) + 1;
        }
        else {
          iVar8 = 0;
          do {
            iVar8 = iVar8 + 1;
            lVar3 = (long)(((int)lVar3 + 0x4f) % 0x2717);
            if (uVar2 == *(uint *)(this + lVar3 * 8 + 0x870)) {
              uVar2 = 0;
              if (iVar8 != 1000) goto LAB_00f0f5f2;
              goto LAB_00f0f5fd;
            }
          } while (iVar8 != 1000);
          uVar2 = 0;
        }
      }
LAB_00f0f5fd:
      uVar9 = (uint)uVar7;
      if ((int)uVar2 < (int)*(uint *)(this + 0x1412c)) {
        do {
          lVar3 = (ulong)(uVar2 & 0xf) * 0x5e10 +
                  *(long *)(*(long *)(this + 0x14148) + (ulong)(uVar2 >> 4) * 8);
          if (*(int *)(lVar3 + 8) == 1) {
            uVar7 = (ulong)*(uint *)(lVar3 + 0xc);
            break;
          }
          uVar2 = uVar2 + 1;
        } while (*(uint *)(this + 0x1412c) != uVar2);
      }
      uVar6 = uVar7;
    } while ((uint)uVar7 < uVar9);
  }
  uVar9 = *(uint *)(this + 0x830);
  if (0 < (int)uVar9) {
    uVar2 = 0;
    iVar8 = *(int *)(**(long **)(this + 0x850) + 8);
    while (iVar8 == 0) {
      uVar2 = uVar2 + 1;
      if (uVar2 == uVar9) {
        return;
      }
      iVar8 = *(int *)((ulong)(uVar2 & 0xf) * 0x130 + (*(long **)(this + 0x850))[uVar2 >> 4] + 8);
    }
    while ((int)uVar2 < (int)uVar9) {
      lVar3 = (ulong)(uVar2 & 0xf) * 0x130 +
              *(long *)(*(long *)(this + 0x850) + (ulong)(uVar2 >> 4) * 8);
      if (this[0x755] == (Game)0x0) {
        lVar11 = rglHash_vector<Party>::operator[](this_00,*(uint *)(this + 0x738));
        fVar14 = *(float *)(lVar3 + 0xb4) - *(float *)(lVar11 + 0x14c);
        fVar13 = *(float *)(lVar3 + 0xb0) - *(float *)(lVar11 + 0x148);
        fVar14 = fVar14 * fVar14 + fVar13 * fVar13;
        fVar13 = SQRT(fVar14);
        if (NAN(fVar13)) {
          fVar13 = sqrtf(fVar14);
        }
        if (fVar12 < fVar13) {
          fVar13 = *(float *)(lVar3 + 0xd0) - param_1 * 5.0;
          *(float *)(lVar3 + 0xd0) = fVar13;
          if ((fVar13 < 0.0) || (fVar13 < -100.0)) {
            *(undefined4 *)(lVar3 + 0xd0) = 0;
          }
        }
        else {
          fVar13 = param_1 * 30.0 + *(float *)(lVar3 + 0xd0);
          *(float *)(lVar3 + 0xd0) = fVar13;
          if ((1.0 < fVar13) || (fVar13 < -100.0)) {
            *(undefined4 *)(lVar3 + 0xd0) = 0x3f800000;
            uVar9 = *(uint *)(this + 0x830);
            goto LAB_00f0f6b8;
          }
        }
        uVar9 = *(uint *)(this + 0x830);
      }
      else {
        *(undefined4 *)(lVar3 + 0xd0) = 0x3f800000;
      }
LAB_00f0f6b8:
      uVar2 = uVar2 + 1;
      if ((int)uVar2 < (int)uVar9) {
        while (*(int *)((ulong)(uVar2 & 0xf) * 0x130 +
                        *(long *)(*(long *)(this + 0x850) + (ulong)(uVar2 >> 4) * 8) + 8) == 0) {
          uVar2 = uVar2 + 1;
          if (uVar2 == uVar9) {
            return;
          }
        }
      }
    }
  }
  return;
}

