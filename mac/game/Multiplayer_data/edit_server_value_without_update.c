// Multiplayer_data::edit_server_value_without_update(int const&, int const&, int const&, int const&)  macOS 0x100a229ca

void FUN_100a229ca(int *param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *local_40;
  undefined1 local_38;
  
  local_40 = &DAT_10145c148;
  local_38 = 1;
  FUN_100a64712(&DAT_10145c148,1);
  iVar1 = (&DAT_101465114)[*param_1];
  iVar2 = *param_2;
  iVar3 = *param_3;
  FUN_1008eed4c(param_1);
  *(undefined4 *)
   ((&DAT_1028220d0)[(long)*param_1 * 3] + ((long)iVar3 + (long)iVar2 * (long)iVar1) * 0x30) =
       *param_4;
  FUN_1008df9c8(&local_40);
  return;
}

