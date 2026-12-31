// Game::add_troops_to_party(int, int, int, bool)  Linux 0x105e070

/* Game::add_troops_to_party(int, int, int, bool) */

int __thiscall
Game::add_troops_to_party(Game *this,int param_1,int param_2,int param_3,bool param_4)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  
  iVar1 = count_troops_in_party(this,param_2,param_1,param_4);
  if (*(uint *)(this + 0x14160) <= (uint)param_1) {
    rgl_error("Hash vector failed at index %d");
  }
  if (((uint)param_1 < 0x2717) && (param_1 == *(int *)(this + (ulong)(uint)param_1 * 8 + 0x870))) {
    uVar2 = *(uint *)(this + (ulong)(uint)param_1 * 8 + 0x874);
LAB_0105e144:
    lVar6 = (ulong)(uVar2 & 0xf) * 0x5e10;
    lVar3 = (long)((int)uVar2 >> 4) << 3;
  }
  else {
    lVar3 = (long)(int)((uint)param_1 % 0x2717);
    if (param_1 == *(int *)(this + lVar3 * 8 + 0x870)) {
LAB_0105e13c:
      uVar2 = *(uint *)(this + lVar3 * 8 + 0x874);
      goto LAB_0105e144;
    }
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      lVar3 = (long)(((int)lVar3 + 0x4f) % 0x2717);
      if (param_1 == *(int *)(this + lVar3 * 8 + 0x870)) {
        if (iVar5 != 1000) goto LAB_0105e13c;
        break;
      }
    } while (iVar5 != 1000);
    lVar6 = 0x582f0;
    lVar3 = -8;
  }
  uVar2 = Party::add_member((Party *)(lVar6 + *(long *)(*(long *)(this + 0x14148) + lVar3)),param_2,
                            param_3,(uint)param_4,0,false);
  if ((param_1 == *(int *)(this + 0x738)) && (uVar2 < 0x20)) {
    lVar3 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(this + 0x870),param_1);
    iVar5 = *(int *)((long)(int)uVar2 * 0x20 + *(long *)(lVar3 + 0x260));
    iVar4 = iVar5 - param_3;
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    else if (0x1f < iVar4) goto LAB_0105e17f;
    iVar7 = 0x1f;
    if (iVar5 < 0x20) {
      iVar7 = iVar5;
    }
    if (iVar7 < 0) {
      iVar7 = 0;
    }
    if (iVar4 < iVar7) {
      do {
        lVar3 = (long)iVar4;
        iVar4 = iVar4 + 1;
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        *(uint *)(this + (lVar3 + 0x5938 + (long)(int)uVar2 * 0x20) * 4 + 8) =
             vc_rand_seed >> 0x10 & 0x7fff;
      } while (iVar4 != iVar7);
    }
  }
LAB_0105e17f:
  iVar5 = count_troops_in_party(this,param_2,param_1,param_4);
  return iVar5 - iVar1;
}

