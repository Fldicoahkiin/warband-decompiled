// FUN_10087c7d0  macOS 0x10087c7d0

void FUN_10087c7d0(long param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  (**(code **)(**(long **)(param_1 + 0x28) + 0x98))(*(long **)(param_1 + 0x28),&local_28);
  fVar6 = *(float *)(param_1 + 0x4c);
  fVar5 = *(float *)(param_1 + 0x6c);
  fVar1 = *(float *)(param_1 + 0x7c);
  fVar8 = local_28 * *(float *)(param_1 + 0x60);
  *param_2 = fVar8;
  fVar10 = local_24 * *(float *)(param_1 + 100);
  param_2[1] = fVar10;
  fVar11 = local_20 * *(float *)(param_1 + 0x68);
  param_2[2] = fVar11;
  fVar2 = local_1c * *(float *)(param_1 + 0x6c);
  param_2[3] = fVar2;
  *param_2 = (local_28 - fVar6) * *(float *)(param_1 + 0x70) + fVar8;
  param_2[1] = (local_24 - fVar5) * *(float *)(param_1 + 0x74) + fVar10;
  param_2[2] = (local_20 - fVar1) * *(float *)(param_1 + 0x78) + fVar11;
  param_2[3] = (local_1c - 0.0) * *(float *)(param_1 + 0x7c) + fVar2;
  fVar6 = *(float *)(param_1 + 0x5c);
  fVar9 = fVar6 * fVar6 - 0.5;
  fVar8 = *param_2;
  fVar10 = param_2[1];
  fVar11 = param_2[2];
  fVar5 = *(float *)(param_1 + 0x50);
  fVar1 = *(float *)(param_1 + 0x54);
  fVar2 = *(float *)(param_1 + 0x58);
  fVar7 = fVar11 * fVar2 + fVar10 * fVar1 + fVar8 * fVar5;
  fVar3 = fVar6 * (fVar11 * fVar1 - fVar10 * fVar2) + fVar5 * fVar7 + fVar9 * fVar8;
  fVar4 = fVar6 * (fVar2 * fVar8 - fVar11 * fVar5) +
          (float)((ulong)*(undefined8 *)(param_1 + 0x50) >> 0x20) * fVar7 + fVar9 * fVar10;
  fVar5 = fVar6 * (fVar10 * fVar5 - fVar1 * fVar8) + fVar2 * fVar7 + fVar9 * fVar11;
  fVar6 = fVar6 * 0.0 + fVar6 * fVar7 + fVar9 * param_2[3];
  fVar3 = fVar3 + fVar3;
  fVar4 = fVar4 + fVar4;
  fVar5 = fVar5 + fVar5;
  fVar6 = fVar6 + fVar6;
  *param_2 = fVar3;
  param_2[1] = fVar4;
  param_2[2] = fVar5;
  param_2[3] = fVar6;
  *param_2 = *(float *)(param_1 + 0x40) + fVar3;
  param_2[1] = fVar4 + *(float *)(param_1 + 0x44);
  param_2[2] = fVar5 + *(float *)(param_1 + 0x48);
  param_2[3] = fVar6 + *(float *)(param_1 + 0x4c);
  return;
}

