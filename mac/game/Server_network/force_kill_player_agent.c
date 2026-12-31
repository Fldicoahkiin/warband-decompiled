// Server_network::force_kill_player_agent(Network_player&)  macOS 0x100a50fc2

void FUN_100a50fc2(uint param_1)

{
  long lVar1;
  long lVar2;
  
  if ((-1 < (int)param_1) && ((int)param_1 < *(int *)(DAT_1018450c8 + 0xc))) {
    lVar1 = *(long *)(*(long *)(DAT_1018450c8 + 0x28) + (ulong)(param_1 >> 4) * 8);
    lVar2 = (ulong)(param_1 & 0xf) * 0x94a0;
    if ((*(int *)(lVar1 + 8 + lVar2) != 0) && (*(int *)(lVar1 + 0x34 + lVar2) == 1)) {
      *(undefined1 *)(lVar1 + 0x9290 + lVar2) = 0;
      FUN_100aa13d2(lVar1 + lVar2);
    }
  }
  return;
}

