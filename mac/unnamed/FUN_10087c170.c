// FUN_10087c170  macOS 0x10087c170

void FUN_10087c170(long param_1,float *param_2,float *param_3)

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
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  fVar6 = *(float *)(param_1 + 0x5c);
  fVar7 = fVar6 * fVar6 - 0.5;
  fVar8 = *param_2;
  fVar9 = param_2[1];
  fVar11 = param_2[2];
  fVar5 = *(float *)(param_1 + 0x50);
  fVar1 = *(float *)(param_1 + 0x54);
  fVar3 = *(float *)(param_1 + 0x58);
  fVar10 = fVar11 * fVar3 + fVar9 * fVar1 + fVar8 * fVar5;
  fVar2 = fVar6 * (fVar9 * fVar3 - fVar11 * fVar1) + fVar5 * fVar10 + fVar7 * fVar8;
  fVar4 = fVar6 * (fVar11 * fVar5 - fVar3 * fVar8) +
          (float)((ulong)*(undefined8 *)(param_1 + 0x50) >> 0x20) * fVar10 + fVar7 * fVar9;
  fVar5 = fVar6 * (fVar1 * fVar8 - fVar9 * fVar5) + fVar3 * fVar10 + fVar7 * fVar11;
  fVar6 = fVar6 * 0.0 + fVar6 * fVar10 + fVar7 * param_2[3];
  local_28 = *(float *)(param_1 + 0x60) * (fVar2 + fVar2);
  fStack_24 = (fVar4 + fVar4) * *(float *)(param_1 + 100);
  fStack_20 = (fVar5 + fVar5) * *(float *)(param_1 + 0x68);
  fStack_1c = (fVar6 + fVar6) * *(float *)(param_1 + 0x6c);
  (**(code **)(**(long **)(param_1 + 0x28) + 0x50))(*(long **)(param_1 + 0x28),&local_28,&local_38);
  fVar6 = *(float *)(param_1 + 0x4c);
  fVar5 = *(float *)(param_1 + 0x6c);
  fVar1 = *(float *)(param_1 + 0x7c);
  fVar8 = local_38 * *(float *)(param_1 + 0x60);
  *param_3 = fVar8;
  fVar9 = local_34 * *(float *)(param_1 + 100);
  param_3[1] = fVar9;
  fVar11 = local_30 * *(float *)(param_1 + 0x68);
  param_3[2] = fVar11;
  fVar3 = local_2c * *(float *)(param_1 + 0x6c);
  param_3[3] = fVar3;
  *param_3 = (local_38 - fVar6) * *(float *)(param_1 + 0x70) + fVar8;
  param_3[1] = (local_34 - fVar5) * *(float *)(param_1 + 0x74) + fVar9;
  param_3[2] = (local_30 - fVar1) * *(float *)(param_1 + 0x78) + fVar11;
  param_3[3] = (local_2c - 0.0) * *(float *)(param_1 + 0x7c) + fVar3;
  fVar6 = *(float *)(param_1 + 0x5c);
  fVar10 = fVar6 * fVar6 - 0.5;
  fVar8 = *param_3;
  fVar9 = param_3[1];
  fVar11 = param_3[2];
  fVar5 = *(float *)(param_1 + 0x50);
  fVar1 = *(float *)(param_1 + 0x54);
  fVar3 = *(float *)(param_1 + 0x58);
  fVar7 = fVar11 * fVar3 + fVar9 * fVar1 + fVar8 * fVar5;
  fVar2 = fVar6 * (fVar11 * fVar1 - fVar9 * fVar3) + fVar5 * fVar7 + fVar10 * fVar8;
  fVar4 = fVar6 * (fVar3 * fVar8 - fVar11 * fVar5) +
          (float)((ulong)*(undefined8 *)(param_1 + 0x50) >> 0x20) * fVar7 + fVar10 * fVar9;
  fVar5 = fVar6 * (fVar9 * fVar5 - fVar1 * fVar8) + fVar3 * fVar7 + fVar10 * fVar11;
  fVar6 = fVar6 * 0.0 + fVar6 * fVar7 + fVar10 * param_3[3];
  fVar2 = fVar2 + fVar2;
  fVar4 = fVar4 + fVar4;
  fVar5 = fVar5 + fVar5;
  *param_3 = fVar2;
  param_3[1] = fVar4;
  param_3[2] = fVar5;
  param_3[3] = fVar6 + fVar6;
  *param_3 = *(float *)(param_1 + 0x40) + fVar2;
  param_3[1] = fVar4 + *(float *)(param_1 + 0x44);
  param_3[2] = fVar5 + *(float *)(param_1 + 0x48);
  param_3[3] = local_2c;
  return;
}

