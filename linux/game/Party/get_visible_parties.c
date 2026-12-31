// Party::get_visible_parties(int*, int const&, int&)  Linux 0xe6daf0

/* Party::get_visible_parties(int*, int const&, int&) */

void __thiscall Party::get_visible_parties(Party *this,int *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  Game *this_00;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  *param_3 = 0;
  fVar6 = (float)seeing_range(this);
  if ((int)*(uint *)(cur_game + 0x1412c) < 1) goto LAB_00e6dc96;
  uVar1 = 0;
  lVar4 = **(long **)(cur_game + 0x14148);
  iVar5 = *(int *)(lVar4 + 8);
  while (iVar5 != 1) {
    uVar1 = uVar1 + 1;
    if (*(uint *)(cur_game + 0x1412c) == uVar1) goto LAB_00e6dc96;
    lVar4 = (ulong)(uVar1 & 0xf) * 0x5e10 + (*(long **)(cur_game + 0x14148))[uVar1 >> 4];
    iVar5 = *(int *)(lVar4 + 8);
  }
LAB_00e6db70:
  uVar1 = *(uint *)(lVar4 + 0xc);
  uVar2 = *(uint *)(cur_game + 0x14160);
  do {
    if ((uVar2 <= uVar1) || (*param_2 <= *param_3)) {
      return;
    }
    lVar4 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),uVar1);
    if ((((((*(int *)(lVar4 + 0x2a8) < 0) && ((*(ulong *)(lVar4 + 600) & 0x1080100) == 0)) &&
          (*(uint *)(this + 0xc) != uVar1)) &&
         (((*(uint *)(lVar4 + 0x5368) & 7) - 2 < 5 || *(uint *)(lVar4 + 0x5368) == 7) ==
          (*(uint *)(this + 0x5368) == 7 || (*(uint *)(this + 0x5368) & 7) - 2 < 5))) &&
        (((*(int *)(lVar4 + 0xc) != *(int *)(cur_game + 0x738) ||
          (*(float *)(cur_game + 0x14448) <= 0.0)) || (*(int *)(cur_game + 0x1444c) == 0)))) &&
       ((*(ulong *)(lVar4 + 600) & 0x400) == 0)) {
      uVar2 = *(uint *)(lVar4 + 0x230);
      if ((-1 < (int)uVar2) &&
         (uVar2 = *(uint *)((ulong)(uVar2 & 0xf) * 0x130 +
                            *(long *)(*(long *)(cur_game + 0x850) + (ulong)(uVar2 >> 4) * 8) + 0xf4)
         , uVar2 < *(uint *)(cur_game + 0x14160))) {
        this_00 = cur_game + 0x870;
        iVar5 = FUN_00e6b2e0(this_00);
        if ((iVar5 != 0) &&
           (lVar3 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)this_00,uVar2),
           (*(byte *)(lVar3 + 0x259) & 4) != 0)) goto LAB_00e6dbc0;
      }
      if (*(int *)(lVar4 + 0x300) != 8) {
        fVar9 = *(float *)(lVar4 + 0x14c) - *(float *)(this + 0x14c);
        fVar7 = *(float *)(lVar4 + 0x148) - *(float *)(this + 0x148);
        fVar8 = *(float *)(lVar4 + 0x150) - *(float *)(this + 0x150);
        fVar8 = fVar9 * fVar9 + fVar7 * fVar7 + fVar8 * fVar8;
        fVar7 = SQRT(fVar8);
        if (NAN(fVar7)) {
          fVar7 = sqrtf(fVar8);
        }
        if ((fVar7 < fVar6) &&
           ((*(int *)(lVar4 + 0x230) != -1 ||
            (fVar8 = (float)FUN_00e6b1f0(lVar4), fVar7 < fVar8 * fVar6)))) {
          basic_game._2048_8_ = 1;
          Game::run_game_script(cur_game,0x1d,*(int *)(this + 0xc),uVar1);
          if (basic_game._2048_8_ != 0) {
            param_1[*param_3] = uVar1;
            *param_3 = *param_3 + 1;
          }
        }
      }
    }
LAB_00e6dbc0:
    if ((uVar1 < 0x2717) && (uVar1 == *(uint *)(cur_game + (ulong)uVar1 * 8 + 0x870))) {
      uVar1 = *(int *)(cur_game + (ulong)uVar1 * 8 + 0x874) + 1;
    }
    else {
      lVar4 = (long)(int)(uVar1 % 0x2717);
      if (uVar1 == *(uint *)(cur_game + lVar4 * 8 + 0x870)) {
LAB_00e6dc53:
        uVar1 = *(int *)(cur_game + lVar4 * 8 + 0x874) + 1;
      }
      else {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          lVar4 = (long)(((int)lVar4 + 0x4f) % 0x2717);
          if (uVar1 == *(uint *)(cur_game + lVar4 * 8 + 0x870)) {
            uVar1 = 0;
            if (iVar5 != 1000) goto LAB_00e6dc53;
            goto LAB_00e6dc5d;
          }
        } while (iVar5 != 1000);
        uVar1 = 0;
      }
    }
LAB_00e6dc5d:
    if ((int)uVar1 < (int)*(uint *)(cur_game + 0x1412c)) {
      do {
        lVar4 = (ulong)(uVar1 & 0xf) * 0x5e10 +
                *(long *)(*(long *)(cur_game + 0x14148) + (ulong)(uVar1 >> 4) * 8);
        if (*(int *)(lVar4 + 8) == 1) goto LAB_00e6db70;
        uVar1 = uVar1 + 1;
      } while (*(uint *)(cur_game + 0x1412c) != uVar1);
    }
LAB_00e6dc96:
    uVar1 = *(uint *)(cur_game + 0x14160);
    uVar2 = uVar1;
  } while( true );
}

