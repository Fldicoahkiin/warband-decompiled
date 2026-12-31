// Client_network::disconnect_player_immediate(int const&)  Windows 0x46ef90

void FUN_0046ef90(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *param_1;
  iVar4 = iVar1 * 0x10210;
  FUN_0048a730(0);
  uVar2 = (&DAT_008b84c8)[*(int *)(&DAT_00dd9df8 + iVar4) * 2];
  iVar3 = (&DAT_008b84cc)[*(int *)(&DAT_00dd9df8 + iVar4) * 2];
  *(uint *)(&DAT_00dd9e00 + iVar4) = uVar2 + 5000000;
  *(uint *)(&DAT_00dd9e04 + iVar4) = iVar3 + (uint)(0xffb3b4bf < uVar2);
  FUN_0048b100(&DAT_00dd9df0 + iVar1 * 0x4084);
  return;
}

