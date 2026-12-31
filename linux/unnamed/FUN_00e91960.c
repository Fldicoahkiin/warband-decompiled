// FUN_00e91960  Linux 0xe91960

void FUN_00e91960(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(cur_mission + 0xd0);
  if (((int)uVar1 < 0) || (cur_mission[0x59cf8] == (Mission)0x0)) {
    DAT_040f33f8 = 0;
    return;
  }
  iVar2 = *(int *)((ulong)(uVar1 & 0xf) * 0x94c0 +
                   *(long *)(*(long *)(cur_mission + 0x28) + (ulong)(uVar1 >> 4) * 8) + 0x120);
  if (iVar2 < 0) {
    Mission::set_player_position_client(cur_mission,uVar1);
  }
  else {
    Mission::set_player_horse_position_client(cur_mission,iVar2);
  }
  DAT_040f33f8 = 0;
  return;
}

