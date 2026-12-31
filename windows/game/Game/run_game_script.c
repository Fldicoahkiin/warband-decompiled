// Game::run_game_script(int, int, int)  Windows 0x488650

uint __thiscall FUN_00488650(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  undefined4 local_84;
  int local_80;
  int local_7c;
  uint local_78;
  int local_74;
  
  local_7c = param_3 >> 0x1f;
  local_80 = param_3;
  local_74 = (int)param_4 >> 0x1f;
  local_78 = param_4;
  if (*(int *)(param_1 + 0x19260) != 0) {
    param_4 = FUN_00453140(param_1 + 0x19264);
    if ((char)param_4 != '\0') {
      uVar1 = param_2 << 0x10 | *(uint *)(param_1 + 0x192f4);
      goto LAB_004886bc;
    }
  }
  uVar1 = 0xffffffff;
LAB_004886bc:
  param_4 = param_4 & 0xffffff00;
  local_84 = 2;
  if (-1 < *(int *)(&DAT_00dd9be4 + param_2 * 4)) {
    param_4 = FUN_0053cf40(0x200000,0,&local_84,&local_80,uVar1);
  }
  return param_4;
}

