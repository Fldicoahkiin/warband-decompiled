// Server_network::process_troop_change_event(int const&, int const&)  Windows 0x48b790

void FUN_0048b790(int *param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 local_228 [552];
  
  iVar1 = *param_2;
  if (((&DAT_00de9010)[*param_1 * 0x4084] != iVar1) &&
     (((iVar1 == -1 || (iVar1 < *(int *)(DAT_008b82a0 + 0x140f4))) &&
      (bVar2 = DAT_00dd8048 != 1, (&DAT_00de9010)[*param_1 * 0x4084] = iVar1, bVar2)))) {
    FUN_0047d160();
    FUN_004802f0(local_228,param_1,param_2);
    FUN_0048b710(local_228);
  }
  return;
}

