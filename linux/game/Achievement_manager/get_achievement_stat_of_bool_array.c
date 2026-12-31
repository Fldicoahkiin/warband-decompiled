// Achievement_manager::get_achievement_stat_of_bool_array(int, int)  Linux 0xfdc170

/* Achievement_manager::get_achievement_stat_of_bool_array(int, int) */

bool __thiscall
Achievement_manager::get_achievement_stat_of_bool_array
          (Achievement_manager *this,int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_2 % 0x1e;
  if (iVar1 < 0) {
    iVar1 = iVar1 + 0x1e;
  }
  iVar1 = *(int *)(*(long *)(this + (long)param_1 * 0xc0 + 0x120) + (long)(param_2 / 0x1e) * 4) >>
          ((byte)iVar1 & 0x1f);
  uVar2 = -(iVar1 >> 0x1f);
  return (iVar1 + uVar2 & 1) != uVar2;
}

