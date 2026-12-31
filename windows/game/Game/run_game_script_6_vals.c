// Game::run_game_script_6_vals(int, int, int, int, int, int, int)  Windows 0x46d290

uint __thiscall
FUN_0046d290(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7,
            uint param_8)

{
  uint uVar1;
  undefined4 local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  uint local_58;
  int local_54;
  
  local_7c = param_3 >> 0x1f;
  local_80 = param_3;
  local_74 = param_4 >> 0x1f;
  local_78 = param_4;
  local_6c = param_5 >> 0x1f;
  local_70 = param_5;
  local_64 = param_6 >> 0x1f;
  local_68 = param_6;
  local_5c = param_7 >> 0x1f;
  local_60 = param_7;
  local_54 = (int)param_8 >> 0x1f;
  local_58 = param_8;
  if (*(int *)(param_1 + 0x19260) != 0) {
    param_8 = FUN_00453140(param_1 + 0x19264);
    if ((char)param_8 != '\0') {
      uVar1 = param_2 << 0x10 | *(uint *)(param_1 + 0x192f4);
      goto LAB_0046d33c;
    }
  }
  uVar1 = 0xffffffff;
LAB_0046d33c:
  param_8 = param_8 & 0xffffff00;
  local_84 = 6;
  if (-1 < *(int *)(&DAT_00dd9be4 + param_2 * 4)) {
    param_8 = FUN_0053cf40(0x200000,0,&local_84,&local_80,uVar1);
  }
  return param_8;
}

