// Achievement_manager::OnUserStatsStored(UserStatsStored_t*)  Linux 0xfdcf80

/* Achievement_manager::OnUserStatsStored(UserStatsStored_t*) */

void __thiscall
Achievement_manager::OnUserStatsStored(Achievement_manager *this,UserStatsStored_t *param_1)

{
  long in_FS_OFFSET;
  long local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if ((*(long *)param_1 == *(long *)(this + 0x3d38)) && (*(int *)(param_1 + 8) == 8)) {
    local_1c = 0;
    local_18 = 0;
    local_20 = 1;
    local_28 = *(long *)param_1;
    OnUserStatsReceived(this,(UserStatsReceived_t *)&local_28);
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

