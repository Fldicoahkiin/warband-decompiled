// Client_network::disconnect_player_immediate(int const&)  Linux 0xe92120

/* Client_network::disconnect_player_immediate(int const&) */

void __thiscall Client_network::disconnect_player_immediate(Client_network *this,int *param_1)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *param_1;
  lVar2 = (long)iVar1 * 0x103c8;
  Network_player::set_active_state((Network_player *)(&DAT_03117f78 + (long)iVar1 * 0x40f2),0);
  *(long *)(&DAT_03117f88 + lVar2) = (&rgl_cur_msec)[*(int *)(&DAT_03117f80 + lVar2)] + 5000000;
  Network_player::reset((Network_player *)(&DAT_03117f78 + (long)iVar1 * 0x40f2));
  return;
}

