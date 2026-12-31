// Party::do_ai_behavior()  Linux 0xe6ed30

/* Party::do_ai_behavior() */

void __thiscall Party::do_ai_behavior(Party *this)

{
  rglHash_vector<Party> *prVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  Game *pGVar6;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  long lVar10;
  long lVar11;
  char *pcVar12;
  int *piVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  long in_FS_OFFSET;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [12];
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_840;
  float local_83c;
  float local_830;
  float local_824;
  float local_820;
  int local_814 [3];
  char acStack_808 [32];
  uint local_7e8 [32];
  float afStack_768 [32];
  float afStack_6e8 [32];
  float local_668 [32];
  undefined4 auStack_5e8 [32];
  float afStack_568 [32];
  rglString local_4e8 [160];
  int local_448 [128];
  float local_248;
  float local_244;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (((*(int *)(this + 0x300) - 7U < 2) || (*(int *)(this + 0x230) != -1)) ||
     (((byte)this[0x259] & 4) != 0)) goto LAB_00e6ed6e;
  local_814[2] = 0x20;
  get_visible_parties(this,(int *)local_7e8,local_814 + 2,local_814);
  fVar17 = (float)Game::get_total_party_strength(cur_game,*(int *)(this + 0xc));
  local_830 = fVar17 + 0.1;
  update_speed_multiplier(this);
  if (local_814[0] < 1) {
LAB_00e6f846:
    lVar14 = -1;
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
LAB_00e6f862:
    iVar15 = *(int *)(this + 0x2c4);
    if (iVar15 == 4) {
      uVar3 = *(uint *)(this + 0x2c8);
      if (uVar3 < *(uint *)(cur_game + 0x14160)) {
        prVar1 = (rglHash_vector<Party> *)(cur_game + 0x870);
        iVar15 = FUN_00e6b2e0(prVar1,uVar3);
        if (((iVar15 != 0) &&
            (lVar10 = rglHash_vector<Party>::operator[](prVar1,uVar3), *(int *)(lVar10 + 0x2a8) < 0)
            ) && (((*(ulong *)(lVar10 + 600) & 0x1080100) == 0 &&
                  (lVar10 = rglHash_vector<Party>::operator[]
                                      ((rglHash_vector<Party> *)(cur_game + 0x870),
                                       *(uint *)(this + 0x2c8)), *(int *)(lVar10 + 0x300) != 8)))) {
          iVar15 = *(int *)(this + 0x2c4);
          goto LAB_00e6f871;
        }
      }
      if ((int)lVar14 != -1) goto LAB_00e6f822;
      *(undefined4 *)(this + 0x300) = 2;
      *(undefined8 *)(this + 0x30c) = *(undefined8 *)(this + 0x148);
    }
    else {
LAB_00e6f871:
      *(int *)(this + 0x300) = iVar15;
      *(undefined4 *)(this + 0x304) = *(undefined4 *)(this + 0x2c8);
      *(undefined8 *)(this + 0x30c) = *(undefined8 *)(this + 0x2cc);
      if ((iVar15 - 2U < 2) &&
         (vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3,
         (float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0 < 0.25)) {
        *(undefined4 *)(this + 0x300) = 0;
      }
    }
  }
  else {
    pfVar9 = local_668;
    do {
      *pfVar9 = 0.0;
      pfVar9 = pfVar9 + 1;
    } while (local_668 + (ulong)(local_814[0] - 1) + 1 != pfVar9);
    lVar14 = 0;
    local_83c = 0.0;
    iVar15 = 0;
    do {
      uVar3 = local_7e8[lVar14];
      lVar10 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar3);
      pGVar6 = cur_game;
      uVar7 = *(uint *)(this + 0xc);
      auStack_5e8[lVar14] = 0;
      afStack_768[lVar14] = 0.0;
      fVar24 = 1.0;
      if (uVar3 != uVar7) {
        prVar1 = (rglHash_vector<Party> *)(cur_game + 0x870);
        lVar11 = rglHash_vector<Party>::operator[](prVar1,uVar7);
        iVar8 = *(int *)(lVar11 + 0x214);
        lVar11 = rglHash_vector<Party>::operator[](prVar1,uVar3);
        fVar24 = *(float *)((long)iVar8 * 0xd48 + *(long *)(pGVar6 + 0x141f8) + 0x140 +
                           (long)*(int *)(lVar11 + 0x214) * 4);
      }
      afStack_568[lVar14] = fVar24;
      fVar18 = (float)Game::get_total_party_strength(cur_game,uVar3);
      pGVar6 = cur_game;
      uVar7 = *(uint *)(lVar10 + 0x230);
      afStack_6e8[lVar14] = fVar18;
      acStack_808[lVar14] = '\x01';
      if ((int)uVar7 < 0) {
LAB_00e6ef05:
        if (uVar7 != 0xffffffff) goto LAB_00e6f071;
        if (-0.01 <= fVar24) {
          if (0.01 < fVar24) {
            local_830 = fVar18 + local_830;
          }
        }
        else {
          local_83c = fVar18 + local_83c;
        }
      }
      else {
        lVar11 = (ulong)(uVar7 & 0xf) * 0x130 +
                 *(long *)(*(long *)(cur_game + 0x850) + (ulong)(uVar7 >> 4) * 8);
        uVar7 = *(uint *)(lVar11 + 0xf4);
        if (uVar3 == uVar7) {
          uVar7 = *(uint *)(lVar11 + 0xf0);
        }
        if ((uVar7 < *(uint *)(cur_game + 0x14160)) &&
           (iVar8 = FUN_00e6b2e0(cur_game + 0x870,uVar7), iVar8 != 0)) {
          fVar19 = (float)Game::get_total_party_strength(pGVar6,uVar7);
          lVar11 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),uVar7);
          iVar8 = *(int *)(lVar11 + 0x214);
          lVar11 = *(long *)(cur_game + 0x141f8);
          iVar2 = *(int *)(this + 0x214);
          local_668[lVar14] = fVar19 + local_668[lVar14];
          uVar7 = *(uint *)(lVar10 + 0x230);
          acStack_808[lVar14] =
               0.0 <= *(float *)((long)iVar8 * 0xd48 + lVar11 + 0x140 + (long)iVar2 * 4);
          goto LAB_00e6ef05;
        }
LAB_00e6f071:
        if (-0.01 <= fVar24) {
          if (0.01 < fVar24) {
            local_830 = fVar18 * 0.9 + local_830;
          }
        }
        else {
          local_83c = fVar18 * 0.9 + local_83c;
        }
      }
      iVar15 = iVar15 + 1;
      lVar14 = lVar14 + 1;
    } while (iVar15 < local_814[0]);
    if (local_814[0] < 1) goto LAB_00e6f846;
    lVar14 = 0;
    local_830 = local_830 / local_83c;
    do {
      uVar3 = local_7e8[lVar14];
      lVar10 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar3);
      fVar24 = afStack_6e8[lVar14];
      auVar20 = ZEXT812(0x3f800000);
      if (auVar20._0_4_ <= fVar24) {
        auVar20._4_8_ = auVar20._4_8_;
        auVar20._0_4_ = fVar24;
      }
      fVar22 = fVar17 / auVar20._0_4_;
      fVar18 = powf(fVar22,0.25);
      fVar19 = 1.0;
      if ((*(uint *)(this + 0x218) & 0xf) != 0) {
        fVar19 = (float)(*(uint *)(this + 0x218) & 0xf) * 0.125;
      }
      fVar18 = fVar19 * (local_830 * 0.8 + fVar22 * 0.2) * fVar18 * 1.05;
      if (fVar18 < 0.2) {
        local_83c = 0.2;
      }
      else {
        local_83c = (float)(~-(uint)(fVar18 <= 5.0) & 0x40a00000 |
                           (uint)fVar18 & -(uint)(fVar18 <= 5.0));
      }
      if (-1 < *(int *)(lVar10 + 0x230)) {
        local_83c = local_83c * *(float *)(this + 0x344);
      }
      lVar11 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar3);
      local_820 = *(float *)(lVar11 + 0x14c) - *(float *)(this + 0x14c);
      local_824 = *(float *)(lVar11 + 0x148) - *(float *)(this + 0x148);
      fVar18 = local_820 * local_820 + local_824 * local_824;
      fVar19 = SQRT(fVar18);
      if (NAN(fVar19)) {
        fVar19 = sqrtf(fVar18);
      }
      if (fVar19 <= 0.0) {
        local_820 = 1.0;
        local_824 = 0.0;
      }
      else {
        local_824 = local_824 / fVar19;
        local_820 = local_820 / fVar19;
      }
      fVar18 = SQRT(3.0 / fVar19);
      if (NAN(fVar18)) {
        fVar18 = sqrtf(3.0 / fVar19);
      }
      fVar19 = 0.6;
      if (0.6 <= fVar18) {
        fVar19 = (float)(~-(uint)(fVar18 <= 2.0) & 0x40000000 |
                        (uint)fVar18 & -(uint)(fVar18 <= 2.0));
      }
      lVar11 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar3);
      fVar18 = *(float *)(lVar11 + 0x280);
      lVar11 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar3);
      fVar18 = (*(float *)(this + 0x280) * *(float *)(this + 0x284)) /
               ((fVar18 + 0.01) * *(float *)(lVar11 + 0x284));
      if (fVar18 < 0.5) {
        fVar18 = 0.5;
      }
      else {
        fVar18 = (float)((uint)fVar18 & -(uint)(fVar18 <= 1.1) |
                        ~-(uint)(fVar18 <= 1.1) & 0x3f8ccccd);
      }
      uVar7 = *(uint *)(this + 0x218);
      fVar22 = afStack_568[lVar14];
      fVar21 = (float)((int)(uVar7 & 0xf0) >> 4) * 0.125 * -fVar22 * local_83c * fVar19 * fVar18;
      local_840 = fVar21;
      if (fVar22 < 0.0) {
        fVar23 = 1.0;
        if ((uVar7 & 0x100) == 0) {
          fVar23 = 0.0;
        }
        local_840 = fVar23 * fVar18 * local_83c * fVar19 * *(float *)(lVar10 + 0x220);
        if (local_840 <= fVar21) {
          local_840 = fVar21;
        }
      }
      if (fVar24 * 3.0 < local_668[lVar14]) {
        fVar24 = fVar24 / local_668[lVar14];
        local_840 = (fVar24 + fVar24) * local_840;
      }
      if ((*(float *)(this + 0x340) <= 0.51 && *(float *)(this + 0x340) != 0.51) &&
         (*(int *)(lVar10 + 0x230) < 0)) {
        local_840 = local_840 * 0.1;
      }
      if (((*(byte *)(lVar10 + 0x25b) & 4) != 0) && (((byte)this[0x25b] & 2) != 0)) {
        local_840 = 0.0;
      }
      fVar24 = 1.0;
      if ((uVar7 & 0xf) != 0) {
        fVar24 = 1.0 / ((float)(uVar7 & 0xf) * 0.125);
      }
      if ((((local_83c < fVar24) || (acStack_808[lVar14] == '\0')) ||
          ((uVar3 == *(uint *)(cur_game + 0x738) &&
           ((float)((&rgl_cur_msec)[*(int *)(this + 0x5df8)] - *(long *)(this + 0x5e00)) / 100000.0
            < 0.0)))) ||
         ((0 < *(int *)(lVar10 + 0x21c) &&
          ((float)((&rgl_cur_msec)[*(int *)(this + 0x5df8)] - *(long *)(this + 0x5e00)) / 100000.0 <
           0.0)))) {
        rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar3);
        rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar3);
        local_840 = 0.0;
      }
      else {
        lVar11 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar3);
        fVar24 = *(float *)(lVar11 + 0x280);
        lVar11 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),uVar3);
        if (((*(float *)(this + 0x280) * *(float *)(this + 0x284) + 0.05 <
              fVar24 * *(float *)(lVar11 + 0x284)) && (0.01 < local_840)) &&
           (*(int *)(lVar10 + 0x230) < 0)) {
          local_248 = 0.0;
          local_244 = 1.0;
          lVar11 = rglHash_vector<Party>::operator[]
                             ((rglHash_vector<Party> *)(cur_game + 0x870),uVar3);
          rglVec2::rotate_ccw((rglVec2 *)&local_248,*(float *)(lVar11 + 0x168));
          if (0.8 < local_820 * local_244 + local_824 * local_248) {
            local_840 = local_840 * 0.1;
          }
        }
      }
      pcVar12 = (char *)rglString::char_p((rglString *)(this + 0x10));
      rglString::rglString(local_4e8,pcVar12);
      uVar3 = *(uint *)(lVar10 + 0x230);
      if ((int)uVar3 < 0) {
LAB_00e6f65f:
        if ((*(int *)(this + 0x27c) == 0) || (4.8 < local_83c)) {
          bVar4 = true;
          local_840 = local_840 * *(float *)(this + 0x340);
        }
        else if (3.6 < local_83c) {
          fVar24 = SQRT(*(float *)(this + 0x340));
          if (NAN(fVar24)) {
            fVar24 = sqrtf(*(float *)(this + 0x340));
          }
          local_840 = fVar24 * local_840;
          bVar4 = true;
        }
        else {
          bVar4 = true;
          if (1.8 < local_83c) {
            fVar24 = SQRT(*(float *)(this + 0x340));
            if (NAN(fVar24)) {
              fVar24 = sqrtf(*(float *)(this + 0x340));
            }
            fVar18 = SQRT(fVar24);
            if (NAN(fVar18)) {
              fVar18 = sqrtf(fVar24);
            }
            local_840 = fVar18 * local_840;
            bVar4 = true;
          }
        }
      }
      else {
        lVar16 = (ulong)(uVar3 & 0xf) * 0x130 +
                 *(long *)(*(long *)(cur_game + 0x850) + (ulong)(uVar3 >> 4) * 8);
        local_814[1] = 0;
                    /* try { // try from 00e6f9b2 to 00e6fa5a has its CatchHandler @ 00e6fd67 */
        Game::get_all_attached_parties_aux(cur_game,*(int *)(lVar16 + 0xf0),local_448,local_814 + 1)
        ;
        local_814[2] = 0;
        Game::get_all_attached_parties_aux
                  (cur_game,*(int *)(lVar16 + 0xf4),(int *)&local_248,local_814 + 2);
        lVar11 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(lVar16 + 0xf0));
        iVar15 = (int)(*(long *)(lVar11 + 0x298) - *(long *)(lVar11 + 0x290) >> 2) + -1;
        if (iVar15 < 0) {
          bVar5 = false;
        }
        else {
          bVar5 = false;
          piVar13 = (int *)(*(long *)(lVar11 + 0x290) + (long)iVar15 * 4);
          do {
            if (*piVar13 == *(int *)(this + 0x2c8)) {
              bVar5 = true;
            }
            iVar15 = iVar15 + -1;
            piVar13 = piVar13 + -1;
          } while (iVar15 != -1);
        }
        lVar11 = rglHash_vector<Party>::operator[]
                           ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(lVar16 + 0xf4));
        iVar15 = *(int *)(this + 0x2c8);
        iVar8 = (int)(*(long *)(lVar11 + 0x298) - *(long *)(lVar11 + 0x290) >> 2) + -2;
        if (-1 < iVar8) {
          piVar13 = (int *)(*(long *)(lVar11 + 0x290) + (long)iVar8 * 4);
          do {
            if (*piVar13 == iVar15) {
              bVar5 = true;
            }
            iVar8 = iVar8 + -1;
            piVar13 = piVar13 + -1;
          } while (iVar8 != -1);
        }
        bVar4 = false;
        if ((*(int *)(lVar16 + 0xf4) != iVar15) && (*(int *)(lVar16 + 0xf0) != iVar15 && !bVar5))
        goto LAB_00e6f65f;
      }
      fVar24 = afStack_768[lVar14];
      if ((fVar24 < local_840) && (0.0 < fVar17)) {
        afStack_768[lVar14] = local_840;
        auStack_5e8[lVar14] = 4;
        fVar24 = local_840;
      }
      if ((-0.01 <= fVar22) || (1.0 <= local_83c)) {
        fVar18 = 0.0;
      }
      else {
        fVar18 = 0.0;
        if ((((0.0 < (float)((int)(*(uint *)(lVar10 + 0x218) & 0xf0) >> 4) * 0.125) &&
             ((*(byte *)(lVar10 + 0x259) & 4) == 0)) && (*(int *)(lVar10 + 0x230) < 0)) &&
           (*(int *)(lVar10 + 0x2a8) < 0)) {
          fVar18 = (1.0 - fVar22) * fVar19 * (1.0 / (local_83c * local_83c)) - 1.0;
        }
      }
      if ((bVar4) && (*(int *)(this + 0x27c) == 0)) {
        fVar18 = fVar18 * *(float *)(this + 0x340);
      }
      if ((fVar24 < fVar18) && (0.0 < fVar17)) {
        afStack_768[lVar14] = fVar18;
        auStack_5e8[lVar14] = 5;
      }
      rglString::~rglString(local_4e8);
      iVar15 = (int)lVar14;
      lVar14 = lVar14 + 1;
    } while (iVar15 + 1 < local_814[0]);
    if (local_814[0] < 1) goto LAB_00e6f846;
    fVar17 = -10.0;
    lVar10 = 0;
    lVar14 = -1;
    do {
      if (fVar17 < afStack_768[lVar10]) {
        lVar14 = (long)(int)lVar10;
        fVar17 = afStack_768[lVar10];
      }
      lVar10 = lVar10 + 1;
    } while (lVar10 != (ulong)(local_814[0] - 1) + 1);
    vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
    if ((((int)lVar14 == -1) ||
        (fVar17 < ((float)((vc_rand_seed >> 0x10 & 0x7fff) % 0x3dc9) / 15817.0) * 0.05 + 0.15)) ||
       (((byte)this[0x25a] & 1) != 0)) goto LAB_00e6f862;
LAB_00e6f822:
    *(undefined4 *)(this + 0x300) = auStack_5e8[lVar14];
    *(uint *)(this + 0x304) = local_7e8[lVar14];
  }
  update_behavior(this);
LAB_00e6ed6e:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

