// FUN_011278e0  Linux 0x11278e0

void FUN_011278e0(uint *param_1,uint *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = -(uint)(*param_3 <= (int)*param_2);
  uVar5 = -(uint)(param_3[1] <= (int)param_2[1]);
  uVar6 = -(uint)(param_3[2] <= (int)param_2[2]);
  uVar7 = -(uint)(param_3[3] <= (int)param_2[3]);
  *param_1 = param_1[1] & uVar4 | ~uVar4 & *param_1;
  param_1[1] = param_1[2] & uVar5 | ~uVar5 & param_1[1];
  param_1[2] = param_1[3] & uVar6 | ~uVar6 & param_1[2];
  param_1[3] = ~uVar7 & param_1[3];
  iVar1 = param_3[1];
  iVar2 = param_3[2];
  iVar3 = param_3[3];
  *param_2 = uVar4 & *param_2 - *param_3 | ~uVar4 & *param_2;
  param_2[1] = uVar5 & param_2[1] - iVar1 | ~uVar5 & param_2[1];
  param_2[2] = uVar6 & param_2[2] - iVar2 | ~uVar6 & param_2[2];
  param_2[3] = uVar7 & param_2[3] - iVar3 | ~uVar7 & param_2[3];
  *param_3 = *param_3 >> 1;
  param_3[1] = param_3[1] >> 1;
  param_3[2] = param_3[2] >> 1;
  param_3[3] = param_3[3] >> 1;
  return;
}

