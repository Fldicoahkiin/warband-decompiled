// Server_network::append_player_movement_data(Network_buffer&, int)  Windows 0x48bd80

void FUN_0048bd80(void *param_1,float param_2)

{
  void *this;
  float fVar1;
  uint uVar2;
  int iVar3;
  int local_8;
  int local_4;
  
  fVar1 = param_2;
  this = param_1;
  iVar3 = (int)param_2 * 0x10210;
  uVar2 = *(uint *)(&DAT_00de9118 + iVar3) - *(uint *)(&DAT_00de9140 + iVar3);
  local_8 = uVar2 + DAT_008b84d8;
  local_4 = ((*(int *)(&DAT_00de911c + iVar3) - *(int *)(&DAT_00de9144 + iVar3)) -
            (uint)(*(uint *)(&DAT_00de9118 + iVar3) < *(uint *)(&DAT_00de9140 + iVar3))) +
            DAT_008b84dc + (uint)CARRY4(uVar2,DAT_008b84d8);
  FUN_0046da30(&local_8);
  if ((((DAT_008b829c == 0) || (uVar2 = (&DAT_00de9004)[(int)fVar1 * 0x4084], (int)uVar2 < 0)) ||
      (*(int *)(DAT_008b829c + 8) <= (int)uVar2)) ||
     ((*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 4 +
               (uVar2 & 0xf) * 0x6200) == 0 ||
      (*(int *)(*(int *)(*(int *)(DAT_008b829c + 0x20) + (uVar2 >> 4) * 4) + 0x30 +
               (uVar2 & 0xf) * 0x6200) != 1)))) {
    param_1 = (void *)0x1;
    param_2 = 0.0;
    local_8 = 0;
    FUN_0046dc10(&local_8,&param_1,&param_2);
    return;
  }
  param_1 = (void *)0x1;
  local_8 = 1;
  param_2 = 0.0;
  FUN_0046dc10(&local_8,&param_1,&param_2);
  local_8 = *(int *)(&DAT_00de9118 + iVar3);
  local_4 = *(int *)(&DAT_00de911c + iVar3);
  FUN_0046da30(&local_8);
  param_2 = 0.01;
  param_1 = (void *)0xc2480000;
  local_8 = 0x11;
  FUN_0046dd80(&DAT_00de9120 + iVar3,&local_8,&param_1,&param_2);
  param_2 = 0.05;
  param_1 = (void *)0xc0a00000;
  local_8 = 8;
  FUN_0046dc90(this,(float *)(&DAT_00de9130 + iVar3),&local_8,(float *)&param_1,&param_2);
  param_2 = 0.05;
  param_1 = (void *)0xc0a00000;
  local_8 = 10;
  FUN_0046dc90(this,(float *)(&DAT_00de9134 + iVar3),&local_8,(float *)&param_1,&param_2);
  param_2 = 0.01;
  param_1 = (void *)0xc0800000;
  local_8 = 10;
  FUN_0046dc90(this,(float *)(&DAT_00de9138 + iVar3),&local_8,(float *)&param_1,&param_2);
  return;
}

