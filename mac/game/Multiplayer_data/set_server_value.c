// Multiplayer_data::set_server_value(int const&, int const&, int const&, float const&, bool const&)  macOS 0x100a227fc

void FUN_100a227fc(int *param_1,int *param_2,int *param_3,float *param_4,char *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  undefined *local_48;
  undefined1 local_40;
  char *local_38;
  
  local_48 = &DAT_10145c148;
  local_40 = 1;
  local_38 = param_5;
  FUN_100a64712(&DAT_10145c148,1);
  iVar4 = (&DAT_101465114)[*param_1];
  iVar5 = *param_2;
  iVar6 = *param_3;
  FUN_1008eed4c(param_1);
  lVar7 = ((long)iVar6 + (long)iVar5 * (long)iVar4) * 0x30;
  fVar2 = *(float *)((&DAT_1028220d0)[(long)*param_1 * 3] + 4 + lVar7);
  fVar3 = *param_4;
  if (((fVar2 != fVar3) || (NAN(fVar2) || NAN(fVar3))) || (*local_38 != '\0')) {
    pfVar1 = (float *)((&DAT_1028220d0)[(long)*param_1 * 3] + 4 + lVar7);
    *pfVar1 = fVar3;
    pfVar1[10] = (float)(DAT_102822390 + 1);
  }
  FUN_1008df9c8(&local_48);
  return;
}

