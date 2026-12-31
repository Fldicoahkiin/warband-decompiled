// Agent::get_weapon_speed(int, bool) const  Linux 0x108b370

/* Agent::get_weapon_speed(int, bool) const */

void __thiscall Agent::get_weapon_speed(Agent *this,int param_1,bool param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  long in_FS_OFFSET;
  undefined4 local_cc;
  ulong local_c8 [2];
  long local_b8 [17];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_2) {
    iVar2 = *(int *)(this + (long)param_1 * 4 + 0xa00);
    if (((iVar2 < 0) || (*(int *)(this + (long)iVar2 * 8 + 0x9a4) < 0)) ||
       ((param_1 != 0 && (*(int *)(this + 0xa10) != 0)))) goto LAB_0108b498;
    local_c8[0] = *(ulong *)(this + (long)iVar2 * 8 + 0x9a4);
  }
  else {
    local_c8[0] = get_weapon_item(this,param_1);
  }
  if (-1 < (int)local_c8[0]) {
    lVar4 = (long)(int)local_c8[0] * 0xd28 + item_kinds;
    Item::speed_rating((Item *)local_c8);
    bVar1 = *(byte *)(lVar4 + 0xcb0);
    if (bVar1 < 0x12) {
      if ((0x3071cUL >> ((ulong)bVar1 & 0x3f) & 1) != 0) {
        uVar3 = get_weapon_item(this,1);
        FUN_0107cf00(local_c8[0] & 0xffffffff,~uVar3 >> 0x1f);
        bVar1 = *(byte *)(lVar4 + 0xcb0);
      }
      if (1 < bVar1 - 3) {
        if (bVar1 == 7) {
          local_b8[0] = (long)*(int *)(this + 0x2d0);
          local_b8[1] = 0x1a;
          basic_game._2048_8_ = 0;
          if (*(int *)(cur_game + 0x194f4) != 0) {
            rglString::same_as((rglString *)(script_manager + 0x2378),
                               (rglString *)(cur_game + 0x194f8));
          }
          local_cc = 2;
          if (-1 < DAT_040f3e1c) {
            Statement_block::run_aux
                      (DAT_040f3e1c * 0x150 + (int)script_manager + 0xa8,0x200000,(int *)0x0,
                       (longlong *)&local_cc,(int)local_b8);
          }
        }
        goto LAB_0108b498;
      }
    }
    else if (1 < bVar1 - 3) goto LAB_0108b498;
    get_weapon_item(this,1);
  }
LAB_0108b498:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

