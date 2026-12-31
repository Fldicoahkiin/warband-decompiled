// FUN_100ab79d8  macOS 0x100ab79d8

void FUN_100ab79d8(long param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                  undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float local_50;
  float local_4c;
  undefined8 local_48;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  local_48 = *(undefined8 *)param_2;
  local_40 = param_2[2];
  local_3c = FUN_1008d9404(param_1,&local_48);
  local_48 = CONCAT44(param_2[1],*param_2 + *param_3);
  local_40 = param_2[2];
  local_38 = FUN_1008d9404(param_1,&local_48);
  local_48 = CONCAT44(param_2[1] + param_3[1],*param_2 + *param_3);
  local_40 = param_2[2];
  uVar1 = FUN_1008d9404(param_1,&local_48);
  local_48 = CONCAT44(param_2[1] + param_3[1],*param_2);
  local_40 = param_2[2];
  uVar2 = FUN_1008d9404(param_1,&local_48);
  local_48 = 0;
  local_40 = 1.0;
  local_50 = 0.0;
  local_3c = FUN_1008d94a4(param_1,(short)local_3c,(undefined8 *)param_4,param_6,&local_48,&local_50
                          );
  local_4c = param_4[1] - param_5[1];
  local_50 = *param_4;
  local_34 = 0;
  local_38 = FUN_1008d94a4(param_1,(short)local_38,(undefined8 *)&local_50,param_6,&local_48,
                           &local_34);
  local_50 = *param_4 + *param_5;
  local_4c = param_4[1] - param_5[1];
  local_34 = 0;
  uVar3 = FUN_1008d94a4(param_1,(short)uVar1,(undefined8 *)&local_50,param_6,&local_48,&local_34);
  local_50 = *param_4 + *param_5;
  local_4c = param_4[1];
  local_34 = 0;
  uVar2 = FUN_1008d94a4(param_1,(short)uVar2,(undefined8 *)&local_50,param_6,&local_48,&local_34);
  uVar1 = local_3c;
  FUN_1008d9584(param_1,local_3c,local_38,uVar3);
  FUN_1008d9584(param_1,uVar1,uVar3,uVar2);
  *(undefined1 *)(param_1 + 0x2cc) = 1;
  *(undefined1 *)(param_1 + 0x2ec) = 1;
  return;
}

