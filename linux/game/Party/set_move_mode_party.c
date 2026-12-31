// Party::set_move_mode_party(int const&)  Linux 0xe6dec0

/* Party::set_move_mode_party(int const&) */

void __thiscall Party::set_move_mode_party(Party *this,int *param_1)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar2 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),*param_1);
  lVar3 = *(long *)(*(long *)(basic_game._31976_8_ + 0x130) + 0x18);
  lVar6 = (long)*(int *)(*(long *)(this + 0x5360) + 8) * 0x90 + lVar3;
  iVar4 = *(int *)(lVar6 + 0x48);
  if (iVar4 == 99999999) {
    iVar4 = *(int *)(lVar6 + 0x4c);
    iVar7 = *(int *)(lVar6 + 0x50);
  }
  else {
    iVar7 = -1;
  }
  lVar3 = (long)*(int *)(*(long *)(lVar2 + 0x5360) + 8) * 0x90 + lVar3;
  iVar5 = *(int *)(lVar3 + 0x48);
  if (iVar5 == 99999999) {
    iVar5 = *(int *)(lVar3 + 0x4c);
    iVar1 = *(int *)(lVar3 + 0x50);
    if (iVar1 < 0) {
      iVar1 = -2;
    }
  }
  else {
    iVar1 = -2;
  }
  if ((((iVar4 == iVar5) || (iVar4 == iVar1)) || (iVar5 == iVar7)) || (iVar1 == iVar7)) {
    *(undefined4 *)(this + 0x5388) = 2;
    iVar4 = *(int *)(this + 0x5374);
    *(int *)(this + 0x53a0) = *param_1;
    lVar3 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),*param_1);
    if (iVar4 != *(int *)(*(long *)(lVar3 + 0x5360) + 8)) {
      lVar3 = rglHash_vector<Party>::operator[]
                        ((rglHash_vector<Party> *)(cur_game + 0x870),*(uint *)(this + 0x53a0));
      fVar9 = *(float *)(lVar3 + 0x14c) - *(float *)(this + 0x14c);
      fVar10 = *(float *)(lVar3 + 0x148) - *(float *)(this + 0x148);
      fVar8 = *(float *)(lVar3 + 0x150) - *(float *)(this + 0x150);
      *(undefined4 *)(this + 0x5370) = 0;
      if (9.0 < fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10) {
        *(undefined4 *)(this + 0x5378) = 1;
        return;
      }
    }
  }
  return;
}

