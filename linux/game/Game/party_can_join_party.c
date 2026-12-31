// Game::party_can_join_party(int, int, bool) const  Linux 0x105ac70

/* Game::party_can_join_party(int, int, bool) const */

bool __thiscall Game::party_can_join_party(Game *this,int param_1,int param_2,bool param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  byte *pbVar7;
  int *piVar8;
  uint uVar9;
  long lVar10;
  Party *this_00;
  int iVar11;
  long lVar12;
  
  uVar9 = *(uint *)(this + 0x14160);
  if (uVar9 <= (uint)param_1) {
    return false;
  }
  iVar2 = FUN_010293a0(this + 0x870);
  if (iVar2 == 0) {
    return false;
  }
  if (uVar9 <= (uint)param_2) {
    return false;
  }
  iVar2 = FUN_010293a0();
  if (iVar2 == 0) {
    return false;
  }
  if (((uint)param_1 < 0x2717) && (param_1 == *(int *)(this + (ulong)(uint)param_1 * 8 + 0x870))) {
    uVar9 = *(uint *)(this + (ulong)(uint)param_1 * 8 + 0x874);
LAB_0105ad5c:
    lVar4 = (ulong)(uVar9 & 0xf) * 0x5e10;
    lVar12 = (long)((int)uVar9 >> 4) << 3;
  }
  else {
    lVar4 = (long)(int)((uint)param_1 % 0x2717);
    if (param_1 == *(int *)(this + lVar4 * 8 + 0x870)) {
LAB_0105ad54:
      uVar9 = *(uint *)(this + lVar4 * 8 + 0x874);
      goto LAB_0105ad5c;
    }
    iVar2 = 0;
    do {
      iVar2 = iVar2 + 1;
      lVar4 = (long)(((int)lVar4 + 0x4f) % 0x2717);
      if (param_1 == *(int *)(this + lVar4 * 8 + 0x870)) {
        if (iVar2 != 1000) goto LAB_0105ad54;
        break;
      }
    } while (iVar2 != 1000);
    lVar4 = 0x582f0;
    lVar12 = -8;
  }
  if (((uint)param_2 < 0x2717) && (param_2 == *(int *)(this + (ulong)(uint)param_2 * 8 + 0x870))) {
    uVar9 = *(uint *)(this + (ulong)(uint)param_2 * 8 + 0x874);
LAB_0105ae14:
    lVar10 = (ulong)(uVar9 & 0xf) * 0x5e10;
    lVar6 = (long)((int)uVar9 >> 4) << 3;
  }
  else {
    uVar5 = (ulong)(int)((uint)param_2 % 0x2717);
    if (param_2 == *(int *)(this + uVar5 * 8 + 0x870)) {
LAB_0105ae0c:
      uVar9 = *(uint *)(this + uVar5 * 8 + 0x874);
      goto LAB_0105ae14;
    }
    iVar2 = 0;
    uVar5 = (ulong)((uint)param_2 % 0x2717);
    do {
      iVar2 = iVar2 + 1;
      uVar5 = (ulong)(((int)uVar5 + 0x4f) % 0x2717);
      if (param_2 == *(int *)(this + uVar5 * 8 + 0x870)) {
        if (iVar2 != 1000) goto LAB_0105ae0c;
        break;
      }
    } while (iVar2 != 1000);
    lVar10 = 0x582f0;
    lVar6 = -8;
  }
  this_00 = (Party *)(lVar10 + *(long *)(*(long *)(this + 0x14148) + lVar6));
  if (((byte)this_00[0x25a] & 0x10) == 0) {
    return true;
  }
  lVar4 = lVar4 + *(long *)(*(long *)(this + 0x14148) + lVar12);
  if (param_3 == false) {
    iVar2 = 0;
    if ((0 < *(int *)(lVar4 + 0x278)) &&
       (piVar1 = *(int **)(lVar4 + 0x260), (*(byte *)(piVar1 + 2) & 1) == 0)) {
      piVar8 = piVar1;
      do {
        iVar2 = iVar2 + *piVar8;
        if (piVar8 == piVar1 + (ulong)(*(int *)(lVar4 + 0x278) - 1) * 8) break;
        pbVar7 = (byte *)(piVar8 + 10);
        piVar8 = piVar8 + 8;
      } while ((*pbVar7 & 1) == 0);
    }
    iVar11 = 0;
    if ((0 < *(int *)(this_00 + 0x278)) &&
       (piVar1 = *(int **)(this_00 + 0x260), (*(byte *)(piVar1 + 2) & 1) == 0)) {
      piVar8 = piVar1;
      do {
        iVar11 = iVar11 + *piVar8;
        if (piVar1 + (ulong)(*(int *)(this_00 + 0x278) - 1) * 8 == piVar8) break;
        pbVar7 = (byte *)(piVar8 + 10);
        piVar8 = piVar8 + 8;
      } while ((*pbVar7 & 1) == 0);
    }
    iVar3 = Party::get_limit_companion_members(this_00);
    if (iVar3 < iVar2 + iVar11) {
      return false;
    }
    if (*(int *)(lVar4 + 0x278) < 1) {
      iVar2 = 0;
    }
    else {
      pbVar7 = (byte *)(*(long *)(lVar4 + 0x260) + 8);
      iVar2 = 0;
      do {
        if ((*pbVar7 & 1) != 0) {
          iVar2 = iVar2 + *(int *)(pbVar7 + -8);
        }
        pbVar7 = pbVar7 + 0x20;
      } while (pbVar7 != (byte *)(*(long *)(lVar4 + 0x260) + 0x28 +
                                 (ulong)(*(int *)(lVar4 + 0x278) - 1) * 0x20));
    }
    if (0 < *(int *)(this_00 + 0x278)) {
      iVar11 = 0;
      pbVar7 = (byte *)(*(long *)(this_00 + 0x260) + 8);
      do {
        if ((*pbVar7 & 1) != 0) {
          iVar11 = iVar11 + *(int *)(pbVar7 + -8);
        }
        pbVar7 = pbVar7 + 0x20;
      } while ((byte *)(*(long *)(this_00 + 0x260) + 0x28 +
                       (ulong)(*(int *)(this_00 + 0x278) - 1) * 0x20) != pbVar7);
      iVar3 = Party::get_limit_prisoner_members(this_00);
      return iVar11 + iVar2 <= iVar3;
    }
  }
  else {
    if (*(int *)(lVar4 + 0x278) < 1) {
      iVar2 = 0;
    }
    else {
      pbVar7 = (byte *)(*(long *)(lVar4 + 0x260) + 8);
      iVar2 = 0;
      do {
        if ((*pbVar7 & 1) != 0) {
          iVar2 = iVar2 + *(int *)(pbVar7 + -8);
        }
        pbVar7 = pbVar7 + 0x20;
      } while (pbVar7 != (byte *)(*(long *)(lVar4 + 0x260) + 0x28 +
                                 (ulong)(*(int *)(lVar4 + 0x278) - 1) * 0x20));
    }
    if ((*(int *)(this_00 + 0x278) < 1) ||
       (piVar1 = *(int **)(this_00 + 0x260), (*(byte *)(piVar1 + 2) & 1) != 0)) {
      iVar11 = 0;
    }
    else {
      iVar11 = 0;
      piVar8 = piVar1;
      do {
        iVar11 = iVar11 + *piVar8;
        if (piVar1 + (ulong)(*(int *)(this_00 + 0x278) - 1) * 8 == piVar8) break;
        pbVar7 = (byte *)(piVar8 + 10);
        piVar8 = piVar8 + 8;
      } while ((*pbVar7 & 1) == 0);
    }
    iVar3 = Party::get_limit_companion_members(this_00);
    if (iVar3 < iVar11 + iVar2) {
      return false;
    }
    if ((*(int *)(lVar4 + 0x278) < 1) ||
       (piVar1 = *(int **)(lVar4 + 0x260), (*(byte *)(piVar1 + 2) & 1) != 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = 0;
      piVar8 = piVar1;
      do {
        iVar2 = iVar2 + *piVar8;
        if (piVar1 + (ulong)(*(int *)(lVar4 + 0x278) - 1) * 8 == piVar8) break;
        pbVar7 = (byte *)(piVar8 + 10);
        piVar8 = piVar8 + 8;
      } while ((*pbVar7 & 1) == 0);
    }
    if (0 < *(int *)(this_00 + 0x278)) {
      iVar11 = 0;
      pbVar7 = (byte *)(*(long *)(this_00 + 0x260) + 8);
      do {
        if ((*pbVar7 & 1) != 0) {
          iVar11 = iVar11 + *(int *)(pbVar7 + -8);
        }
        pbVar7 = pbVar7 + 0x20;
      } while (pbVar7 != (byte *)(*(long *)(this_00 + 0x260) + 0x28 +
                                 (ulong)(*(int *)(this_00 + 0x278) - 1) * 0x20));
      goto LAB_0105af40;
    }
  }
  iVar11 = 0;
LAB_0105af40:
  iVar3 = Party::get_limit_prisoner_members(this_00);
  return iVar11 + iVar2 <= iVar3;
}

