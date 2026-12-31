// Server_network::get_player_position(int const&) const  Windows 0x48bcc0

void FUN_0048bcc0(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *param_2 * 0x10210;
  uVar2 = (&DAT_00de9004)[*param_2 * 0x4084];
  if ((-1 < (int)uVar2) && ((int)uVar2 < *(int *)(DAT_008b829c + 8))) {
    iVar3 = *(int *)(DAT_008b829c + 0x20);
    if ((*(int *)(*(int *)(iVar3 + (uVar2 >> 4) * 4) + 4 + (uVar2 & 0xf) * 0x6200) != 0) &&
       (*(int *)(*(int *)(iVar3 + (uVar2 >> 4) * 4) + 0x30 + (uVar2 & 0xf) * 0x6200) == 1)) {
      puVar1 = (undefined4 *)(*(int *)(iVar3 + (uVar2 >> 4) * 4) + 0x40 + (uVar2 & 0xf) * 0x6200);
      *param_1 = *puVar1;
      param_1[1] = puVar1[1];
      uVar4 = puVar1[3];
      param_1[2] = puVar1[2];
      param_1[3] = uVar4;
      return;
    }
  }
  *param_1 = *(undefined4 *)(&DAT_00de9120 + iVar5);
  param_1[1] = *(undefined4 *)(&DAT_00de9124 + iVar5);
  uVar4 = *(undefined4 *)(&DAT_00de912c + iVar5);
  param_1[2] = *(undefined4 *)(&DAT_00de9128 + iVar5);
  param_1[3] = uVar4;
  return;
}

