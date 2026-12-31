// Meta_mission::select_side(int)  Linux 0x105d630

/* Meta_mission::select_side(int) */

void __thiscall Meta_mission::select_side(Meta_mission *this,int param_1)

{
  rglHash_vector<Party> *this_00;
  uint uVar1;
  uint uVar2;
  Game *pGVar3;
  int iVar4;
  long lVar5;
  Party *pPVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  long lVar10;
  long in_FS_OFFSET;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_64;
  float local_60;
  float local_5c;
  int local_50;
  int local_4c [3];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (*(int *)(this + 0x14) == 4) {
    iVar9 = 1 - param_1;
    uVar7 = *(uint *)(this + (long)iVar9 * 4);
    if ((int)uVar7 < 0) goto LAB_0105da03;
    uVar1 = *(uint *)(this + 0x10);
    *(int *)(this + 0x138) = iVar9;
    *(undefined4 *)(this + 0x144) = 1;
    *(uint *)(this + 0x10) = uVar1 & 0xffffffef;
    if (iVar9 == 1) {
      *(uint *)(this + 0x10) = uVar1 & 0xffffffef | 4;
    }
  }
  else {
    *(int *)(this + 0x24) = param_1;
    uVar7 = *(uint *)(this + (long)(1 - param_1) * 4);
    if ((int)uVar7 < 0) goto LAB_0105da03;
    *(uint *)(this + 0x10) = *(uint *)(this + 0x10) & 0xffffffef;
    *(int *)(this + 0x138) = 1 - param_1;
    *(undefined4 *)(this + 0x144) = 1;
  }
  pGVar3 = cur_game;
  if (*(uint *)(cur_game + 0x14160) <= uVar7) {
    rgl_error("Hash vector failed at index %d");
  }
  if (((int)uVar7 < 0x2717) && (uVar7 == *(uint *)(pGVar3 + (ulong)uVar7 * 8 + 0x870))) {
    uVar7 = *(uint *)(pGVar3 + (ulong)uVar7 * 8 + 0x874);
LAB_0105d722:
    lVar10 = (ulong)(uVar7 & 0xf) * 0x5e10;
    lVar5 = (long)((int)uVar7 >> 4) << 3;
  }
  else {
    lVar5 = (long)(int)(uVar7 % 0x2717);
    if (uVar7 == *(uint *)(pGVar3 + lVar5 * 8 + 0x870)) {
LAB_0105d71b:
      uVar7 = *(uint *)(pGVar3 + lVar5 * 8 + 0x874);
      goto LAB_0105d722;
    }
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
      lVar5 = (long)(((int)lVar5 + 0x4f) % 0x2717);
      if (uVar7 == *(uint *)(pGVar3 + lVar5 * 8 + 0x870)) {
        if (iVar9 != 1000) goto LAB_0105d71b;
        break;
      }
    } while (iVar9 != 1000);
    lVar10 = 0x582f0;
    lVar5 = -8;
  }
  iVar9 = Party::count_members
                    ((Party *)(lVar10 + *(long *)(*(long *)(pGVar3 + 0x14148) + lVar5)),0x10);
  if (iVar9 < 4) {
    *(undefined4 *)(this + 0x28) = 0;
  }
  else if (iVar9 < 0xb) {
    *(undefined4 *)(this + 0x28) = 1;
  }
  else {
    *(uint *)(this + 0x28) = (0x32 < iVar9) + 2;
  }
  pGVar3 = cur_game;
  uVar8 = *(uint *)(cur_game + 0x14160);
  uVar7 = *(uint *)(cur_game + 0x738);
  uVar1 = *(uint *)(this + (long)*(int *)(this + 0x138) * 4);
  uVar2 = *(uint *)(this + (long)(1 - *(int *)(this + 0x138)) * 4);
  this_00 = (rglHash_vector<Party> *)(cur_game + 0x870);
  if ((uVar1 < uVar8) && (iVar9 = FUN_010293a0(this_00,uVar1), iVar9 != 0)) {
    local_50 = 0;
    local_4c[0] = 0;
    local_4c[1] = 0;
    local_4c[2] = 0;
    Game::get_total_counts_in_party_aux(pGVar3,uVar1,&local_50,local_4c,local_4c + 1,local_4c + 2);
    uVar8 = *(uint *)(pGVar3 + 0x14160);
    local_64 = (float)(local_50 - local_4c[0]);
  }
  else {
    local_4c[2] = 0;
    local_4c[1] = 0;
    local_4c[0] = 0;
    local_50 = 0;
    local_64 = 0.0;
  }
  local_60 = 0.0;
  if ((uVar7 < uVar8) && (iVar9 = FUN_010293a0(this_00,uVar7), iVar9 != 0)) {
    pPVar6 = (Party *)rglHash_vector<Party>::operator[](this_00,uVar7);
    iVar9 = Party::count_members(pPVar6,0x110);
    uVar8 = *(uint *)(pGVar3 + 0x14160);
    local_60 = (float)iVar9;
  }
  local_5c = 0.0;
  if (((-1 < (int)uVar2) && (uVar2 < uVar8)) && (iVar9 = FUN_010293a0(this_00,uVar2), iVar9 != 0)) {
    local_50 = 0;
    local_4c[0] = 0;
    local_4c[1] = 0;
    local_4c[2] = 0;
    Game::get_total_counts_in_party_aux(pGVar3,uVar2,&local_50,local_4c,local_4c + 1,local_4c + 2);
    uVar8 = *(uint *)(pGVar3 + 0x14160);
    local_5c = (float)(local_50 - local_4c[0]);
  }
  fVar11 = (local_5c + local_60) / local_64;
  if (fVar11 < 1.0) {
    fVar11 = 1.0 - 1.0 / fVar11;
  }
  else {
    fVar11 = fVar11 - 1.0;
  }
  fVar13 = (local_5c + local_60 + local_64) / 50.0;
  if (fVar13 < 0.5) {
    fVar12 = 0.5;
  }
  else {
    fVar12 = 1.0;
    if (fVar13 <= 1.0) {
      fVar12 = fVar13;
    }
  }
  fVar13 = floorf(fVar11 * fVar12);
  iVar9 = (int)fVar13;
  if (0.5 < fVar11 * fVar12 - fVar13) {
    iVar9 = (int)fVar13 + 1;
  }
  if ((uVar7 < uVar8) && (iVar4 = FUN_010293a0(this_00,uVar7), iVar4 != 0)) {
    pPVar6 = (Party *)rglHash_vector<Party>::operator[](this_00,uVar7);
    iVar4 = Party::get_skill_level(pPVar6,0xf);
    uVar8 = *(uint *)(pGVar3 + 0x14160);
    iVar9 = iVar9 + iVar4 / 2;
  }
  if ((uVar1 < uVar8) && (iVar4 = FUN_010293a0(this_00,uVar1), iVar4 != 0)) {
    pPVar6 = (Party *)rglHash_vector<Party>::operator[](this_00,uVar1);
    iVar4 = Party::get_skill_level(pPVar6,0xf);
    iVar9 = iVar9 - iVar4 / 2;
  }
  if (iVar9 < -0x14) {
    *(undefined4 *)(this + 0x1c) = 0xffffffec;
  }
  else if ((0x14 < iVar9) || (*(int *)(this + 0x1c) = iVar9, 6 < iVar9)) {
    *(undefined4 *)(this + 0x1c) = 6;
  }
LAB_0105da03:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

