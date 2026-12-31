// Game::compute_number_advantage(int, int, int)  Linux 0xf0e5a0

/* Game::compute_number_advantage(int, int, int) */

int __thiscall Game::compute_number_advantage(Game *this,int param_1,int param_2,int param_3)

{
  rglHash_vector<Party> *this_00;
  int iVar1;
  int iVar2;
  Party *pPVar3;
  uint uVar4;
  long in_FS_OFFSET;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_60;
  float local_5c;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  long local_40;
  
  this_00 = (rglHash_vector<Party> *)(this + 0x870);
  uVar4 = *(uint *)(this + 0x14160);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (((uint)param_2 < uVar4) && (iVar1 = FUN_00ebaf00(this_00,param_2), iVar1 != 0)) {
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    get_total_counts_in_party_aux(this,param_2,&local_50,&local_4c,&local_48,&local_44);
    uVar4 = *(uint *)(this + 0x14160);
    local_60 = (float)(local_50 - local_4c);
  }
  else {
    local_44 = 0;
    local_48 = 0;
    local_4c = 0;
    local_50 = 0;
    local_60 = 0.0;
  }
  local_5c = 0.0;
  if ((uint)param_1 < uVar4) {
    local_5c = 0.0;
    iVar1 = FUN_00ebaf00(this_00,param_1);
    if (iVar1 != 0) {
      pPVar3 = (Party *)rglHash_vector<Party>::operator[](this_00,param_1);
      iVar1 = Party::count_members(pPVar3,0x110);
      uVar4 = *(uint *)(this + 0x14160);
      local_5c = (float)iVar1;
    }
  }
  fVar7 = 0.0;
  if (((-1 < param_3) && ((uint)param_3 < uVar4)) &&
     (iVar1 = FUN_00ebaf00(this_00,param_3), iVar1 != 0)) {
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    get_total_counts_in_party_aux(this,param_3,&local_50,&local_4c,&local_48,&local_44);
    uVar4 = *(uint *)(this + 0x14160);
    fVar7 = (float)(local_50 - local_4c);
  }
  fVar5 = (fVar7 + local_5c) / local_60;
  if (fVar5 < 1.0) {
    fVar5 = 1.0 - 1.0 / fVar5;
  }
  else {
    fVar5 = fVar5 - 1.0;
  }
  fVar6 = (fVar7 + local_5c + local_60) / 50.0;
  fVar7 = 0.5;
  if ((0.5 <= fVar6) && (fVar7 = 1.0, fVar6 <= 1.0)) {
    fVar7 = fVar6;
  }
  fVar6 = floorf(fVar5 * fVar7);
  iVar1 = (int)fVar6;
  if (0.5 < fVar5 * fVar7 - fVar6) {
    iVar1 = (int)fVar6 + 1;
  }
  if (((uint)param_1 < uVar4) && (iVar2 = FUN_00ebaf00(this_00,param_1), iVar2 != 0)) {
    pPVar3 = (Party *)rglHash_vector<Party>::operator[](this_00,param_1);
    iVar2 = Party::get_skill_level(pPVar3,0xf);
    uVar4 = *(uint *)(this + 0x14160);
    iVar1 = iVar1 + iVar2 / 2;
  }
  if (((uint)param_2 < uVar4) && (iVar2 = FUN_00ebaf00(this_00,param_2), iVar2 != 0)) {
    pPVar3 = (Party *)rglHash_vector<Party>::operator[](this_00,param_2);
    iVar2 = Party::get_skill_level(pPVar3,0xf);
    iVar1 = iVar1 - iVar2 / 2;
  }
  if (0x14 < iVar1) {
    iVar1 = 0x14;
  }
  iVar2 = -0x14;
  if (-0x15 < iVar1) {
    iVar2 = iVar1;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}

