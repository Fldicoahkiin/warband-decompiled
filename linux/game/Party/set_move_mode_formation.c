// Party::set_move_mode_formation(int const&)  Linux 0xe6cfd0

/* Party::set_move_mode_formation(int const&) */

void __thiscall Party::set_move_mode_formation(Party *this,int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  *(undefined4 *)(this + 0x5388) = 3;
  lVar5 = cur_game;
  uVar4 = *param_1;
  *(uint *)(this + 0x53a0) = uVar4;
  lVar5 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(lVar5 + 0x870),uVar4);
  fVar10 = *(float *)(lVar5 + 0x148);
  fVar9 = *(float *)(lVar5 + 0x14c);
  fVar7 = *(float *)(lVar5 + 0x150);
  fVar1 = *(float *)(this + 0x148);
  fVar2 = *(float *)(this + 0x14c);
  fVar3 = *(float *)(this + 0x150);
  lVar5 = rglHash_vector<Party>::operator[]
                    ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(this + 0x53a0));
  fVar8 = *(float *)(lVar5 + 0x14c) - *(float *)(this + 0x5384);
  fVar6 = *(float *)(lVar5 + 0x148) - *(float *)(this + 0x5380);
  if (10.0 < fVar6 * fVar6 + fVar8 * fVar8) {
    *(undefined4 *)(this + 0x5370) = 0;
    fVar9 = fVar9 - fVar2;
    fVar10 = fVar10 - fVar1;
    fVar7 = fVar7 - fVar3;
    if (10.0 < fVar7 * fVar7 + fVar9 * fVar9 + fVar10 * fVar10) {
      *(undefined4 *)(this + 0x5378) = 1;
    }
    lVar5 = rglHash_vector<Party>::operator[]
                      ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(this + 0x53a0));
    *(undefined8 *)(this + 0x5380) = *(undefined8 *)(lVar5 + 0x148);
  }
  return;
}

