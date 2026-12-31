// Server_player_data_cell::get_priority_multiplier(unsigned int)  macOS 0x100a66cba

float FUN_100a66cba(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < param_2) {
    iVar2 = param_2 - param_1;
    iVar1 = 810000;
    if (iVar2 < 0x1e) {
      iVar1 = iVar2 * iVar2 * iVar2 * iVar2;
    }
  }
  else {
    iVar2 = (-3 - param_1) + DAT_102822390;
    iVar1 = 99;
    if (iVar2 < 100) {
      iVar1 = iVar2;
    }
    iVar2 = 1;
    if (0 < iVar1) {
      iVar2 = iVar1;
    }
    iVar1 = 200;
    if ((int)(param_1 - param_2) < 0xc9) {
      iVar1 = param_1 - param_2;
    }
    iVar1 = iVar1 * iVar2 * iVar2;
  }
  return (float)iVar1;
}

