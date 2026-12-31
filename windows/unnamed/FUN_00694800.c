// FUN_00694800  Windows 0x694800

void __thiscall FUN_00694800(int param_1,int *param_2,int *param_3,int param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined2 uVar11;
  LPVOID pvVar12;
  float *pfVar13;
  int iVar14;
  float10 fVar15;
  float local_30;
  float local_2c;
  float local_28;
  float local_20 [7];
  
  pvVar12 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar12 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar12 + 0xc)) {
    *puVar1 = "TtSphereBox";
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar12 + 4) = puVar1 + 3;
  }
  iVar2 = param_2[2];
  pfVar3 = (float *)*param_5;
  FUN_006461e0(param_3[2],(float *)(iVar2 + 0x30));
  fVar6 = ABS(local_20[0]);
  iVar4 = *param_3;
  fVar7 = ABS(local_20[1]);
  fVar8 = ABS(local_20[2]);
  if (*(float *)(iVar4 + 0x20) <= fVar6) {
    local_30 = *(float *)(iVar4 + 0x20);
  }
  else {
    local_30 = fVar6;
  }
  if (*(float *)(iVar4 + 0x24) <= fVar7) {
    local_2c = *(float *)(iVar4 + 0x24);
  }
  else {
    local_2c = fVar7;
  }
  if (*(float *)(iVar4 + 0x28) <= fVar8) {
    local_28 = *(float *)(iVar4 + 0x28);
  }
  else {
    local_28 = fVar8;
  }
  if ((0.0 <= local_28 - fVar8 && 0.0 <= local_2c - fVar7) && 0.0 <= local_30 - fVar6) {
    fVar6 = fVar6 - *(float *)(iVar4 + 0x20);
    fVar7 = fVar7 - *(float *)(iVar4 + 0x24);
    fVar8 = fVar8 - *(float *)(iVar4 + 0x28);
    if (fVar6 <= fVar7) {
      pfVar13 = (float *)param_3[2];
      if (fVar7 <= fVar8) goto LAB_00694b5c;
      iVar14 = 1;
      pfVar13 = pfVar13 + 4;
    }
    else {
      pfVar13 = (float *)param_3[2];
      if (fVar6 <= fVar8) {
LAB_00694b5c:
        pfVar13 = pfVar13 + 8;
        iVar14 = 2;
        fVar7 = fVar8;
      }
      else {
        iVar14 = 0;
        fVar7 = fVar6;
      }
    }
    pfVar3[4] = *pfVar13;
    pfVar3[5] = pfVar13[1];
    pfVar3[6] = pfVar13[2];
    if (local_20[iVar14] < 0.0) {
      pfVar3[4] = -pfVar3[4];
      pfVar3[5] = -pfVar3[5];
      pfVar3[6] = -pfVar3[6];
      pfVar3[7] = -pfVar3[7];
    }
    fVar9 = (fVar7 - *(float *)(iVar4 + 0x10)) - *(float *)(*param_2 + 0x10);
  }
  else {
    fVar15 = (float10)FUN_00623ff0();
    fVar10 = 1.0 / (float)fVar15;
    fVar9 = (float)fVar15 - (*(float *)(*param_3 + 0x10) + *(float *)(*param_2 + 0x10));
    if (*(float *)(param_4 + 4) < fVar9) {
      if (*(short *)(param_1 + 0xc) != -1) {
        (**(code **)(**(int **)(param_1 + 8) + 0x14))(*(short *)(param_1 + 0xc),param_5[1]);
        *(undefined2 *)(param_1 + 0xc) = 0xffff;
      }
      goto LAB_00694c78;
    }
    fVar6 = -(float)((uint)(fVar10 * (local_30 - fVar6)) ^ (uint)local_20[0] & 0x80000000);
    pfVar13 = (float *)param_3[2];
    fVar7 = -(float)((uint)((local_2c - fVar7) * fVar10) ^ (uint)local_20[1] & 0x80000000);
    fVar8 = -(float)((uint)(fVar10 * (local_28 - fVar8)) ^ (uint)local_20[2] & 0x80000000);
    pfVar3[4] = fVar7 * pfVar13[4] + fVar6 * *pfVar13 + fVar8 * pfVar13[8];
    pfVar3[5] = pfVar13[9] * fVar8 + pfVar13[5] * fVar7 + pfVar13[1] * fVar6;
    pfVar3[6] = pfVar13[2] * fVar6 + pfVar13[6] * fVar7 + pfVar13[10] * fVar8;
    pfVar3[7] = 0.0;
  }
  fVar6 = -fVar9 - *(float *)(*param_2 + 0x10);
  *pfVar3 = fVar6 * pfVar3[4] + *(float *)(iVar2 + 0x30);
  pfVar3[1] = pfVar3[5] * fVar6 + *(float *)(iVar2 + 0x34);
  pfVar3[2] = pfVar3[6] * fVar6 + *(float *)(iVar2 + 0x38);
  pfVar3[3] = fVar6 * pfVar3[7] + *(float *)(iVar2 + 0x3c);
  pfVar3[7] = fVar9;
  pfVar3[3] = 1.0;
  if (*(short *)(param_1 + 0xc) == -1) {
    uVar11 = (**(code **)(**(int **)(param_1 + 8) + 0xc))(param_2,param_3,param_4,param_5,0,pfVar3);
    *(undefined2 *)(param_1 + 0xc) = uVar11;
  }
  if (*(ushort *)(param_1 + 0xc) != 0xffff) {
    pfVar3[8] = (float)(uint)*(ushort *)(param_1 + 0xc);
    *param_5 = *param_5 + 0x30;
  }
LAB_00694c78:
  pvVar12 = TlsGetValue(DAT_02dad244);
  puVar1 = *(undefined4 **)((int)pvVar12 + 4);
  if (puVar1 < *(undefined4 **)((int)pvVar12 + 0xc)) {
    *puVar1 = &DAT_0083b1d0;
    uVar5 = rdtsc();
    puVar1[1] = (int)uVar5;
    *(undefined4 **)((int)pvVar12 + 4) = puVar1 + 3;
  }
  return;
}

