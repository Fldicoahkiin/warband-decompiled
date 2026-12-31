// FUN_004209c0  Windows 0x4209c0

void __thiscall
FUN_004209c0(int param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            undefined4 param_6)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  pfVar1 = param_2;
  local_2c = *param_2;
  local_28 = param_2[1];
  local_24 = param_2[2];
  uVar4 = FUN_0041c5c0(&local_2c);
  pfVar2 = param_3;
  local_2c = *pfVar1 + *param_3;
  local_28 = pfVar1[1];
  local_24 = pfVar1[2];
  local_1c = FUN_0041c5c0(&local_2c);
  local_2c = *pfVar1 + *pfVar2;
  local_28 = pfVar2[1] + pfVar1[1];
  local_24 = pfVar1[2];
  local_18 = FUN_0041c5c0(&local_2c);
  local_2c = *pfVar1;
  local_28 = pfVar2[1] + pfVar1[1];
  local_24 = pfVar1[2];
  local_14 = FUN_0041c5c0(&local_2c);
  uVar3 = param_6;
  pfVar1 = param_4;
  local_2c = 0.0;
  local_28 = 0.0;
  local_24 = 1.0;
  param_2 = (float *)0x0;
  local_10 = FUN_0041c680(uVar4,param_4,param_6,&local_2c,&param_2);
  pfVar2 = param_5;
  local_34 = *pfVar1;
  local_30 = pfVar1[1] - param_5[1];
  param_2 = (float *)0x0;
  local_c = FUN_0041c680(local_1c,&local_34,uVar3,&local_2c,&param_2);
  local_34 = *pfVar1 + *pfVar2;
  local_30 = pfVar1[1] - pfVar2[1];
  param_2 = (float *)0x0;
  local_8 = FUN_0041c680(local_18,&local_34,uVar3,&local_2c,&param_2);
  local_34 = *pfVar1 + *pfVar2;
  local_30 = pfVar1[1];
  param_2 = (float *)0x0;
  uVar5 = FUN_0041c680(local_14,&local_34,uVar3,&local_2c,&param_2);
  uVar4 = local_8;
  uVar3 = local_10;
  FUN_0041bca0(local_10,local_c,local_8);
  FUN_0041bca0(uVar3,uVar4,uVar5);
  *(undefined1 *)(param_1 + 0x26c) = 1;
  *(undefined1 *)(param_1 + 0x294) = 1;
  return;
}

