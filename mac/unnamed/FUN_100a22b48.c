// FUN_100a22b48  macOS 0x100a22b48

two_doubles FUN_100a22b48(int *param_1,int *param_2,int *param_3)

{
  double dVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  two_doubles tVar7;
  undefined *local_38;
  undefined1 local_30;
  
  local_38 = &DAT_10145c148;
  local_30 = 1;
  FUN_100a64712(&DAT_10145c148,1);
  iVar3 = (&DAT_101465114)[*param_1];
  iVar4 = *param_2;
  iVar5 = *param_3;
  FUN_1008eed4c(param_1);
  lVar6 = ((long)iVar5 + (long)iVar4 * (long)iVar3) * 0x30;
  dVar1 = *(double *)((&DAT_1028220d0)[(long)*param_1 * 3] + 0xc + lVar6);
  dVar2 = *(double *)((&DAT_1028220d0)[(long)*param_1 * 3] + 0x14 + lVar6);
  FUN_1008df9c8(&local_38);
  tVar7.high = dVar2;
  tVar7.low = dVar1;
  return tVar7;
}

