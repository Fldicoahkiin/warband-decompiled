// Multiplayer_data::set_server_value(int const&, int const&, int const&, int const&, bool const&)  Windows 0x47a1f0

void __thiscall
FUN_0047a1f0(int param_1,int *param_2,int *param_3,int *param_4,int *param_5,char *param_6)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0046b610(1);
  piVar1 = param_2;
  iVar3 = (&DAT_00dd842c)[*param_2] * *param_3 + *param_4;
  param_2 = (int *)(iVar3 + 1);
  FUN_00485330(piVar1,&param_2);
  iVar3 = iVar3 * 0x34;
  piVar2 = (int *)(*(int *)(&DAT_00fc052c + param_1 + *piVar1 * 0x10) + iVar3);
  if ((*piVar2 != *param_5) || (*param_6 != '\0')) {
    *piVar2 = *param_5;
    *(int *)(*(int *)(&DAT_00fc052c + param_1 + *piVar1 * 0x10) + 0x30 + iVar3) =
         *(int *)(&DAT_00fc07a8 + param_1) + 1;
  }
  FUN_0046b630(1);
  return;
}

