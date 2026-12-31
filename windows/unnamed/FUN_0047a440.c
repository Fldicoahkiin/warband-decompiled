// FUN_0047a440  Windows 0x47a440

void __thiscall FUN_0047a440(int param_1,int *param_2,int *param_3,int *param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0046b610(1);
  piVar2 = param_2;
  iVar3 = (&DAT_00dd842c)[*param_2] * *param_3 + *param_4;
  param_2 = (int *)(iVar3 + 1);
  FUN_00485330(piVar2,&param_2);
  puVar1 = (undefined4 *)(*(int *)(&DAT_00fc052c + param_1 + *piVar2 * 0x10) + 0x10 + iVar3 * 0x34);
  *puVar1 = *param_5;
  puVar1[1] = param_5[1];
  puVar1[2] = param_5[2];
  puVar1[3] = param_5[3];
  FUN_0046b630(1);
  return;
}

