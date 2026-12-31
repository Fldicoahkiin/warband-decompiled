// Multiplayer_data::disconnect_player_later_with_notification(int const&)  Linux 0xe8bae0

/* Multiplayer_data::disconnect_player_later_with_notification(int const&) */

void __thiscall
Multiplayer_data::disconnect_player_later_with_notification(Multiplayer_data *this,int *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  MPL_event *pMVar5;
  undefined8 *puVar6;
  long in_FS_OFFSET;
  byte bVar7;
  MPL_event aMStack_248 [552];
  long local_20;
  
  bVar7 = 0;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  MPL_event::MPL_event(aMStack_248);
  if (basic_game._32304_4_ == 1) {
    Network_manager::get_client_disconnect_event((Network_manager *)&network_manager,aMStack_248);
  }
  else {
    Network_manager::get_server_disconnect_event((Network_manager *)&network_manager,aMStack_248);
  }
  iVar4 = *param_1;
  lVar1 = (long)iVar4;
  if ((this[lVar1 * 0x103c8 + 0x178] == (Multiplayer_data)0x0) &&
     ((basic_game._32304_4_ == 1 || (*(int *)(this + lVar1 * 0x103c8 + 0x158) != 0)))) {
    lVar2 = lVar1 * 0x103c8;
    puVar6 = *(undefined8 **)(this + lVar2 + 0xf568);
    if (puVar6 == *(undefined8 **)(this + lVar2 + 0xf570)) {
      std::vector<MPL_event,std::allocator<MPL_event>>::_M_emplace_back_aux<MPL_event_const&>
                ((vector<MPL_event,std::allocator<MPL_event>> *)(this + lVar2 + 0xf560),aMStack_248)
      ;
      lVar1 = (long)*param_1;
    }
    else {
      lVar3 = 0;
      if (puVar6 != (undefined8 *)0x0) {
        pMVar5 = aMStack_248;
        for (lVar3 = 0x45; lVar3 != 0; lVar3 = lVar3 + -1) {
          *puVar6 = *(undefined8 *)pMVar5;
          pMVar5 = (MPL_event *)((long)pMVar5 + ((ulong)bVar7 * -2 + 1) * 8);
          puVar6 = puVar6 + (ulong)bVar7 * -2 + 1;
        }
        lVar3 = *(long *)(this + lVar2 + 0xf568);
        iVar4 = *param_1;
      }
      *(long *)(this + lVar1 * 0x103c8 + 0xf568) = lVar3 + 0x228;
      lVar1 = (long)iVar4;
    }
  }
  lVar1 = lVar1 * 0x103c8;
  this[lVar1 + 0x178] = (Multiplayer_data)0x1;
  *(long *)(this + lVar1 + 0x188) = (&rgl_cur_msec)[*(int *)(this + lVar1 + 0x180)] + 300000;
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

