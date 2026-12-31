// Multiplayer_data::disconnect_player_later_with_notification(int const&)  Windows 0x47a880

void __thiscall FUN_0047a880(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 local_228 [552];
  
  FUN_0047d160();
  if (DAT_00dd8048 == 1) {
    FUN_0047ea80(local_228);
  }
  else {
    FUN_0047ea50(local_228);
  }
  if ((*(char *)(*param_2 * 0x10210 + 0x150 + param_1) == '\0') &&
     ((DAT_00dd8048 == 1 || (*(int *)(*param_2 * 0x10210 + 0x130 + param_1) != 0)))) {
    FUN_004772a0(local_228);
  }
  *(undefined1 *)(*param_2 * 0x10210 + 0x150 + param_1) = 1;
  iVar1 = *(int *)(*param_2 * 0x10210 + 0x158 + param_1);
  uVar2 = (&DAT_008b84c8)[iVar1 * 2];
  iVar1 = (&DAT_008b84cc)[iVar1 * 2];
  param_1 = *param_2 * 0x10210 + 0x158 + param_1;
  *(uint *)(param_1 + 8) = uVar2 + 300000;
  *(uint *)(param_1 + 0xc) = iVar1 + (uint)(0xfffb6c1f < uVar2);
  return;
}

