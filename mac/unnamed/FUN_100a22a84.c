// FUN_100a22a84  macOS 0x100a22a84

undefined4 FUN_100a22a84(int *param_1,int *param_2,int *param_3,undefined8 *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  long lVar7;
  undefined *local_40;
  undefined1 local_38;
  
  local_40 = &DAT_10145c148;
  local_38 = 1;
  FUN_100a64712(&DAT_10145c148,1);
  iVar1 = (&DAT_101465114)[*param_1];
  iVar2 = *param_2;
  iVar3 = *param_3;
  FUN_1008eed4c(param_1);
  lVar4 = (&DAT_1028220d0)[(long)*param_1 * 3];
  lVar7 = ((long)iVar3 + (long)iVar2 * (long)iVar1) * 0x30;
  uVar5 = *param_4;
  *(undefined8 *)(lVar4 + 0x14 + lVar7) = param_4[1];
  *(undefined8 *)(lVar4 + 0xc + lVar7) = uVar5;
  uVar6 = FUN_1008df9c8(&local_40);
  return uVar6;
}

