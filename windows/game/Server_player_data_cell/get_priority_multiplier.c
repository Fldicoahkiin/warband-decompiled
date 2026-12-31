// Server_player_data_cell::get_priority_multiplier(unsigned int)  Windows 0x47dba0

float10 __thiscall FUN_0047dba0(uint *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *param_1;
  if (uVar1 < param_2) {
    iVar3 = param_2 - uVar1;
    if (0x1d < iVar3) {
      iVar3 = 0x1e;
    }
    return (float10)(iVar3 * iVar3 * iVar3 * iVar3);
  }
  iVar3 = (DAT_01d9a468 - uVar1) + -3;
  if (iVar3 < 1) {
    iVar3 = 1;
  }
  else if (99 < iVar3) {
    iVar3 = 99;
  }
  iVar2 = uVar1 - param_2;
  if (199 < iVar2) {
    iVar2 = 200;
  }
  return (float10)(iVar2 * iVar3 * iVar3);
}

