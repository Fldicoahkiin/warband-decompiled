// Achievement_manager::unlock_achievement(int)  Linux 0xfdcb60

/* Achievement_manager::unlock_achievement(int) */

void __thiscall Achievement_manager::unlock_achievement(Achievement_manager *this,int param_1)

{
  if ((this[0x3d50] == (Achievement_manager)0x0) || (rgl_config._208_4_ != 0)) {
    return;
  }
  FUN_00fdcaf0(this,param_1,1);
  return;
}

