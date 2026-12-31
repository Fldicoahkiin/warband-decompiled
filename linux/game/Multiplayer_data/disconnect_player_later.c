// Multiplayer_data::disconnect_player_later(int const&)  Linux 0xe8ba00

/* Multiplayer_data::disconnect_player_later(int const&) */

void __thiscall Multiplayer_data::disconnect_player_later(Multiplayer_data *this,int *param_1)

{
  long lVar1;
  
  lVar1 = (long)*param_1 * 0x103c8;
  this[lVar1 + 0x178] = (Multiplayer_data)0x1;
  *(long *)(this + lVar1 + 0x188) = (&rgl_cur_msec)[*(int *)(this + lVar1 + 0x180)] + 300000;
  return;
}

