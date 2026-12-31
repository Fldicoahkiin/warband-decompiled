// Game::count_troops_in_party(int, int, bool)  Linux 0x105d300

/* Game::count_troops_in_party(int, int, bool) */

int __thiscall Game::count_troops_in_party(Game *this,int param_1,int param_2,bool param_3)

{
  rglHash_vector<Party> *this_00;
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  int local_3c;
  
  this_00 = (rglHash_vector<Party> *)(this + 0x870);
  local_3c = 0;
  uVar1 = (uint)param_2 % 0x2717;
  uVar2 = *(uint *)(this + 0x14160);
  uVar10 = (ulong)(int)uVar1;
  lVar11 = 0;
  iVar8 = 0;
  do {
    if (uVar2 <= (uint)param_2) {
      iVar8 = (int)lVar11;
      rgl_error("Hash vector failed at index %d");
    }
    if (((uint)param_2 < 0x2717) && (*(int *)(this + (ulong)(uint)param_2 * 8 + 0x870) == param_2))
    {
      uVar2 = *(uint *)(this + (ulong)(uint)param_2 * 8 + 0x874);
LAB_0105d3ec:
      lVar4 = (ulong)(uVar2 & 0xf) * 0x5e10;
      lVar5 = (long)((int)uVar2 >> 4) << 3;
    }
    else {
      if (*(int *)(this + uVar10 * 8 + 0x870) == param_2) {
        uVar3 = uVar10;
LAB_0105d3e4:
        uVar2 = *(uint *)(this + uVar3 * 8 + 0x874);
        goto LAB_0105d3ec;
      }
      uVar3 = (ulong)uVar1;
      iVar7 = 0;
      do {
        iVar7 = iVar7 + 1;
        uVar3 = (ulong)(((int)uVar3 + 0x4f) % 0x2717);
        if (*(int *)(this + uVar3 * 8 + 0x870) == param_2) {
          if (iVar7 != 1000) goto LAB_0105d3e4;
          break;
        }
      } while (iVar7 != 1000);
      lVar4 = 0x582f0;
      lVar5 = -8;
    }
    lVar9 = *(long *)(this + 0x14148);
    if (*(int *)(*(long *)(lVar9 + lVar5) + 0x278 + lVar4) <= iVar8) {
      return local_3c;
    }
    if (*(uint *)(this + 0x14160) <= (uint)param_2) {
      rgl_error("Hash vector failed at index %d");
      lVar9 = *(long *)(this + 0x14148);
    }
    if (((uint)param_2 < 0x2717) && (*(int *)(this + (ulong)(uint)param_2 * 8 + 0x870) == param_2))
    {
      uVar2 = *(uint *)(this + (ulong)(uint)param_2 * 8 + 0x874);
LAB_0105d4ad:
      lVar4 = (ulong)(uVar2 & 0xf) * 0x5e10;
      lVar5 = (long)((int)uVar2 >> 4) << 3;
    }
    else {
      if (*(int *)(this + uVar10 * 8 + 0x870) == param_2) {
        uVar3 = uVar10;
LAB_0105d4a5:
        uVar2 = *(uint *)(this + uVar3 * 8 + 0x874);
        goto LAB_0105d4ad;
      }
      uVar3 = (ulong)uVar1;
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 1;
        uVar3 = (ulong)(((int)uVar3 + 0x4f) % 0x2717);
        if (*(int *)(this + uVar3 * 8 + 0x870) == param_2) {
          if (iVar8 != 1000) goto LAB_0105d4a5;
          break;
        }
      } while (iVar8 != 1000);
      lVar4 = 0x582f0;
      lVar5 = -8;
    }
    lVar6 = lVar11 * 0x20;
    if (*(int *)(*(long *)(*(long *)(lVar9 + lVar5) + 0x260 + lVar4) + 4 + lVar6) == param_1) {
      if (param_3) {
        lVar4 = rglHash_vector<Party>::operator[](this_00,param_2);
        if ((*(byte *)(*(long *)(lVar4 + 0x260) + 8 + lVar6) & 1) != 0) goto LAB_0105d5a0;
      }
      else {
        lVar4 = rglHash_vector<Party>::operator[](this_00,param_2);
        if ((*(byte *)(*(long *)(lVar4 + 0x260) + 8 + lVar6) & 1) == 0) {
LAB_0105d5a0:
          lVar4 = rglHash_vector<Party>::operator[](this_00,param_2);
          local_3c = local_3c + *(int *)(*(long *)(lVar4 + 0x260) + lVar6);
        }
      }
    }
    lVar11 = lVar11 + 1;
    uVar2 = *(uint *)(this + 0x14160);
    iVar8 = (int)lVar11;
  } while( true );
}

