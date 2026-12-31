// Agent::try_equip_weapon(int const&)  macOS 0x100a86a54

void FUN_100a86a54(long param_1,int *param_2)

{
  int iVar1;
  int local_28 [2];
  long local_20;
  
  local_20 = *(long *)PTR____stack_chk_guard_100c10798;
  local_28[0] = *(int *)(param_1 + 0xa00);
  local_28[1] = *(int *)(param_1 + 0xa04);
  iVar1 = *param_2;
  if ((local_28[1] == iVar1) && (*(int *)(param_1 + 0xa10) == 0)) {
    local_28[1] = -1;
  }
  else if ((local_28[0] != iVar1) && (-1 < *(int *)(param_1 + 0x9a4 + (long)iVar1 * 8))) {
    iVar1 = FUN_100a8698e(param_1,(long)iVar1,-1 < local_28[0]);
    if (-1 < iVar1) {
      local_28[iVar1] = *param_2;
      if (((iVar1 != 0) && (-1 < local_28[0])) && (*(int *)(param_1 + 0xa10) != 0)) {
        local_28[0] = -1;
      }
    }
  }
  FUN_100a86b0e(param_1,local_28);
  if (*(long *)PTR____stack_chk_guard_100c10798 != local_20) {
                    /* WARNING: Subroutine does not return */
    ___stack_chk_fail();
  }
  return;
}

