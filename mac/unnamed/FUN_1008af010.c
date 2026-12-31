// FUN_1008af010  macOS 0x1008af010

void FUN_1008af010(undefined8 param_1,long *param_2,long *param_3,long param_4,long *param_5)

{
  float fVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  void *pvVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  long *local_38;
  long *local_30;
  
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "TtSphereSphere";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  lVar3 = param_2[2];
  lVar4 = param_3[2];
  fVar7 = *(float *)(lVar3 + 0x30) - *(float *)(lVar4 + 0x30);
  fVar8 = *(float *)(lVar3 + 0x34) - *(float *)(lVar4 + 0x34);
  fVar9 = *(float *)(lVar3 + 0x38) - *(float *)(lVar4 + 0x38);
  fVar12 = fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7;
  fVar1 = *(float *)(*param_3 + 0x18);
  fVar10 = *(float *)(*param_2 + 0x18) + fVar1;
  fVar11 = *(float *)(param_4 + 0x10) + fVar10;
  if (fVar12 < fVar11 * fVar11) {
    if (fVar12 <= 0.0) {
      local_4c = -fVar10;
      local_58 = 1.0;
      local_54 = 0.0;
      local_50 = 0.0;
    }
    else {
      fVar13 = fVar12 * 0.5;
      fVar11 = (float)(0x5f375a86U - ((int)fVar12 >> 1) & (int)fVar12 + 0x7f800000 >> 0x1f);
      fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar13 * fVar11;
      fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar13 * fVar11;
      fVar11 = fVar11 * 1.5 - fVar11 * fVar11 * fVar13 * fVar11;
      local_58 = fVar7 * fVar11;
      local_54 = fVar8 * fVar11;
      local_50 = fVar9 * fVar11;
      local_4c = fVar11 * fVar12 - fVar10;
    }
    local_68 = fVar1 * local_58 + *(float *)(lVar4 + 0x30);
    fStack_64 = fVar1 * local_54 + *(float *)(lVar4 + 0x34);
    fStack_60 = fVar1 * local_50 + *(float *)(lVar4 + 0x38);
    fStack_5c = fVar1 * local_4c + *(float *)(lVar4 + 0x3c);
    local_48 = local_58;
    local_44 = local_54;
    local_40 = local_50;
    local_3c = local_4c;
    local_38 = param_2;
    local_30 = param_3;
    (**(code **)(*param_5 + 0x10))(param_5,&local_68);
  }
  pvVar6 = _pthread_getspecific(DAT_103b87b40);
  puVar2 = *(undefined8 **)((long)pvVar6 + 8);
  if (puVar2 < *(undefined8 **)((long)pvVar6 + 0x18)) {
    *puVar2 = "Et";
    uVar5 = rdtsc();
    *(int *)(puVar2 + 1) = (int)uVar5;
    *(undefined8 **)((long)pvVar6 + 8) = puVar2 + 2;
  }
  return;
}

