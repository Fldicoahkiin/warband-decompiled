// Network_manager::ensure_server_player_agent_data_size(int const&, int const&)  Windows 0x4849c0

uint FUN_004849c0(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_4;
  
  iVar1 = *param_1 * 0x10210;
  uVar2 = (*(int *)(&DAT_00de8fc0 + iVar1) - *(int *)(&DAT_00de8fbc + iVar1)) * 0x66666667;
  if ((uint)((*(int *)(&DAT_00de8fc0 + iVar1) - *(int *)(&DAT_00de8fbc + iVar1)) / 0x14) < *param_2)
  {
    do {
      local_14 = 0xc61c4000;
      local_c = 0xc61c4000;
      local_10 = 0xc61c4000;
      local_4 = 0;
      FUN_00489df0(&local_14);
      uVar2 = (*(int *)(&DAT_00de8fc0 + iVar1) - *(int *)(&DAT_00de8fbc + iVar1)) / 0x14;
    } while (uVar2 < *param_2);
  }
  return uVar2;
}

