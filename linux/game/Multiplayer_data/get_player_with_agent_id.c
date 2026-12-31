// Multiplayer_data::get_player_with_agent_id(int const&)  Linux 0xe8b9c0

/* Multiplayer_data::get_player_with_agent_id(int const&) */

int __thiscall Multiplayer_data::get_player_with_agent_id(Multiplayer_data *this,int *param_1)

{
  int iVar1;
  Multiplayer_data *pMVar2;
  
  pMVar2 = this + 0x158;
  iVar1 = 0;
  while ((*(int *)pMVar2 != 2 || (*(int *)(pMVar2 + 0xf384) != *param_1))) {
    iVar1 = iVar1 + 1;
    pMVar2 = pMVar2 + 0x103c8;
    if (iVar1 == 0xfa) {
      return -1;
    }
  }
  return iVar1;
}

