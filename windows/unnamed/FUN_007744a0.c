// FUN_007744a0  Windows 0x7744a0

void FUN_007744a0(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = param_5 * 0x10;
  uVar1 = *(undefined4 *)(iVar5 + 8 + param_2);
  uVar2 = *(undefined4 *)(iVar5 + param_2);
  uVar3 = *(undefined4 *)(iVar5 + 4 + param_2);
  uVar4 = *(undefined4 *)(iVar5 + 0xc + param_2);
  *(uint *)(param_1 + param_4 * 8) = param_5 & 0x7fffffff;
  *(undefined4 *)(param_1 + 4 + param_4 * 8) = 1;
  *(undefined4 *)(iVar5 + param_3) = uVar2;
  *(undefined4 *)(iVar5 + 4 + param_3) = uVar3;
  *(undefined4 *)(iVar5 + 8 + param_3) = uVar1;
  *(undefined4 *)(iVar5 + 0xc + param_3) = uVar4;
  return;
}

