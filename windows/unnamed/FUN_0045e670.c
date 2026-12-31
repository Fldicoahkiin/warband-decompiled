// FUN_0045e670  Windows 0x45e670

void __thiscall FUN_0045e670(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  undefined1 local_90 [144];
  
  fVar5 = param_3[1] + param_2[1];
  fVar6 = *param_2 + *param_3;
  FUN_0041c530();
  fVar1 = *param_2;
  pfVar3 = *(float **)(param_1 + 0x4024);
  fVar2 = param_2[1];
  *pfVar3 = fVar1;
  pfVar3[3] = fVar1;
  pfVar3[1] = fVar2;
  pfVar3[4] = fVar2;
  pfVar3[2] = 0.0;
  pfVar3[5] = 0.0;
  fVar1 = param_2[1];
  iVar4 = *(int *)(param_1 + 0x4024);
  *(float *)(iVar4 + 0x18) = fVar6;
  *(float *)(iVar4 + 0x24) = fVar6;
  *(float *)(iVar4 + 0x1c) = fVar1;
  *(float *)(iVar4 + 0x28) = fVar1;
  *(undefined4 *)(iVar4 + 0x20) = 0;
  *(undefined4 *)(iVar4 + 0x2c) = 0;
  iVar4 = *(int *)(param_1 + 0x4024);
  *(float *)(iVar4 + 0x30) = fVar6;
  *(float *)(iVar4 + 0x3c) = fVar6;
  *(float *)(iVar4 + 0x34) = fVar5;
  *(float *)(iVar4 + 0x40) = fVar5;
  *(undefined4 *)(iVar4 + 0x38) = 0;
  *(undefined4 *)(iVar4 + 0x44) = 0;
  fVar1 = *param_2;
  iVar4 = *(int *)(param_1 + 0x4024);
  *(float *)(iVar4 + 0x48) = fVar1;
  *(float *)(iVar4 + 0x54) = fVar1;
  *(float *)(iVar4 + 0x4c) = fVar5;
  *(float *)(iVar4 + 0x58) = fVar5;
  *(undefined4 *)(iVar4 + 0x50) = 0;
  *(undefined4 *)(iVar4 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x3fac) = *(undefined4 *)(param_1 + 0x4910);
  *(undefined1 *)(param_1 + 0x40d4) = 1;
  if (DAT_0086c104 == 0) {
    FUN_00452e60("matte");
    DAT_0086c104 = FUN_0043d050(local_90);
    FUN_00452ed0();
  }
  *(int *)(param_1 + 0x3f9c) = DAT_0086c104;
  *(float *)(*(int *)(param_1 + 0x41e0) + 0x248) =
       (*param_2 - *(float *)(*(int *)(param_1 + 0x41e0) + 0x340)) - 0.003;
  *(float *)(*(int *)(param_1 + 0x41e0) + 0x24c) =
       (fVar5 - *(float *)(*(int *)(param_1 + 0x41e0) + 0x354)) + 0.003;
  *(float *)(*(int *)(param_1 + 0x41e4) + 0x248) =
       (fVar6 - *(float *)(*(int *)(param_1 + 0x41e0) + 0x350)) + 0.003;
  *(float *)(*(int *)(param_1 + 0x41e4) + 0x24c) =
       (fVar5 - *(float *)(*(int *)(param_1 + 0x41e0) + 0x354)) + 0.003;
  *(float *)(*(int *)(param_1 + 0x41e8) + 0x248) =
       (fVar6 - *(float *)(*(int *)(param_1 + 0x41e0) + 0x350)) + 0.003;
  *(float *)(*(int *)(param_1 + 0x41e8) + 0x24c) =
       (param_2[1] - *(float *)(*(int *)(param_1 + 0x41e0) + 0x344)) - 0.003;
  *(float *)(*(int *)(param_1 + 0x41ec) + 0x248) =
       (*param_2 - *(float *)(*(int *)(param_1 + 0x41e0) + 0x340)) - 0.003;
  *(float *)(*(int *)(param_1 + 0x41ec) + 0x24c) =
       (param_2[1] - *(float *)(*(int *)(param_1 + 0x41e0) + 0x344)) - 0.003;
  *(undefined4 *)(*(int *)(param_1 + 0x41e0) + 0x144) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 0x41e4) + 0x144) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 0x41e8) + 0x144) = 0xffffffff;
  *(undefined4 *)(*(int *)(param_1 + 0x41ec) + 0x144) = 0xffffffff;
  return;
}

