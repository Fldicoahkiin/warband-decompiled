// Achievement_manager::unlock_achievement(int, bool)  Linux 0xfdcb90

/* Achievement_manager::unlock_achievement(int, bool) */

void __thiscall
Achievement_manager::unlock_achievement(Achievement_manager *this,int param_1,bool param_2)

{
  if ((this[0x3d50] == (Achievement_manager)0x0) || (rgl_config._208_4_ != 0)) {
    return;
  }
  FUN_00fdcaf0(this,param_1,param_2);
  return;
}

