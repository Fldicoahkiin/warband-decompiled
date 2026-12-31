// Agent::try_equip_weapon(int const&)  Linux 0x10ac680

/* Agent::try_equip_weapon(int const&) */

void __thiscall Agent::try_equip_weapon(Agent *this,int *param_1)

{
  int iVar1;
  int iVar2;
  long in_FS_OFFSET;
  bool local_2d;
  int local_2c;
  int local_28 [2];
  long local_20;
  
  local_28[1] = *(int *)(this + 0xa04);
  iVar1 = *param_1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_28[0] = *(int *)(this + 0xa00);
  if ((iVar1 == local_28[1]) && (*(int *)(this + 0xa10) == 0)) {
    local_28[1] = -1;
  }
  else if ((local_28[0] != iVar1) && (-1 < *(int *)(this + (long)iVar1 * 8 + 0x9a4))) {
    local_2d = (bool)((byte)~(byte)((uint)local_28[0] >> 0x18) >> 7);
    local_2c = iVar1;
    iVar2 = get_weapon_wield_index(this,&local_2c,&local_2d);
    if ((-1 < iVar2) &&
       (((local_28[iVar2] = iVar1, iVar2 != 0 && (-1 < local_28[0])) &&
        (*(int *)(this + 0xa10) != 0)))) {
      local_28[0] = -1;
    }
  }
  update_weapons_if_necessary(this,local_28);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

