// Multiplayer_data::edit_server_value_without_update(int const&, int const&, int const&, int const&)  Windows 0x47a3d0

void __thiscall FUN_0047a3d0(int param_1,int *param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  
  FUN_0046b610(1);
  piVar1 = param_2;
  iVar2 = (&DAT_00dd842c)[*param_2] * *param_3 + *param_4;
  param_2 = (int *)(iVar2 + 1);
  FUN_00485330(piVar1,&param_2);
  *(undefined4 *)(iVar2 * 0x34 + *(int *)(&DAT_00fc052c + param_1 + *piVar1 * 0x10)) = *param_5;
  FUN_0046b630(1);
  return;
}

