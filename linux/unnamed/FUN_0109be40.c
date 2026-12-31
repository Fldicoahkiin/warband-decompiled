// FUN_0109be40  Linux 0x109be40

void FUN_0109be40(Agent *param_1)

{
  byte bVar1;
  int iVar2;
  long in_FS_OFFSET;
  int local_18 [2];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  iVar2 = Agent::get_weapon_item(param_1,0);
  if (-1 < iVar2) {
    bVar1 = *(byte *)((long)iVar2 * 0xd28 + item_kinds + 0xcb0);
    if ((((bVar1 - 8 < 3) || (bVar1 - 0x10 < 2)) && (*(int *)(param_1 + 0x909c) == 1)) &&
       (*(int *)(param_1 + 0x90a0) == 0)) {
      local_18[0] = 0x1b7;
      local_18[1] = 1;
      Agent::set_action_channel(param_1,local_18 + 1,local_18);
    }
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

