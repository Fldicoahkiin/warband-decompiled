// Multiplayer_data::kick_player_later_with_notification(int const&)  Windows 0x47a950

void __thiscall FUN_0047a950(int param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined1 local_228 [552];
  
  FUN_0047d160();
  FUN_0047ea60(local_228);
  if ((*(char *)(*param_2 * 0x10210 + 0x150 + param_1) == '\0') &&
     ((DAT_00dd8048 == 1 || (*(int *)(*param_2 * 0x10210 + 0x130 + param_1) != 0)))) {
    FUN_004772a0(local_228);
  }
  *(undefined1 *)(*param_2 * 0x10210 + 0x150 + param_1) = 1;
  piVar1 = (int *)(*param_2 * 0x10210 + 0x158 + param_1);
  uVar2 = (&DAT_008b84c8)[*piVar1 * 2];
  iVar3 = (&DAT_008b84cc)[*piVar1 * 2];
  piVar1[2] = uVar2 + 300000;
  piVar1[3] = iVar3 + (uint)(0xfffb6c1f < uVar2);
  return;
}

