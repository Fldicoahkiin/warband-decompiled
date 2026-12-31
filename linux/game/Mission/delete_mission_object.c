// Mission::delete_mission_object(int, bool const&)  Linux 0xe9d8e0

/* Mission::delete_mission_object(int, bool const&) */

void __thiscall Mission::delete_mission_object(Mission *this,int param_1,bool *param_2)

{
  long lVar1;
  uint *puVar2;
  uint uVar3;
  ulong uVar4;
  long in_FS_OFFSET;
  uint local_25c [4];
  uint local_24c;
  MPL_event local_248 [552];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  lVar1 = *(long *)((ulong)(param_1 & 0xf) * 0x2b8 +
                    *(long *)(*(long *)(this + 0xd9b0) + (ulong)((uint)param_1 >> 4) * 8) + 0x268);
  local_25c[0] = param_1;
  if (lVar1 != 0) {
    rglScene::do_remove(*(rglScene **)this,*(uint *)(lVar1 + 0x10));
    *(undefined8 *)
     ((ulong)(local_25c[0] & 0xf) * 0x2b8 +
      *(long *)(*(long *)(this + 0xd9b0) + (ulong)(local_25c[0] >> 4) * 8) + 0x268) = 0;
  }
  uVar4 = (ulong)local_25c[0];
  if ((basic_game._32304_4_ - 2 < 2) && (*param_2 != false)) {
    MPL_event::MPL_event(local_248);
    Network_manager::get_delete_mission_object_event
              ((Network_manager *)&network_manager,local_248,(int *)local_25c);
    Server_network::broadcast_event_to_players_on_map((Server_network *)&DAT_044de8b0,local_248);
    uVar4 = (ulong)local_25c[0];
  }
  local_24c = (uint)uVar4;
  *(undefined4 *)
   ((ulong)(local_24c & 0xf) * 0x2b8 + *(long *)(*(long *)(this + 0xd9b0) + (uVar4 >> 4) * 8) + 8) =
       0;
  puVar2 = *(uint **)(this + 0xd9a0);
  if (puVar2 == *(uint **)(this + 0xd9a8)) {
    std::vector<int,std::allocator<int>>::_M_emplace_back_aux<int>
              ((vector<int,std::allocator<int>> *)(this + 0xd998),(int *)&local_24c);
  }
  else {
    if (puVar2 != (uint *)0x0) {
      *puVar2 = local_24c;
    }
    *(uint **)(this + 0xd9a0) = puVar2 + 1;
  }
  if (*(int *)(this + 0xd990) - 1U == local_24c) {
    *(undefined4 *)(this + 0xd990) = 0;
    uVar3 = *(int *)(this + 0xd994) - 1;
    if (-1 < (int)uVar3) {
      do {
        if (*(int *)((ulong)(uVar3 & 0xf) * 0x2b8 +
                     *(long *)(*(long *)(this + 0xd9b0) + (ulong)(uVar3 >> 4) * 8) + 8) != 0) {
          *(uint *)(this + 0xd990) = uVar3 + 1;
          break;
        }
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0xffffffff);
    }
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

