// Achievement_manager::OnAchievementStored(UserAchievementStored_t*)  Windows 0x49b4b0

void __thiscall FUN_0049b4b0(int param_1,int *param_2)

{
  char acStack_80 [128];
  
  if ((*(int *)(param_1 + 0x36a8) == *param_2) && (*(int *)(param_1 + 0x36ac) == param_2[1])) {
    if (param_2[0x24] == 0) {
      __snprintf(acStack_80,0x80,"Achievement \'%s\' unlocked!",(int)param_2 + 9);
    }
    else {
      __snprintf(acStack_80,0x80,"Achievement \'%s\' progress callback, (%d,%d)\n",(int)param_2 + 9,
                 param_2[0x23],param_2[0x24]);
    }
    (**(code **)(PTR_vftable_008617a0 + 0x28))(acStack_80);
  }
  return;
}

