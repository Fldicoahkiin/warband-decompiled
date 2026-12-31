// Party::set_move_mode_point(rglVec2 const&)  macOS 0x100910750

void FUN_100910750(long param_1,undefined8 *param_2)

{
  long lVar1;
  
  *(undefined4 *)(param_1 + 0x5388) = 1;
  *(undefined8 *)(param_1 + 0x538c) = *param_2;
  lVar1 = FUN_10090dd52(DAT_1018450c0,param_2,*(undefined8 *)(param_1 + 0x5360));
  *(long *)(param_1 + 0x5398) = lVar1;
  if (*(int *)(param_1 + 0x5374) != *(int *)(lVar1 + 8)) {
    *(undefined4 *)(param_1 + 0x5370) = 0;
    *(undefined4 *)(param_1 + 0x5378) = 1;
  }
  return;
}

