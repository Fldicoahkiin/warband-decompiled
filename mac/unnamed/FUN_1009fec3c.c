// FUN_1009fec3c  macOS 0x1009fec3c

void FUN_1009fec3c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  float fVar2;
  undefined4 uVar3;
  float local_38;
  float local_34;
  float local_28;
  float local_24;
  
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x4e88) = uVar1;
  fVar2 = (float)uVar1;
  uVar3 = 0x3f733333;
  if ((0.95 < fVar2) || (uVar3 = 0x3d4ccccd, fVar2 < 0.05)) {
    *(undefined4 *)(param_1 + 0x4e88) = uVar3;
  }
  if (*(long *)(param_1 + 0xc78) == 0) {
    return;
  }
  FUN_1008dc9c4(*(long *)(param_1 + 0xc78),&local_38,&local_28,0);
  fVar2 = 0.011;
  if ((*(float *)(param_1 + 0x4e88) + local_38 < 0.011) ||
     (fVar2 = 0.989, local_38 = local_28, 0.989 < *(float *)(param_1 + 0x4e88) + local_28)) {
    *(float *)(param_1 + 0x4e88) = fVar2 - local_38;
  }
  fVar2 = 0.061;
  if ((0.061 <= *(float *)(param_1 + 0x4e8c) + local_34) &&
     (fVar2 = 0.739, local_34 = local_24, *(float *)(param_1 + 0x4e8c) + local_24 <= 0.739)) {
    return;
  }
  *(float *)(param_1 + 0x4e8c) = fVar2 - local_34;
  return;
}

