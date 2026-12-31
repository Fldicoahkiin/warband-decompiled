// Client_network::disconnect_player_immediate(int const&)  Windows 0x46ef90

void FUN_0046ef90(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *param_1 * 0x10210;
  FUN_0048a730(0);
  uVar1 = (&DAT_008b84c8)[*(int *)(&DAT_00dd9df8 + iVar3) * 2];
  iVar2 = (&DAT_008b84cc)[*(int *)(&DAT_00dd9df8 + iVar3) * 2];
  *(uint *)(&DAT_00dd9e00 + iVar3) = uVar1 + 5000000;
  *(uint *)(&DAT_00dd9e04 + iVar3) = iVar2 + (uint)(0xffb3b4bf < uVar1);
  FUN_0048b100();
  return;
}

