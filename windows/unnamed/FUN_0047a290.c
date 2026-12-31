// FUN_0047a290  Windows 0x47a290

void __thiscall
FUN_0047a290(int param_1,int *param_2,int *param_3,int *param_4,int *param_5,char *param_6)

{
  int *piVar1;
  int iVar2;
  
  FUN_0046b610(1);
  piVar1 = param_2;
  iVar2 = (&DAT_00dd842c)[*param_2] * *param_3 + *param_4;
  param_2 = (int *)(iVar2 + 1);
  FUN_00485330(piVar1,&param_2);
  iVar2 = iVar2 * 0x34;
  if ((*(int *)(*(int *)(&DAT_00fc052c + param_1 + *piVar1 * 0x10) + 0xc + iVar2) != *param_5) ||
     (*param_6 != '\0')) {
    *(int *)(*(int *)(&DAT_00fc052c + param_1 + *piVar1 * 0x10) + 0xc + iVar2) = *param_5;
    *(int *)(*(int *)(&DAT_00fc052c + param_1 + *piVar1 * 0x10) + 0x30 + iVar2) =
         *(int *)(&DAT_00fc07a8 + param_1) + 1;
  }
  FUN_0046b630(1);
  return;
}

