// FUN_100a22b48  macOS 0x100a22b48

undefined8 FUN_100a22b48(int *param_1,int *param_2,int *param_3)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *local_38;
  undefined1 local_30;
  
  local_38 = &DAT_10145c148;
  local_30 = 1;
  FUN_100a64712(&DAT_10145c148,1);
  iVar2 = (&DAT_101465114)[*param_1];
  iVar3 = *param_2;
  iVar4 = *param_3;
  FUN_1008eed4c(param_1);
  uVar1 = *(undefined8 *)
           ((&DAT_1028220d0)[(long)*param_1 * 3] + 0xc +
           ((long)iVar4 + (long)iVar3 * (long)iVar2) * 0x30);
  FUN_1008df9c8(&local_38);
  return uVar1;
}

