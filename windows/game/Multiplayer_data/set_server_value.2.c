// Multiplayer_data::set_server_value(int const&, int const&, int const&, float const&, bool const&)  Windows 0x47a150

void __thiscall
FUN_0047a150(int param_1,int *param_2,int *param_3,int *param_4,float *param_5,char *param_6)

{
  float *pfVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0046b610(1);
  piVar2 = param_2;
  iVar3 = (&DAT_00dd842c)[*param_2] * *param_3 + *param_4;
  param_2 = (int *)(iVar3 + 1);
  FUN_00485330(piVar2,&param_2);
  iVar3 = iVar3 * 0x34;
  pfVar1 = (float *)(*(int *)(&DAT_00fc052c + param_1 + *piVar2 * 0x10) + 8 + iVar3);
  if ((*param_5 != *pfVar1) || (*param_6 != '\0')) {
    *pfVar1 = *param_5;
    *(int *)(*(int *)(&DAT_00fc052c + param_1 + *piVar2 * 0x10) + 0x30 + iVar3) =
         *(int *)(&DAT_00fc07a8 + param_1) + 1;
  }
  FUN_0046b630(1);
  return;
}

