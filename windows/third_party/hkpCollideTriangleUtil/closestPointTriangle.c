// hkpCollideTriangleUtil::closestPointTriangle(hkVector4f const&, hkVector4f const*, hkpCollideTriangleUtil::ClosestPointTriangleCache const&, hkpCollideTriangleUtil::ClosestPointTriangleResult&, hkpFeatureOutput*)  Windows 0x70c0b0

undefined4 FUN_0070c0b0(float *param_1,float *param_2,float *param_3,float *param_4)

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
  float fVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  float10 fVar16;
  uint local_58;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  fVar2 = param_2[4] - *param_1;
  fVar3 = param_2[5] - param_1[1];
  fVar4 = param_2[6] - param_1[2];
  fVar1 = *param_2 - param_2[4];
  fVar5 = param_2[1] - param_2[5];
  fVar6 = param_2[2] - param_2[6];
  fVar8 = fVar6 * fVar4 + fVar3 * fVar5 + fVar2 * fVar1;
  fVar9 = param_2[8] - param_2[4];
  fVar10 = param_2[9] - param_2[5];
  fVar11 = param_2[10] - param_2[6];
  fVar7 = fVar11 * fVar4 + fVar10 * fVar3 + fVar9 * fVar2;
  fVar12 = param_3[2] * fVar7 - param_3[1] * fVar8;
  local_28 = param_3[2] * fVar8 - *param_3 * fVar7;
  local_30 = fVar12 + 0.001;
  local_2c = (1.001 - fVar12) - local_28;
  local_28 = local_28 + 0.001;
  local_58 = 8;
  if (local_30 <= DAT_02dad250) {
    local_58 = 0;
  }
  if (local_2c <= DAT_02dad254) {
    uVar14 = 0;
  }
  else {
    uVar14 = 4;
  }
  if (local_28 <= DAT_02dad258) {
    uVar13 = 0;
  }
  else {
    uVar13 = 2;
  }
  local_58 = uVar13 | uVar14 | local_58;
  if (local_58 == 0xe) {
    fVar7 = fVar11 * fVar5 - fVar10 * fVar6;
    *param_4 = fVar7;
    fVar6 = fVar9 * fVar6 - fVar11 * fVar1;
    param_4[1] = fVar6;
    fVar5 = fVar10 * fVar1 - fVar5 * fVar9;
    param_4[2] = fVar5;
    param_4[3] = 0.0;
    fVar1 = param_3[3];
    fVar7 = fVar1 * fVar7;
    *param_4 = fVar7;
    fVar6 = fVar1 * fVar6;
    param_4[1] = fVar6;
    fVar5 = fVar1 * fVar5;
    param_4[2] = fVar5;
    param_4[3] = fVar1 * 0.0;
    fVar2 = fVar5 * fVar4 + fVar7 * fVar2 + fVar6 * fVar3;
    param_4[4] = fVar2;
    if (0.0 < fVar2) {
      *param_4 = -fVar7;
      param_4[1] = -fVar6;
      param_4[2] = -fVar5;
      param_4[3] = -(fVar1 * 0.0);
      return 0;
    }
    param_4[4] = -fVar2;
    return 0;
  }
  iVar15 = (int)(char)(&DAT_00845404)[local_58];
  if (iVar15 < 0) {
    FUN_0075bc10(param_1,param_2 + (char)(&DAT_0084541e)[iVar15] * 4,
                 param_2 + (char)(&DAT_0084541c)[iVar15] * 4,&local_30);
    *param_4 = *param_1 - local_30;
    param_4[1] = param_1[1] - local_2c;
    param_4[2] = param_1[2] - local_28;
    param_4[3] = param_1[3] - local_24;
    fVar16 = (float10)FUN_00623ff0();
    fVar2 = 1.0 / (float)fVar16;
    *param_4 = fVar2 * *param_4;
    param_4[1] = param_4[1] * fVar2;
    param_4[2] = fVar2 * param_4[2];
    param_4[3] = fVar2 * param_4[3];
    param_4[4] = (float)fVar16;
    return 1;
  }
  FUN_0075bc10(param_1,param_2 + iVar15 * 4,param_2 + (char)(&DAT_00845416)[iVar15] * 4,&local_30);
  FUN_0075bc10(param_1,param_2 + (char)(&DAT_00845414)[iVar15] * 4,param_2 + iVar15 * 4,&local_20);
  fVar4 = *param_1 - local_30;
  fVar1 = param_1[1] - local_2c;
  fVar5 = param_1[2] - local_28;
  fVar2 = param_1[3];
  local_20 = *param_1 - local_20;
  local_1c = param_1[1] - local_1c;
  local_18 = param_1[2] - local_18;
  fVar3 = param_1[3];
  fVar6 = fVar5 * fVar5 + fVar1 * fVar1 + fVar4 * fVar4;
  fVar7 = local_18 * local_18 + local_1c * local_1c + local_20 * local_20;
  if (fVar6 < fVar7) {
    fVar16 = (float10)FUN_00623ff0();
    fVar3 = 1.0 / (float)fVar16;
    param_4[4] = fVar3 * fVar6;
    *param_4 = fVar4 * fVar3;
    param_4[1] = fVar1 * fVar3;
    param_4[2] = fVar5 * fVar3;
    param_4[3] = fVar3 * (fVar2 - local_24);
    return 1;
  }
  fVar16 = (float10)FUN_00623ff0();
  fVar2 = 1.0 / (float)fVar16;
  param_4[4] = fVar2 * fVar7;
  *param_4 = local_20 * fVar2;
  param_4[1] = local_1c * fVar2;
  param_4[2] = local_18 * fVar2;
  param_4[3] = fVar2 * (fVar3 - local_14);
  return 1;
}

