// FUN_0047a4d0  Windows 0x47a4d0

undefined4 * __thiscall
FUN_0047a4d0(int param_1,undefined4 *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  FUN_0046b610(1);
  piVar5 = param_3;
  iVar6 = (&DAT_00dd842c)[*param_3] * *param_4 + *param_5;
  param_3 = (int *)(iVar6 + 1);
  FUN_00485330(piVar5,&param_3);
  iVar6 = iVar6 * 0x34;
  iVar2 = *(int *)(&DAT_00fc052c + param_1 + *piVar5 * 0x10);
  uVar3 = *(undefined4 *)(iVar2 + 0x14 + iVar6);
  iVar1 = iVar2 + 0x10 + iVar6;
  *param_2 = *(undefined4 *)(iVar2 + 0x10 + iVar6);
  uVar4 = *(undefined4 *)(iVar1 + 8);
  param_2[1] = uVar3;
  uVar3 = *(undefined4 *)(iVar1 + 0xc);
  param_2[2] = uVar4;
  param_2[3] = uVar3;
  FUN_0046b630(1);
  return param_2;
}

