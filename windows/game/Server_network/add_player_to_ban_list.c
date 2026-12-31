// Server_network::add_player_to_ban_list(unsigned long long const&, int const&, rglString const&, bool const&, int const&)  Windows 0x490610

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00490610(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_0046b610(1);
  puVar1 = DAT_01d9a510;
  local_8 = *param_1;
  local_4 = param_1[1];
  if (DAT_01d9a50c == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = DAT_01d9a514 - DAT_01d9a50c >> 3;
  }
  if ((uint)((int)DAT_01d9a510 - DAT_01d9a50c >> 3) < uVar2) {
    *DAT_01d9a510 = local_8;
    DAT_01d9a510[1] = local_4;
    DAT_01d9a510 = puVar1 + 2;
  }
  else {
    FUN_004895f0(DAT_01d9a510,1,&local_8);
  }
  local_8 = DAT_01d9a520;
  local_4 = 0;
  if (DAT_01d9a518 != 0) {
    FUN_00479cb0(DAT_01d9a518);
  }
  FUN_0048a530(local_8,local_4,1,1);
  FUN_0046b630(1);
  if (DAT_0087c3a8 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = DAT_0087c3b0 - DAT_0087c3a8 >> 2;
  }
  if ((uint)((int)DAT_0087c3ac - DAT_0087c3a8 >> 2) < uVar2) {
    *DAT_0087c3ac = *param_2;
    DAT_0087c3ac = DAT_0087c3ac + 1;
  }
  else {
    FUN_00438900(DAT_0087c3ac,1,param_2);
  }
  param_2 = (undefined4 *)((float)((float10)_DAT_008b84c8 / (float10)100000.0) + 3600.0);
  if (DAT_0087c3b8 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = DAT_0087c3c0 - DAT_0087c3b8 >> 2;
  }
  if ((uint)((int)DAT_0087c3bc - DAT_0087c3b8 >> 2) < uVar2) {
    *DAT_0087c3bc = (float)param_2;
    DAT_0087c3bc = DAT_0087c3bc + 1;
    return;
  }
  FUN_004765b0(DAT_0087c3bc,1,&param_2);
  return;
}

