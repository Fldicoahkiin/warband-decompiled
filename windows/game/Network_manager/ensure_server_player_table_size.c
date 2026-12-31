// Network_manager::ensure_server_player_table_size(int const&, int const&, int const&)  Windows 0x485660

uint FUN_00485660(int *param_1,int *param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined1 local_b8;
  undefined4 local_b4 [37];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = *param_1;
  uVar2 = (int)((&DAT_00dd9df0)[iVar1 * 0x4084 + *param_2 * 4 + 0x3c78] -
               (&DAT_00dd9df0)[iVar1 * 0x4084 + *param_2 * 4 + 0x3c77]) / 0xc0;
  if (uVar2 < *param_3) {
    do {
      FUN_00452e40(local_b4);
      local_c0 = 0;
      local_bc = 0;
      local_b8 = 0;
      local_20 = 0;
      local_1c = 0;
      local_18 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      FUN_0048a5b0(&local_c0);
      FUN_00452ed0();
      iVar3 = (&DAT_00dd9df0)[iVar1 * 0x4084 + *param_2 * 4 + 0x3c78] -
              (&DAT_00dd9df0)[iVar1 * 0x4084 + *param_2 * 4 + 0x3c77];
      uVar2 = iVar3 * 0x2aaaaaab;
    } while ((uint)(iVar3 / 0xc0) < *param_3);
  }
  return uVar2;
}

