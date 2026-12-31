// Multiplayer_data::get_player_with_agent_id(int const&)  Windows 0x47a560

int __thiscall FUN_0047a560(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)(param_1 + 0xf344);
  while ((piVar2[-0x3c85] != 2 || (*piVar2 != *param_2))) {
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x4084;
    if (0xf9 < iVar1) {
      return -1;
    }
  }
  return iVar1;
}

