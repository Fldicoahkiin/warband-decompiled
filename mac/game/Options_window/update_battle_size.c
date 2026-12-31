// Options_window::update_battle_size()  macOS 0x100991a2e

void FUN_100991a2e(long param_1)

{
  long *plVar1;
  code *pcVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  undefined1 local_110 [8];
  undefined1 *local_108;
  undefined1 local_f8 [128];
  undefined1 local_78 [72];
  long local_30;
  
  iVar3 = DAT_1014b37a4;
  local_30 = *(long *)PTR____stack_chk_guard_100c10798;
  fVar4 = (float)(DAT_1014b37a8 - DAT_1014b37a4) * DAT_1014651c4;
  fVar5 = (float)_floorf();
  FUN_1008ee48e(local_78,0x40,"%d",(int)fVar5 + iVar3 + (uint)(0.5 < fVar4 - fVar5));
  plVar1 = *(long **)(param_1 + 0x168);
  pcVar2 = *(code **)(*plVar1 + 0x198);
  FUN_100ab16ee(local_110,local_78);
  (*pcVar2)(plVar1,local_110);
  if (local_108 != local_f8) {
    _free(local_108);
  }
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_30) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

