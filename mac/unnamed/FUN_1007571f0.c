// FUN_1007571f0  macOS 0x1007571f0

void FUN_1007571f0(long param_1,undefined8 param_2,long param_3,float *param_4,undefined8 param_5,
                  long param_6)

{
  float fVar1;
  char *pcVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  *(undefined8 *)(param_1 + 0x90) = param_2;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x88) = param_5;
  *(long *)(param_1 + 0x80) = param_6;
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_6 + 8);
  *(long *)(param_1 + 0x18) = param_3;
  pcVar2 = *(char **)(param_3 + 0x20);
  local_48 = 0;
  uStack_40 = 0;
  *(float *)(param_1 + 0x20) = 1.0 / *(float *)(param_3 + 0x1c);
  fVar1 = *(float *)(param_3 + 0x1c);
  local_34 = fVar1 * 1.5258789e-05;
  local_28 = (*param_4 - *(float *)(param_3 + 0x10)) * local_34;
  fStack_24 = (param_4[1] - *(float *)(param_3 + 0x14)) * local_34;
  fStack_20 = (param_4[2] - *(float *)(param_3 + 0x18)) * local_34;
  fStack_1c = (param_4[3] - fVar1) * local_34;
  local_18 = local_34 * (param_4[4] - *(float *)(param_3 + 0x10));
  fStack_14 = local_34 * (param_4[5] - *(float *)(param_3 + 0x14));
  fStack_10 = local_34 * (param_4[6] - *(float *)(param_3 + 0x18));
  fStack_c = local_34 * (param_4[7] - fVar1);
  uVar3 = *(undefined8 *)(param_4 + 2);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)param_4;
  *(undefined8 *)(param_1 + 0x38) = uVar3;
  fVar1 = param_4[5];
  fVar4 = param_4[6];
  fVar5 = param_4[7];
  *(float *)(param_1 + 0x40) = param_4[4];
  *(float *)(param_1 + 0x44) = fVar1;
  *(float *)(param_1 + 0x48) = fVar4;
  *(float *)(param_1 + 0x4c) = fVar5;
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_4 + 0xe);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_4 + 0xc);
  uVar3 = *(undefined8 *)(param_4 + 8);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_4 + 10);
  *(undefined8 *)(param_1 + 0x50) = uVar3;
  *(undefined1 *)(param_1 + 0x70) = 0;
  local_30 = 0;
  local_38 = 0;
  local_2c = 0;
  uVar6 = 0xffffffff;
  if (*pcVar2 != '\r') {
    uVar6 = 0;
  }
  *(undefined4 *)(param_1 + 0x98) = uVar6;
  FUN_100755fd0(param_1,&local_48,pcVar2,&local_28,0);
  return;
}

