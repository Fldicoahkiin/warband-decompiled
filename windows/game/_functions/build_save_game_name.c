// build_save_game_name(char*, int, char const*)  Windows 0x540000

void FUN_00540000(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 local_108;
  undefined1 local_104 [260];
  
  FUN_00404380(local_104,0x104,&DAT_007c0dd8);
  local_108 = 0x104;
  FUN_004dd370(local_104,&local_108);
  FUN_00404380(param_1,0x200,"%s%s/sg%d%d.sav",local_104,param_3,param_2 / 10,param_2 % 10);
  return;
}

