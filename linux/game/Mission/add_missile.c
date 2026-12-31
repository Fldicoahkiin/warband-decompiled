// Mission::add_missile(bool const&, rglVec3 const&, rglVec3 const&, Item const&, Item const&, int)  Linux 0xff1310

/* Mission::add_missile(bool const&, rglVec3 const&, rglVec3 const&, Item const&, Item const&, int)
    */

ulong __thiscall
Mission::add_missile
          (Mission *this,bool *param_1,rglVec3 *param_2,rglVec3 *param_3,Item *param_4,Item *param_5
          ,int param_6)

{
  uint uVar1;
  Agent *this_00;
  ulong uVar2;
  long in_FS_OFFSET;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float extraout_XMM1_Da;
  float local_2a0;
  float local_29c;
  uint local_28c;
  undefined8 local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 local_270;
  undefined8 local_268;
  undefined4 local_260;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_6 < 0) {
    if (*(int *)param_4 < 0) {
      fVar5 = 0.0;
      fVar3 = 0.0;
      uVar6 = 0;
    }
    else {
      fVar5 = 0.0;
      uVar6 = 0;
      fVar3 = (float)*(int *)((long)*(int *)param_4 * 0xd28 + item_kinds + 0xcdc);
    }
  }
  else {
    this_00 = (Agent *)((ulong)(param_6 & 0xf) * 0x94c0 +
                       *(long *)(*(long *)(this + 0x28) + (ulong)((uint)param_6 >> 4) * 8));
    local_260 = 0;
    uVar1 = *(uint *)(this_00 + 0x120);
    if ((int)uVar1 < 0) {
      local_268 = *(undefined8 *)(this_00 + 0x2f4);
    }
    else {
      local_268 = *(undefined8 *)
                   ((ulong)(uVar1 & 0xf) * 0x94c0 +
                    *(long *)(*(long *)(this + 0x28) + (ulong)(uVar1 >> 4) * 8) + 0x2f4);
    }
    uVar6 = rglMat3::transform_to_parent
                      ((rglMat3 *)(*(long *)(this_00 + 0xa38) + 0x68),(rglVec3 *)&local_268);
    fVar3 = (float)Agent::get_shoot_speed(this_00);
    fVar5 = extraout_XMM1_Da;
  }
  local_2a0 = (float)((ulong)uVar6 >> 0x20);
  local_29c = (float)uVar6;
  local_288 = *(undefined8 *)param_3;
  local_280 = *(undefined8 *)(param_3 + 8);
  rglVec3::normalize((rglVec3 *)&local_288);
  fVar4 = local_2a0 * local_288._4_4_ + local_29c * (float)local_288 + (float)local_280 * fVar5;
  local_288 = CONCAT44(local_288._4_4_ * fVar3 +
                       (local_2a0 - local_288._4_4_ * fVar4) * 0.1 + local_288._4_4_ * fVar4,
                       fVar4 * (float)local_288 + (local_29c - fVar4 * (float)local_288) * 0.1 +
                       (float)local_288 * fVar3);
  local_280 = CONCAT44(local_280._4_4_,
                       (float)local_280 * fVar3 +
                       (fVar5 - (float)local_280 * fVar4) * 0.1 + (float)local_280 * fVar4);
  local_278 = local_288;
  local_270 = local_280;
  fVar5 = (float)rglVec3::normalize((rglVec3 *)&local_278);
  uVar2 = add_missile_aux((bool *)this,(rglVec3 *)param_1,param_2,(rglVec3 *)&local_278,
                          (Item *)param_3,param_4,(int)param_5,fVar5,param_6);
  local_28c = (uint)uVar2;
  if (basic_game._32304_4_ - 2 < 2) {
    MPL_event::MPL_event((MPL_event *)&local_268);
    Network_manager::get_create_new_missile_event
              ((Network_manager *)&network_manager,(MPL_event *)&local_268,(int *)&local_28c);
    Server_network::broadcast_event_to_players_on_map
              ((Server_network *)&DAT_044de8b0,(MPL_event *)&local_268);
    uVar2 = (ulong)local_28c;
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}

