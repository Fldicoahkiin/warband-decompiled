// FUN_1008d0b60  macOS 0x1008d0b60

undefined8
FUN_1008d0b60(float *param_1,long param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  ushort uVar4;
  long *plVar5;
  float *pfVar6;
  undefined8 uVar7;
  ushort uVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_58 [2];
  float local_50;
  float local_48 [2];
  float local_40;
  
  plVar5 = (long *)FUN_1008a60c0(param_2);
  fVar14 = *(float *)(param_2 + 0x34);
  param_1[4] = param_1[4] + fVar14;
  param_1[5] = param_1[5] + fVar14;
  param_1[6] = param_1[6] + fVar14;
  param_1[7] = param_1[7] + fVar14;
  *param_1 = *param_1 - fVar14;
  param_1[1] = param_1[1] - fVar14;
  param_1[2] = param_1[2] - fVar14;
  param_1[3] = param_1[3] - fVar14;
  (**(code **)(*plVar5 + 0x30))(0,plVar5,PTR_DAT_100c107a8 + 0x1d0,local_58);
  pfVar6 = local_58;
  if (local_58[0] < *param_1 || local_58[0] == *param_1) {
    pfVar6 = param_1;
  }
  fVar14 = *pfVar6;
  *param_1 = fVar14;
  pfVar6 = local_58;
  if (local_50 <= param_1[2]) {
    pfVar6 = param_1;
  }
  pfVar1 = param_1 + 4;
  fVar13 = pfVar6[2];
  param_1[2] = fVar13;
  pfVar6 = local_48;
  if (param_1[4] <= local_48[0]) {
    pfVar6 = pfVar1;
  }
  fVar2 = *pfVar6;
  *pfVar1 = fVar2;
  pfVar6 = local_48;
  if (param_1[6] <= local_40) {
    pfVar6 = pfVar1;
  }
  fVar3 = pfVar6[2];
  param_1[6] = fVar3;
  if (fVar13 <= fVar3 && ((param_1[1] < param_1[5] || param_1[1] == param_1[5]) && fVar14 <= fVar2))
  {
    fVar16 = (float)(*(int *)((long)plVar5 + 0x34) + -2);
    fVar17 = (float)((int)plVar5[7] + -2);
    fVar15 = (fVar14 + *(float *)(plVar5 + 0xe)) * *(float *)(plVar5 + 0xc);
    fVar14 = (fVar13 + *(float *)(plVar5 + 0xf)) * *(float *)(plVar5 + 0xd);
    if (fVar16 <= fVar15) {
      fVar15 = fVar16;
    }
    if (fVar17 <= fVar14) {
      fVar14 = fVar17;
    }
    uVar8 = (ushort)((uint)(fVar15 + 65536.0) >> 7);
    if (fVar15 <= 0.0) {
      uVar8 = 0;
    }
    uVar4 = (ushort)((uint)(fVar14 + 65536.0) >> 7);
    if (fVar14 <= 0.0) {
      uVar4 = 0;
    }
    fVar14 = (fVar2 + *(float *)(plVar5 + 0xe)) * *(float *)(plVar5 + 0xc);
    fVar13 = (fVar3 + *(float *)(plVar5 + 0xf)) * *(float *)(plVar5 + 0xd);
    if (fVar16 <= fVar14) {
      fVar14 = fVar16;
    }
    if (fVar17 <= fVar13) {
      fVar13 = fVar17;
    }
    uVar10 = (uint)(fVar14 + 65536.0) >> 7;
    if (fVar14 <= 0.0) {
      uVar10 = 0;
    }
    uVar11 = (uint)(fVar13 + 65536.0) >> 7;
    if (fVar13 <= 0.0) {
      uVar11 = 0;
    }
    bVar12 = (uVar10 & 0xffff) <= (uint)uVar8;
    uVar9 = uVar8;
    if (bVar12) {
      uVar9 = (ushort)uVar10;
    }
    *param_3 = (uint)uVar9;
    if (!bVar12) {
      uVar8 = (ushort)uVar10;
    }
    *param_4 = (uint)uVar8;
    bVar12 = (uVar11 & 0xffff) <= (uint)uVar4;
    uVar8 = uVar4;
    if (bVar12) {
      uVar8 = (ushort)uVar11;
    }
    *param_5 = (uint)uVar8;
    if (!bVar12) {
      uVar4 = (ushort)uVar11;
    }
    *param_6 = (uint)uVar4;
    uVar7 = CONCAT71((uint7)(byte)(uVar4 >> 8),1);
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}

