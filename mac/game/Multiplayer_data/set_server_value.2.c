// Multiplayer_data::set_server_value(int const&, int const&, int const&, int const&, bool const&)  macOS 0x100a228e2

void FUN_100a228e2(int *param_1,int *param_2,int *param_3,int *param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined *local_48;
  undefined1 local_40;
  char *local_38;
  
  local_48 = &DAT_10145c148;
  local_40 = 1;
  local_38 = param_5;
  FUN_100a64712(&DAT_10145c148,1);
  iVar1 = (&DAT_101465114)[*param_1];
  iVar2 = *param_2;
  iVar3 = *param_3;
  FUN_1008eed4c(param_1);
  lVar4 = ((long)iVar3 + (long)iVar2 * (long)iVar1) * 0x30;
  if ((*(int *)((&DAT_1028220d0)[(long)*param_1 * 3] + lVar4) != *param_4) || (*local_38 != '\0')) {
    *(int *)((&DAT_1028220d0)[(long)*param_1 * 3] + lVar4) = *param_4;
    *(int *)((&DAT_1028220d0)[(long)*param_1 * 3] + 0x2c + lVar4) = DAT_102822390 + 1;
  }
  FUN_1008df9c8(&local_48);
  return;
}

