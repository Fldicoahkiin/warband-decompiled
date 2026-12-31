// Server_network::process_team_change_event(int const&, int const&)  Windows 0x48c420

void FUN_0048c420(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined1 local_228 [552];
  
  iVar1 = *param_2;
  iVar2 = *param_1;
  if ((((&DAT_00de900c)[iVar2 * 0x4084] != iVar1) && (iVar1 < 4)) &&
     (bVar3 = DAT_00dd8048 != 1, (&DAT_00de900c)[iVar2 * 0x4084] = iVar1, bVar3)) {
    FUN_0047d160();
    FUN_00480230(local_228,param_1,param_2);
    FUN_0048b710(local_228);
    FUN_0048c210(&DAT_00dd9df0 + iVar2 * 0x4084);
  }
  return;
}

