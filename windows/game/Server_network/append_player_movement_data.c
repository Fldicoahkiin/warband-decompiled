// Server_network::append_player_movement_data(Network_buffer&, int)  Windows 0x48bd80

void FUN_0048bd80(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  iVar1 = param_2;
  iVar3 = param_2 * 0x10210;
  uVar2 = *(uint *)(&DAT_00de9118 + iVar3) - *(uint *)(&DAT_00de9140 + iVar3);
  local_8 = uVar2 + DAT_008b84d8;
  local_4 = ((*(int *)(&DAT_00de911c + iVar3) - *(int *)(&DAT_00de9144 + iVar3)) -
            (uint)(*(uint *)(&DAT_00de9118 + iVar3) < *(uint *)(&DAT_00de9140 + iVar3))) +
            DAT_008b84dc + (uint)CARRY4(uVar2,DAT_008b84d8);
  FUN_0046da30(&local_8);
  if ((((DAT_008b829c == 0) || (uVar2 = (&DAT_00de9004)[iVar1 * 0x4084], (int)uVar2 < 0)) ||
      (*(int *)(DAT_008b829c + 8) <= (int)uVar2)) ||
     ((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 4 +
               (uVar2 & 0xf) * 0x6200) == 0 ||
      (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 0x30 +
               (uVar2 & 0xf) * 0x6200) != 1)))) {
    param_1 = 1;
    param_2 = 0;
    local_8 = 0;
    FUN_0046dc10(&local_8,&param_1,&param_2);
    return;
  }
  param_1 = 1;
  local_8 = 1;
  param_2 = 0;
  FUN_0046dc10(&local_8,&param_1,&param_2);
  local_8 = *(int *)(&DAT_00de9118 + iVar3);
  local_4 = *(int *)(&DAT_00de911c + iVar3);
  FUN_0046da30(&local_8);
  param_2 = 0x3c23d70a;
  param_1 = 0xc2480000;
  local_8 = 0x11;
  FUN_0046dd80(&DAT_00de9120 + iVar3,&local_8,&param_1,&param_2);
  param_2 = 0x3d4ccccd;
  param_1 = 0xc0a00000;
  local_8 = 8;
  FUN_0046dc90(&DAT_00de9130 + iVar3,&local_8,&param_1,&param_2);
  param_2 = 0x3d4ccccd;
  param_1 = 0xc0a00000;
  local_8 = 10;
  FUN_0046dc90(&DAT_00de9134 + iVar3,&local_8,&param_1,&param_2);
  param_2 = 0x3c23d70a;
  param_1 = 0xc0800000;
  local_8 = 10;
  FUN_0046dc90(&DAT_00de9138 + iVar3,&local_8,&param_1,&param_2);
  return;
}

