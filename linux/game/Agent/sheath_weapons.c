// Agent::sheath_weapons()  Linux 0x10b2900

/* Agent::sheath_weapons() */

void __thiscall Agent::sheath_weapons(Agent *this)

{
  long in_FS_OFFSET;
  int local_18 [2];
  long local_10;
  
  local_18[1] = 0xffffffff;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  local_18[0] = 0;
  set_wielded_item(this,local_18,local_18 + 1);
  local_18[1] = 0xffffffff;
  local_18[0] = 1;
  set_wielded_item(this,local_18,local_18 + 1);
  update_weapons(this);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

